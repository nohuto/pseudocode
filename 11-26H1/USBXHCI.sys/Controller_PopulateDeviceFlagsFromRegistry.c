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
  unsigned int i; // edi
  char v8[8]; // [rsp+28h] [rbp-40h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  NTSTATUS v10; // [rsp+78h] [rbp+10h] BYREF
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF

  v3 = *a1;
  v11 = 0LL;
  v10 = 0;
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
               &v11);
  }
  else
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 384))(
               WdfDriverGlobals,
               v3,
               1LL,
               131097LL,
               0LL,
               &v11);
  }
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"UseStrictBiosHandoff");
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, NTSTATUS *))(WdfFunctions_01033 + 1920))(
               WdfDriverGlobals,
               v11,
               &DestinationString,
               &v10);
    if ( result >= 0 )
    {
      result = v10;
      if ( v10 )
      {
        if ( v10 == STATUS_WAIT_1 )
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
    *(_DWORD *)v8 = result;
    result = WPP_RECORDER_SF_d(
               (PVOID)a1[9],
               3u,
               4u,
               0xC3u,
               (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
               *(_QWORD *)v8);
  }
  if ( v11 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    result = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      *(_DWORD *)v8 = a2;
      result = WPP_RECORDER_SF_d(
                 (PVOID)a1[9],
                 5u,
                 4u,
                 0xC4u,
                 (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
                 *(_QWORD *)v8);
    }
  }
  for ( i = 0; i < 2; ++i )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = (int)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v8 = i;
        result = WPP_RECORDER_SF_di(
                   (PVOID)a1[9],
                   5u,
                   4u,
                   0xC5u,
                   (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
                   *(_QWORD *)v8,
                   a1[i + 92]);
      }
    }
  }
  return result;
}
