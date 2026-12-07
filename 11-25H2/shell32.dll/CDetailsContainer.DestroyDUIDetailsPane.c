/*
 * XREFs of ?DestroyDUIDetailsPane@CDetailsContainer@@AEAAXXZ
 * Callers:
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z
 */

void __fastcall CDetailsContainer::DestroyDUIDetailsPane(CDetailsContainer *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v4; // rbx
  IUnknown *UnknownFromElement; // rax
  __int64 v6; // rdx
  HRESULT v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = StrToID((__int64)L"BackgroundClear");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v2);
  v4 = Descendent;
  if ( Descendent )
  {
    DUI_WalkIUnknownElements(
      Descendent,
      (void (__fastcall *)(char *, const unsigned __int16 *))DUI_SendNavigateAwayToUnknown,
      0LL);
    DUI_WalkIUnknownElements(v4, (void (__fastcall *)(char *, const unsigned __int16 *))DUI_SetSiteOnUnknown, 0LL);
    DUI_WalkIUnknownElements(
      v4,
      (void (__fastcall *)(char *, const unsigned __int16 *))lambda_f36e1629c1567a537068204bb467cfb6_::_lambda_invoker_cdecl_,
      0LL);
    UnknownFromElement = CElementWithIUnknown::GetUnknownFromElement(v4);
    if ( UnknownFromElement )
    {
      v7 = IUnknown_SetSite(UnknownFromElement, 0LL);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          129LL,
          (__int64)"shell\\shell32\\detailscontainer.cpp",
          (const char *)(unsigned int)v7);
      }
    }
    LOBYTE(v6) = 1;
    v8 = DirectUI::Element::DestroyAll((__int64)v4, v6);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        132LL,
        (__int64)"shell\\shell32\\detailscontainer.cpp",
        (const char *)(unsigned int)v8);
    }
    LOBYTE(v9) = 1;
    v10 = DirectUI::Element::Destroy((__int64)v4, v9);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        133LL,
        (__int64)"shell\\shell32\\detailscontainer.cpp",
        (const char *)(unsigned int)v10);
    }
  }
}
