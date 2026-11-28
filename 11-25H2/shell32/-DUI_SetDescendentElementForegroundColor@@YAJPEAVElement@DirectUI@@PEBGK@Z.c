/*
 * XREFs of ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z @ 0x18009BE40
 * Callers:
 *     _lambda_a03b92e4fb919f59dd226c79772b848b_::operator() @ 0x18009BC54 (_lambda_a03b92e4fb919f59dd226c79772b848b_--operator().c)
 *     _lambda_57c271e5238ca578bceb4913422a2e66_::operator() @ 0x1801C5440 (_lambda_57c271e5238ca578bceb4913422a2e66_--operator().c)
 *     _lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator() @ 0x1805AE144 (_lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DUI_SetDescendentElementForegroundColor(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( !Descendent )
  {
    v7 = -2147023728;
    v8 = 853LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\lib\\duiutil.cpp",
      (const char *)(unsigned int)v7);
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
