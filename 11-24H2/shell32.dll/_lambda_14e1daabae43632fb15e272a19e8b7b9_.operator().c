/*
 * XREFs of _lambda_14e1daabae43632fb15e272a19e8b7b9_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_14e1daabae43632fb15e272a19e8b7b9__long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_::operator()
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall lambda_14e1daabae43632fb15e272a19e8b7b9_::operator()(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 *v4; // rcx
  unsigned int v6; // ebx
  __int64 v8[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *a1;
  LODWORD(v8[0]) = a3;
  v6 = SHLoadIndirectStringInternal(*v4, a2, a3, (__int64)v8, v8[0], v8[1]);
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147024774 )
  {
    *a4 = LODWORD(v8[0]);
    return 0LL;
  }
  else
  {
    if ( v6 != -2147023728 && v6 != -2147009769 && v6 != -2147009761 && v6 != -2147024893 && v6 != -2147024809 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        300LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)v6);
    }
    return v6;
  }
}
