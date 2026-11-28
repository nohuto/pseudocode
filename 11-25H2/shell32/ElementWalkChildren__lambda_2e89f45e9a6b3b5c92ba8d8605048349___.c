/*
 * XREFs of ElementWalkChildren__lambda_2e89f45e9a6b3b5c92ba8d8605048349___ @ 0x180167DF0
 * Callers:
 *     ?OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180167D00 (-OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ElementWalkChildren__lambda_2e89f45e9a6b3b5c92ba8d8605048349_(__int64 a1)
{
  _DWORD *Children; // rdi
  DirectUI::Value *v2; // rcx
  __int64 i; // rbx
  _QWORD *v4; // rcx
  DirectUI::Value *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v5);
  if ( Children )
  {
    for ( i = 0LL; (unsigned int)i < (*Children & 0xFFFFFFFu); i = (unsigned int)(i + 1) )
    {
      v4 = Children + 2;
      if ( (*Children & 0x10000000) != 0 )
        v4 = (_QWORD *)*v4;
      DirectUI::Element::SetClass((DirectUI::Element *)v4[i], L"buttonfocus");
    }
  }
  v2 = v5;
  if ( v5 )
  {
    v5 = 0LL;
    DirectUI::Value::Release(v2);
  }
}
