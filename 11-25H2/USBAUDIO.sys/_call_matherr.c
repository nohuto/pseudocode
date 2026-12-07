/*
 * XREFs of _call_matherr
 * Callers:
 *     _handle_error
 *     _handle_errorf
 * Callees:
 *     _ctrlfp
 *     _matherr
 *     _set_errno_from_matherr
 */

double __fastcall call_matherr(unsigned int a1, __int64 a2, char *a3, double a4, double a5, double a6, __int64 a7)
{
  _exception Except; // [rsp+20h] [rbp-38h] BYREF

  Except.type = a1;
  Except.arg2 = a5;
  Except.retval = a6;
  *(&Except.type + 1) = 0;
  Except.arg1 = a4;
  Except.name = a3;
  ctrlfp(a7, 65472);
  if ( !matherr(&Except) )
  {
    set_errno_from_matherr(a1);
  }
  return Except.retval;
}
