/*
 * XREFs of ?AddCapability@PermissionsUI@@QEAAJPEBG@Z @ 0x1803AADEC
 * Callers:
 *     ?_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z @ 0x1803AC798 (-_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z.c)
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010EEB0 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803728C4 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall PermissionsUI::AddCapability(PermissionsUI *this, const unsigned __int16 *a2)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rdi
  int v7; // ebx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  HINSTANCE v9; // r9
  struct DirectUI::Element *v10; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 )
    return 2147942487LL;
  v5 = StrToID(L"eCapabilitiesSection");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( Descendent )
  {
    v10 = 0LL;
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_PermissionsDUIResourceManager);
    v7 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"capabilitySetting", 0LL, Descendent, 0LL, &v10);
    if ( v7 >= 0 )
    {
      v7 = DUI_SetDescendentElementTextAndAccName(v10, L"eCapabilitySetting", a2, v9);
      if ( v7 >= 0 )
        return (unsigned int)DirectUI::Element::Add(Descendent, v10);
      else
        DirectUI::Element::Destroy(v10, 0);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
