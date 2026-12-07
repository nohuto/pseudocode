/*
 * XREFs of Controller_PopulateDeviceFlagsFromRegistry
 * Callers:
 *     Controller_PopulateDeviceFlags
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_di
 */

NTSTATUS __fastcall Controller_PopulateDeviceFlagsFromRegistry(__int64 *a1, int a2)
{
  __int64 v3; // rdx
  __int64 v5; // rax
  NTSTATUS result; // eax
  unsigned int v7; // edi
  _QWORD *v8; // rsi
  char v9[8]; // [rsp+28h] [rbp-50h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  NTSTATUS v11; // [rsp+88h] [rbp+10h] BYREF
  __int64 v12; // [rsp+90h] [rbp+18h] BYREF

  v3 = *a1;
  v12 = 0LL;
  v11 = 0;
  DestinationString = 0LL;
  if ( a2 == 2 )
  {
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 312))(WdfDriverGlobals, v3);
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01033
                                                                                                 + 952))(
               WdfDriverGlobals,
               v5,
               131097LL,
               0LL,
               &v12);
  }
  else
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 384))(
               WdfDriverGlobals,
               v3,
               1LL,
               131097LL,
               0LL,
               &v12);
  }
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"UseStrictBiosHandoff");
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, NTSTATUS *))(WdfFunctions_01033 + 1920))(
               WdfDriverGlobals,
               v12,
               &DestinationString,
               &v11);
    if ( result >= 0 )
    {
      result = v11;
      if ( v11 )
      {
        if ( v11 == STATUS_WAIT_1 )
        {
          result = 0;
          a1[92] |= 0x8000000000000000uLL;
        }
      }
      else
      {
        result = -1;
        a1[92] &= ~0x8000000000000000uLL;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v9 = result;
    result = WPP_RECORDER_SF_d(
               (PVOID)a1[9],
               3u,
               4u,
               0xC3u,
               (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
               *(_QWORD *)v9);
  }
  if ( v12 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    result = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      *(_DWORD *)v9 = a2;
      result = WPP_RECORDER_SF_d(
                 (PVOID)a1[9],
                 5u,
                 4u,
                 0xC4u,
                 (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
                 *(_QWORD *)v9);
    }
  }
  v7 = 0;
  v8 = a1 + 92;
  do
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = (int)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v9 = v7;
        result = WPP_RECORDER_SF_di(
                   (PVOID)a1[9],
                   5u,
                   4u,
                   0xC5u,
                   (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
                   *(_QWORD *)v9,
                   *v8);
      }
    }
    ++v7;
    ++v8;
  }
  while ( v7 < 2 );
  return result;
}
