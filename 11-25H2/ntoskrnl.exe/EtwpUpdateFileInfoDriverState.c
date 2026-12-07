/*
 * XREFs of EtwpUpdateFileInfoDriverState
 * Callers:
 *     EtwpEnableKernelTrace
 *     EtwpInitialize
 * Callees:
 *     EtwpUpdateFileInfoDriverRegistration
 *     RtlInitUnicodeString
 *     WmiQueryTraceProviderCount
 *     WmiTraceRundownNotify
 *     ZwLoadDriver
 *     ZwUnloadDriver
 */

__int64 __fastcall EtwpUpdateFileInfoDriverState(_DWORD *a1, _DWORD *a2, int a3, __int64 *a4, int a5)
{
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int updated; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  NTSTATUS v14; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  DestinationString = 0LL;
  if ( !a3 )
  {
    if ( !a1 || (*a1 & 0x6000200) == 0 )
    {
      if ( dword_140E68630 )
      {
        WmiTraceRundownNotify(*a4, a5);
        EtwpUpdateFileInfoDriverRegistration(0LL, v6, v7, v8);
        RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\FileInfo");
        ZwUnloadDriver(&DestinationString);
        dword_140E68630 = 0;
      }
    }
    return 0;
  }
  if ( !a2 || (*a2 & 0x6000200) == 0 )
  {
    return 0;
  }
  if ( !(unsigned int)WmiQueryTraceProviderCount() )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\FileInfo");
    v14 = ZwLoadDriver(&DestinationString);
    v11 = 0x80000000LL;
    if ( (int)(v14 + 0x80000000) >= 0 && v14 != STATUS_IMAGE_ALREADY_LOADED )
    {
      return (unsigned int)-1073741204;
    }
    dword_140E68630 = 1;
    v5 = 1;
  }
  updated = EtwpUpdateFileInfoDriverRegistration(1LL, v11, v12, v13);
  if ( updated >= 0 )
  {
    return 0;
  }
  if ( v5 )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\FileInfo");
    ZwUnloadDriver(&DestinationString);
    dword_140E68630 = 0;
  }
  return (unsigned int)updated;
}
