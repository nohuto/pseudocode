/*
 * XREFs of ACPIWriteEventLogEntry
 * Callers:
 *     ACPIBuildProcessDevicePhasePr3
 *     ACPIBuildProcessDevicePhasePrr
 *     ACPIBuildProcessDevicePhasePrw
 *     ACPIBuildProcessDevicePhasePrx
 *     ACPIGpeInstallRemoveIndexErrorWorker
 *     ACPIVerifyAndCopyFirmwareDependencies
 *     LinkNodeCrackPrt
 *     LogInErrorLog
 *     PciConfigSpaceHandlerWorker
 * Callees:
 *     memset
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall ACPIWriteEventLogEntry(int a1, __int64 a2, unsigned int a3)
{
  int v6; // esi
  unsigned int i; // ebx
  unsigned int v8; // esi
  _WORD *ErrorLogEntry; // rax
  _WORD *v10; // rbx
  unsigned int v11; // edi
  unsigned int v12; // ecx
  _WORD *j; // rdx
  __int16 *v14; // r8
  __int16 v15; // ax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF

  v6 = 0;
  for ( i = 0; i < a3; v6 += DestinationString.Length + 2 )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(a2 + 8LL * i++));
  }
  v8 = v6 + 48;
  if ( v8 > 0xF0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0xBu,
        (LPGUID)&WPP_1dc68f7f758f380608aba8924886457d_Traceguids);
    }
    return (unsigned int)-1073741823;
  }
  else
  {
    ErrorLogEntry = IoAllocateErrorLogEntry(AcpiDriverObject, v8);
    v10 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      v11 = 0;
      memset(ErrorLogEntry, 0, v8);
      v10[1] = 0;
      v10[2] = a3;
      *((_DWORD *)v10 + 3) = a1;
      if ( a3 )
      {
        v10[3] = 48;
      }
      v12 = 0;
      for ( j = (_WORD *)((char *)v10 + (unsigned __int16)v10[3]); v12 < a3; ++v12 )
      {
        v14 = *(__int16 **)(a2 + 8LL * v12);
        do
        {
          v15 = *v14++;
          *j++ = v15;
        }
        while ( v15 );
      }
      IoWriteErrorLogEntry(v10);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x16u,
          0xAu,
          (LPGUID)&WPP_1dc68f7f758f380608aba8924886457d_Traceguids);
      }
      return (unsigned int)-1073741670;
    }
  }
  return v11;
}
