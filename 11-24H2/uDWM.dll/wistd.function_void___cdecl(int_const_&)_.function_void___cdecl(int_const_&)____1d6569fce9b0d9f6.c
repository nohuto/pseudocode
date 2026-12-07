/*
 * XREFs of wistd::function_void___cdecl(int_const_&)_::function_void___cdecl(int_const_&)___lambda_9b475b3e6e9d35aaca7c2c0f5c03e48c__void_
 * Callers:
 *     ?RegisterTransparencySystemPolicyChangeEvent@CWindowList@@AEAAJXZ
 * Callees:
 *     ?IsIndependent@CFadeOut@@UEAA_NXZ
 */

_QWORD *__fastcall wistd::function_void___cdecl_int_const____::function_void___cdecl_int_const______lambda_9b475b3e6e9d35aaca7c2c0f5c03e48c__void_(
        CFadeOut *a1)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx

  *((_QWORD *)a1 + 14) = 0LL;
  if ( CFadeOut::IsIndependent(a1) )
  {
    v2[2] = v1;
    v2[1] = off_18010B798;
    v2[14] = v2 + 1;
  }
  return v2;
}
