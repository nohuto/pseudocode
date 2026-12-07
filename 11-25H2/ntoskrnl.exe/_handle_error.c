/*
 * XREFs of _handle_error
 * Callers:
 *     sqrt
 * Callees:
 *     __security_check_cookie
 *     _call_matherr
 *     _ctrlfp
 *     _exception_enabled
 *     _raise_exc
 *     xHalTimerWatchdogStop
 */

double __fastcall handle_error(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        unsigned int a6,
        double a7,
        __int64 a8,
        int a9)
{
  BOOL v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // xmm6_8
  __int64 v19; // [rsp+20h] [rbp-E8h]
  double v20; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v22[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v23; // [rsp+80h] [rbp-88h]
  __int128 v24; // [rsp+90h] [rbp-78h]
  __int128 v25; // [rsp+A0h] [rbp-68h]
  __int128 v26; // [rsp+B0h] [rbp-58h]

  v21 = ctrlfp(8064, 65472);
  v20 = *(double *)&a3;
  v13 = exception_enabled(a5, v21);
  v17 = a8;
  if ( !v13 )
  {
    memset(v22, 0, sizeof(v22));
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    if ( a9 == 2 )
    {
      *(_QWORD *)&v23 = a8;
      LODWORD(v24) = 3;
    }
    raise_exc((unsigned __int64)v22, (unsigned __int64 *)&v21, a5, a2, &a7, &v20);
  }
  if ( !matherr_flag && a4 )
  {
    return call_matherr(a4, a6, a1, a7, v17, v20, v21);
  }
  xHalTimerWatchdogStop(a4, v14, v15, v16, v19);
  ctrlfp(v21, 65472);
  return v20;
}
