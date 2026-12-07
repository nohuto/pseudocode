/*
 * XREFs of ElementWalkChildren__lambda_2e89f45e9a6b3b5c92ba8d8605048349___
 * Callers:
 *     ?OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ElementWalkChildren__lambda_2e89f45e9a6b3b5c92ba8d8605048349_(__int64 a1)
{
  __int64 result; // rax
  _DWORD *v2; // rdi
  __int64 v3; // rcx
  __int64 i; // rbx
  _QWORD *v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  result = DirectUI::Element::GetChildren(a1, (__int64)&v6);
  v2 = (_DWORD *)result;
  if ( result )
  {
    for ( i = 0LL; (unsigned int)i < (*v2 & 0xFFFFFFFu); i = (unsigned int)(i + 1) )
    {
      v5 = v2 + 2;
      if ( (*v2 & 0x10000000) != 0 )
      {
        v5 = (_QWORD *)*v5;
      }
      result = DirectUI::Element::SetClass(v5[i], (__int64)L"buttonfocus");
    }
  }
  v3 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    return DirectUI::Value::Release(v3);
  }
  return result;
}
