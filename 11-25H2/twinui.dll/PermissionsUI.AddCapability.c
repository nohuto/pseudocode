/*
 * XREFs of ?AddCapability@PermissionsUI@@QEAAJPEBG@Z
 * Callers:
 *     ?_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z
 * Callees:
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 */

__int64 __fastcall PermissionsUI::AddCapability(PermissionsUI *this, const unsigned __int16 *a2)
{
  unsigned __int16 v5; // ax
  __int64 Descendent; // rdi
  int Element; // ebx
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  HINSTANCE v9; // r9
  struct DirectUI::Element *v10; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return 2147942487LL;
  }
  v5 = StrToID((__int64)L"eCapabilitiesSection");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v5);
  if ( Descendent )
  {
    v10 = 0LL;
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_PermissionsDUIResourceManager);
    Element = DirectUI::DUIXmlParser::CreateElement(
                (__int64)ParserForThread,
                (__int64)L"capabilitySetting",
                0LL,
                Descendent,
                0LL,
                (__int64)&v10);
    if ( Element >= 0 )
    {
      Element = DUI_SetDescendentElementTextAndAccName(v10, L"eCapabilitySetting", a2, v9);
      if ( Element >= 0 )
      {
        return (unsigned int)DirectUI::Element::Add(Descendent, (__int64)v10);
      }
      else
      {
        DirectUI::Element::Destroy((__int64)v10, 0LL);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Element;
}
