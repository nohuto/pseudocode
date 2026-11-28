/*
 * XREFs of ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1800E6870
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x18002F848 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x18021F6AC (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 * Callees:
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800E6A10 (-_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1800E6CFC (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ??$CreateAndInit@VCSplitButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180226FE8 (--$CreateAndInit@VCSplitButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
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
  IUnknown *v15; // rcx
  struct DirectUI::DUIXmlParser *v17; // [rsp+30h] [rbp-68h] BYREF
  struct _ITEMID_CHILD *v18; // [rsp+38h] [rbp-60h]
  CSplitButton *v19; // [rsp+40h] [rbp-58h] BYREF

  v7 = 0LL;
  v18 = a3;
  v17 = 0LL;
  *a7 = 0LL;
  v11 = *((_DWORD *)a4 + 4) & 2;
  CommandElementParser = CCommandModuleInner::_GetCommandElementParser(
                           (CCommandModuleInner *)this,
                           44 - (unsigned int)(v11 != 0),
                           &v17);
  if ( CommandElementParser >= 0 )
  {
    v19 = 0LL;
    CommandElementParser = DirectUI::CreateAndInit<CSplitButton,int>(v12, a5, 0LL, &v19);
    if ( CommandElementParser >= 0 )
    {
      v14 = v19;
      DirectUI::Element::SetActive(v19, 0);
      *((_DWORD *)v14 + 58) = v11;
      DirectUI::Element::SetLayoutPos(v14, 0);
      v19 = 0LL;
      CommandElementParser = DirectUI::DUIXmlParser::CreateElement(v17, L"CommandElement", v14, 0LL, 0LL, &v19);
      if ( CommandElementParser >= 0 )
      {
        v15 = (IUnknown *)((char *)v14 + 200);
        if ( !v14 )
          v15 = 0LL;
        IUnknown_SetSite(v15, this[27]);
        CommandElementParser = CSplitButton::SetItem(
                                 v14,
                                 a2,
                                 v18,
                                 a4,
                                 (IUnknown *)((unsigned __int64)&this[36][2] & -(__int64)(this[36] != 0LL)));
        if ( CommandElementParser >= 0 )
        {
          *a7 = v14;
          return (unsigned int)CommandElementParser;
        }
        if ( v14 )
          v7 = (IUnknown *)((char *)v14 + 200);
        IUnknown_SetSite(v7, 0LL);
      }
      DirectUI::Element::Destroy(v14, 1);
    }
  }
  return (unsigned int)CommandElementParser;
}
