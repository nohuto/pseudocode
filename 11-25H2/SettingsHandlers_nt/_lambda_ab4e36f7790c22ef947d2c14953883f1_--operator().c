/*
 * XREFs of _lambda_ab4e36f7790c22ef947d2c14953883f1_::operator() @ 0x180172CF4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ab4e36f7790c22ef947d2c14953883f1__void_::_Do_call @ 0x180180310 (std--_Func_impl_no_alloc__lambda_ab4e36f7790c22ef947d2c14953883f1__void_--_Do_call.c)
 * Callees:
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ @ 0x180179E60 (-RemoveStickersFromCurrentWallpaper@@YAXXZ.c)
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
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      v1);
    v2 = a1;
  }
  return std::_Func_class<void,>::operator()(*v2 + 264LL);
}
