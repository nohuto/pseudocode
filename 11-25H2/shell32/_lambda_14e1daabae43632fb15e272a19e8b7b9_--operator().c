/*
 * XREFs of _lambda_14e1daabae43632fb15e272a19e8b7b9_::operator() @ 0x180200708
 * Callers:
 *     wistd::__function::__func__lambda_14e1daabae43632fb15e272a19e8b7b9__long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_::operator() @ 0x1804E7710 (wistd--__function--__func__lambda_14e1daabae43632fb15e272a19e8b7b9__long___cdecl(unsigned_short_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_14e1daabae43632fb15e272a19e8b7b9_::operator()(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // rcx
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (_QWORD *)*a1;
  v8 = a3;
  v6 = SHLoadIndirectStringInternal(*v4, a2, a3, &v8);
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147024774 )
  {
    *a4 = (unsigned int)v8;
    return 0LL;
  }
  else
  {
    if ( v6 != -2147023728 && v6 != -2147009769 && v6 != -2147009761 && v6 != -2147024893 && v6 != -2147024809 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12C,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)v6);
    return v6;
  }
}
