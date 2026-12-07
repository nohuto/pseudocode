/*
 * XREFs of ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z
 * Callers:
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z
 * Callees:
 *     ??$CreateAndInit@VCSplitButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCommandModuleInner::_CreateSplitButton(
        IUnknown **this,
        IUnknown *a2,
        const struct _ITEMID_CHILD *a3,
        const struct ExplorerCommandItem *a4,
        struct DirectUI::Element *a5,
        unsigned int *a6,
        struct DirectUI::Element **a7)
{
  IUnknown *v7; // rbx
  int v11; // r14d
  __int64 v12; // rcx
  int CommandElementParser; // esi
  CSplitButton *v14; // rdi
  __int64 v15; // rdx
  IUnknown *v16; // rcx
  struct DirectUI::DUIXmlParser *v18; // [rsp+30h] [rbp-68h] BYREF
  struct _ITEMID_CHILD *v19; // [rsp+38h] [rbp-60h]
  CSplitButton *v20; // [rsp+40h] [rbp-58h] BYREF

  v7 = 0LL;
  v19 = a3;
  v18 = 0LL;
  *a7 = 0LL;
  v11 = *((_DWORD *)a4 + 4) & 2;
  CommandElementParser = CCommandModuleInner::_GetCommandElementParser(
                           (CCommandModuleInner *)this,
                           44 - (unsigned int)(v11 != 0),
                           &v18);
  if ( CommandElementParser >= 0 )
  {
    v20 = 0LL;
    CommandElementParser = DirectUI::CreateAndInit<CSplitButton,int>(v12, (__int64)a5, 0LL, (__int64 *)&v20);
    if ( CommandElementParser >= 0 )
    {
      v14 = v20;
      DirectUI::Element::SetActive((__int64)v20, 0LL);
      *((_DWORD *)v14 + 58) = v11;
      DirectUI::Element::SetLayoutPos((__int64)v14, 0LL);
      v20 = 0LL;
      CommandElementParser = DirectUI::DUIXmlParser::CreateElement(
                               (__int64)v18,
                               (__int64)L"CommandElement",
                               (__int64)v14,
                               0LL,
                               0LL,
                               (__int64)&v20);
      if ( CommandElementParser >= 0 )
      {
        v16 = (IUnknown *)((char *)v14 + 200);
        if ( !v14 )
        {
          v16 = 0LL;
        }
        IUnknown_SetSite(v16, this[27]);
        CommandElementParser = CSplitButton::SetItem(
                                 v14,
                                 a2,
                                 (const ITEMIDLIST *)v19,
                                 a4,
                                 (IUnknown *)((unsigned __int64)&this[36][2] & -(__int64)(this[36] != 0LL)));
        if ( CommandElementParser >= 0 )
        {
          *a7 = v14;
          return (unsigned int)CommandElementParser;
        }
        if ( v14 )
        {
          v7 = (IUnknown *)((char *)v14 + 200);
        }
        IUnknown_SetSite(v7, 0LL);
      }
      LOBYTE(v15) = 1;
      DirectUI::Element::Destroy((__int64)v14, v15);
    }
  }
  return (unsigned int)CommandElementParser;
}
