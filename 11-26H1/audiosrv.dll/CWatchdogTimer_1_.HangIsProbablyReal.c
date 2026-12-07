/*
 * XREFs of ?HangIsProbablyReal@?$CWatchdogTimer@$00@@AEAA_NXZ
 * Callers:
 *     ?OnTimer@?$CWatchdogTimer@$00@@AEAAXXZ
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?DeviceJustExitedFromSleep@?$CWatchdogTimer_Old@$00@@AEAA_NXZ
 *     ?IsVirtualMachine@?$CWatchdogTimer_Old@$00@@AEAA_NXZ
 *     ?ProcessHasBeenRunningLongEnough@?$CWatchdogTimer@$00@@AEAAJPEA_N@Z
 *     _tlgKeywordOn
 */

char __fastcall CWatchdogTimer<1>::HangIsProbablyReal(__int64 a1)
{
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  LARGE_INTEGER v6; // rcx
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  DWORD pulDeviceFamily; // [rsp+38h] [rbp+10h] BYREF

  if ( IsDebuggerPresent() )
  {
    v2 = *(_DWORD **)(a1 + 8);
    if ( *v2 > 5u && tlgKeywordOn((__int64)v2, 1LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v3,
        byte_1801B337B);
    }
    return 0;
  }
  if ( CWatchdogTimer_Old<1>::IsVirtualMachine() )
  {
    v4 = *(_DWORD **)(a1 + 8);
    if ( *v4 > 5u && tlgKeywordOn((__int64)v4, 1LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v5,
        byte_1801B3357);
    }
    return 0;
  }
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily == 10 )
  {
    v7 = *(_DWORD **)(a1 + 8);
    if ( *v7 > 5u && tlgKeywordOn((__int64)v7, 1LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v8,
        byte_1801B3330);
    }
    return 0;
  }
  if ( *(_BYTE *)(a1 + 40) )
  {
    if ( CWatchdogTimer_Old<1>::DeviceJustExitedFromSleep(v6) )
    {
      v9 = *(_DWORD **)(a1 + 8);
      if ( *v9 > 5u && tlgKeywordOn((__int64)v9, 1LL) )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v10,
          byte_1801B330D);
      }
      return 0;
    }
    LOBYTE(pulDeviceFamily) = 0;
    if ( (int)CWatchdogTimer<1>::ProcessHasBeenRunningLongEnough(a1, (bool *)&pulDeviceFamily) < 0 )
    {
      return 0;
    }
    if ( !(_BYTE)pulDeviceFamily )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
      return 0;
    }
  }
  return 1;
}
