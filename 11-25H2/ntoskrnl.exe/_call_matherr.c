/*
 * XREFs of _call_matherr
 * Callers:
 *     _handle_error
 *     _handle_errorf
 * Callees:
 *     _ctrlfp
 *     PdcCreateWatchdogAroundClientCall
 *     xHalTimerWatchdogStop
 */

double __fastcall call_matherr(unsigned int a1, __int64 a2, __int64 a3, double a4, __int64 a5, double a6, __int64 a7)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v15[4]; // [rsp+20h] [rbp-38h] BYREF
  double v16; // [rsp+40h] [rbp-18h]

  v15[0] = a1;
  v15[3] = a5;
  v16 = a6;
  *(double *)&v15[2] = a4;
  v15[1] = a3;
  ctrlfp(a7, 65472);
  if ( !(unsigned int)PdcCreateWatchdogAroundClientCall(v15, v8, v9, v10) )
  {
    xHalTimerWatchdogStop(a1, v11, v12, v13, v15[0]);
  }
  return v16;
}
