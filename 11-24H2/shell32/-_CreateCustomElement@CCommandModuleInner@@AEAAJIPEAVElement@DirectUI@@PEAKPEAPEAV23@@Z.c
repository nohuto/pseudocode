/*
 * XREFs of ?_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1802228E0
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x18002F848 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x18021F6AC (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 * Callees:
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x180032560 (-GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z.c)
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800E6A10 (-_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandModuleInner::_CreateCustomElement(
        IUnknown **this,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  int CommandElementParser; // ebx
  IUnknown *UnknownFromElement; // rax
  struct DirectUI::DUIXmlParser *v10; // [rsp+30h] [rbp-38h] BYREF
  struct DirectUI::Element *v11; // [rsp+38h] [rbp-30h] BYREF

  v10 = 0LL;
  *a5 = 0LL;
  CommandElementParser = CCommandModuleInner::_GetCommandElementParser((CCommandModuleInner *)this, 0x2Du, &v10);
  if ( CommandElementParser >= 0 )
  {
    v11 = 0LL;
    CommandElementParser = DirectUI::DUIXmlParser::CreateElement(v10, L"CommandElement", 0LL, a3, 0LL, &v11);
    if ( CommandElementParser >= 0 )
    {
      UnknownFromElement = CElementWithIUnknown::GetUnknownFromElement(v11);
      if ( UnknownFromElement )
        IUnknown_SetSite(UnknownFromElement, this[27]);
      *a5 = v11;
    }
  }
  return (unsigned int)CommandElementParser;
}
