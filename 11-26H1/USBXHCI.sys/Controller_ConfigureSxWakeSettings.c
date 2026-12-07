/*
 * XREFs of Controller_ConfigureSxWakeSettings
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall Controller_ConfigureSxWakeSettings(__int64 *a1)
{
  __int64 v2; // rdx
  NTSTATUS result; // eax
  __int128 v4; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+40h] [rbp-18h]

  v4 = 0LL;
  v5 = 0;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x12 )
    {
      LODWORD(v4) = -1;
    }
    else
    {
      LODWORD(v4) = *(_DWORD *)(WdfStructures + 144);
    }
  }
  else
  {
    LODWORD(v4) = 20;
  }
  v2 = *a1;
  DWORD1(v4) = 5;
  *((_QWORD *)&v4 + 1) = 1LL;
  LOWORD(v5) = 257;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 376))(
             WdfDriverGlobals,
             v2,
             &v4);
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return WPP_RECORDER_SF_d(
             (PVOID)a1[9],
             2u,
             4u,
             0x22u,
             (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
             result,
             (_QWORD)v4);
  }
  return result;
}
