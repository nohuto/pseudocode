/*
 * XREFs of WdipSemLoadLocalGroupPolicy
 * Callers:
 *     WdipSemLoadGroupPolicy
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     memset_0
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     WdipSemOpenRegistryKey
 *     WdipSemQueryValueFromRegistry
 *     ZwClose
 *     ZwEnumerateKey
 */

__int64 __fastcall WdipSemLoadLocalGroupPolicy(HANDLE KeyHandle)
{
  HANDLE v2; // rcx
  ULONG v3; // edi
  unsigned int v4; // ebx
  NTSTATUS v5; // eax
  GUID *v6; // rcx
  unsigned int Data1; // edx
  HANDLE Handle; // [rsp+38h] [rbp-79h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-71h] BYREF
  int v11; // [rsp+44h] [rbp-6Dh] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-69h] BYREF
  GUID Guid; // [rsp+58h] [rbp-59h] BYREF
  _BYTE KeyInformation[12]; // [rsp+68h] [rbp-49h] BYREF
  unsigned int v15; // [rsp+74h] [rbp-3Dh]
  WCHAR SourceString[68]; // [rsp+78h] [rbp-39h] BYREF

  ResultLength = 0;
  v2 = 0LL;
  Handle = 0LL;
  v11 = 0;
  v3 = 0;
  DestinationString = 0LL;
  Guid = 0LL;
  if ( KeyHandle )
  {
    while ( 1 )
    {
      if ( v2 )
      {
        ZwClose(v2);
        Handle = 0LL;
      }
      memset_0(KeyInformation, 0, 0x98uLL);
      v5 = ZwEnumerateKey(KeyHandle, v3++, KeyBasicInformation, KeyInformation, 0x96u, &ResultLength);
      if ( v5 == STATUS_NO_MORE_ENTRIES )
      {
        break;
      }
      if ( v5 >= 0 )
      {
        if ( v15 >= 0x80 )
        {
          v4 = -2147483643;
          goto LABEL_21;
        }
        SourceString[(unsigned __int64)v15 >> 1] = 0;
        RtlInitUnicodeString(&DestinationString, SourceString);
        if ( RtlGUIDFromString(&DestinationString, &Guid) >= 0
          && WdipSemOpenRegistryKey(SourceString, KeyHandle, &Handle) >= 0
          && (int)WdipSemQueryValueFromRegistry(Handle, L"ScenarioExecutionEnabled", 4, 4u, &v11, &ResultLength) >= 0
          && !v11 )
        {
          v6 = (GUID *)WdipSemDisabledScenarioTable;
          if ( !WdipSemDisabledScenarioTable )
          {
            WdipSemDisabledScenarioTable = ExAllocatePool2(POOL_FLAG_PAGED, 0x404uLL, 'sIDW');
            v6 = (GUID *)WdipSemDisabledScenarioTable;
            if ( !WdipSemDisabledScenarioTable )
            {
              v4 = -1073741670;
              goto LABEL_21;
            }
          }
          Data1 = v6[64].Data1;
          if ( Data1 >= 0x40 )
          {
            v4 = -1073741823;
            goto LABEL_21;
          }
          v6[64].Data1 = Data1 + 1;
          v6[Data1] = Guid;
        }
      }
      v2 = Handle;
    }
    v4 = 0;
LABEL_21:
    if ( Handle )
    {
      ZwClose(Handle);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
