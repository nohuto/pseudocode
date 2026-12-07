/*
 * XREFs of _lambda_bc8de0d1792dae569857adbee73b12c5_::_lambda_bc8de0d1792dae569857adbee73b12c5_
 * Callers:
 *     ?OnTitleBarColorUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

__int64 *__fastcall lambda_bc8de0d1792dae569857adbee73b12c5_::_lambda_bc8de0d1792dae569857adbee73b12c5_(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rax

  *a1 = 0LL;
  if ( a1 != a2 )
  {
    v2 = *a2;
    *a2 = 0LL;
    *a1 = v2;
  }
  return a1;
}
