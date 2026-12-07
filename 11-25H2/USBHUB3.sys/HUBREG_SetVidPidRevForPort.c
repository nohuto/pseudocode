/*
 * XREFs of HUBREG_SetVidPidRevForPort
 * Callers:
 *     HUBPDO_CreatePdoInternal
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HUBREG_OpenPortSubkey
 *     WPP_RECORDER_SF_d
 */

int __fastcall HUBREG_SetVidPidRevForPort(__int64 a1)
{
  __int64 v1; // rdx
  int result; // eax
  char v4[8]; // [rsp+28h] [rbp-40h]
  __int64 v5; // [rsp+40h] [rbp-28h] BYREF
  _WORD v6[4]; // [rsp+48h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v5 = 0LL;
  result = HUBREG_OpenPortSubkey(*(_QWORD *)a1, *(_WORD *)(v1 + 200), 0x2001Fu, &v5);
  if ( result >= 0 )
  {
    v6[0] = *(_WORD *)(a1 + 2004);
    v6[1] = *(_WORD *)(a1 + 2006);
    v6[2] = *(_WORD *)(a1 + 2008);
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, int, _WORD *))(WdfFunctions_01015 + 1928))(
               WdfDriverGlobals,
               v5,
               &g_VidPidRev,
               3LL,
               6,
               v6);
    if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v4 = result;
      result = WPP_RECORDER_SF_d(
                 *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
                 2u,
                 5u,
                 0xA5u,
                 &WPP_8d96bf4c75ea395135242ab09d20af03_Traceguids,
                 *(_QWORD *)v4);
    }
  }
  if ( v5 )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1848))(WdfDriverGlobals, v5);
  }
  return result;
}
