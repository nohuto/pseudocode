/*
 * XREFs of ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z
 *     ?SetIcon@CAppListTileElement@@QEAAJ_NPEAUHBITMAP__@@PEAK@Z
 *     ?SetTileStyle@CAppListTileElement@@QEAAJW4TILE_STYLE@@@Z
 */

__int64 __fastcall CAppListTileFactory::CreateElement(
        __int64 a1,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        HBITMAP a4,
        unsigned int *a5,
        unsigned int a6,
        struct DirectUI::Element **a7)
{
  unsigned int v7; // esi
  int Element; // ebx
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  struct DirectUI::Element *v14; // [rsp+30h] [rbp-10h] BYREF
  struct DirectUI::Element *v15; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v16; // [rsp+60h] [rbp+20h] BYREF

  v7 = a6;
  Element = CAppListTileFactory::_InitializeDUI(a1 - 16, a6);
  if ( Element >= 0 )
  {
    v14 = 0LL;
    v16 = 0;
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_DUIresmgrTileUIFactory);
    Element = DirectUI::DUIXmlParser::CreateElement(
                (__int64)ParserForThread,
                (__int64)L"AppListTile",
                0LL,
                0LL,
                (__int64)&v16,
                (__int64)&v14);
    if ( Element >= 0 )
    {
      v15 = 0LL;
      Element = ElementCast<CAppListTileElement>((__int64)v14, &v15);
      if ( Element < 0
        || (CAppListTileElement::SetTileStyle((__int64)v15, v7),
            Element = CAppListTileElement::InitializeElement(v15, 0LL, 0LL),
            Element < 0)
        || (Element = DUI_SetDescendentElementText(v15, L"DisplayName", a2, a3), Element < 0)
        || (DUI_SetElementStringProperty(v14, DirectUI::Element::AccNameProp, a2, a3),
            Element = CAppListTileElement::SetIcon(v15, v7 - 6 <= 1, a4, a5),
            Element < 0) )
      {
        DirectUI::Element::Destroy((__int64)v14, 0LL);
      }
      else
      {
        DirectUI::Element::EndDefer((__int64)v14, v16);
        *a7 = v14;
      }
    }
  }
  return (unsigned int)Element;
}
