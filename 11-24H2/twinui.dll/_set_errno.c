/*
 * XREFs of _set_errno
 * Callers:
 *     ??$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@Z
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
// attributes: thunk
errno_t __cdecl set_errno(int Value)
{
  return _o__set_errno(*(__int64 *)&Value);
}
