/*
 * XREFs of ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z
 * Callers:
 *     _lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator()
 *     _lambda_57c271e5238ca578bceb4913422a2e66_::operator()
 *     _lambda_a03b92e4fb919f59dd226c79772b848b_::operator()
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DUI_SetDescendentElementForegroundColor(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = StrToID((__int64)a2);
  Descendent = DirectUI::Element::FindDescendent((__int64)a1, v5);
  if ( !Descendent )
  {
    v7 = -2147023728;
    v8 = 853LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v8, (__int64)"shell\\lib\\duiutil.cpp", (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = DirectUI::Element::SetForegroundColor(Descendent, a3);
  if ( v7 < 0 )
  {
    v8 = 854LL;
    goto LABEL_3;
  }
  return 0LL;
}
