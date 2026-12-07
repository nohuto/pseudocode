/*
 * XREFs of _lambda_ab4e36f7790c22ef947d2c14953883f1_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ab4e36f7790c22ef947d2c14953883f1__void_::_Do_call
 * Callees:
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ
 */

__int64 __fastcall lambda_ab4e36f7790c22ef947d2c14953883f1_::operator()(_QWORD *a1)
{
  const char *v1; // r9
  _QWORD *v2; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v2 = a1;
    RemoveStickersFromCurrentWallpaper();
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x420,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      v1);
    v2 = a1;
  }
  return std::_Func_class<void,>::operator()(*v2 + 264LL);
}
