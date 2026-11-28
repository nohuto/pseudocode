/*
 * XREFs of ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x180254B30
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1800B7680 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1800BF834 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010EEB0 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x1802546B8 (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z @ 0x1802558C8 (-_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z.c)
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802564DC (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?SetIcon@CAppListTileElement@@QEAAJ_NPEAUHBITMAP__@@PEAK@Z @ 0x1802573D0 (-SetIcon@CAppListTileElement@@QEAAJ_NPEAUHBITMAP__@@PEAK@Z.c)
 *     ?SetTileStyle@CAppListTileElement@@QEAAJW4TILE_STYLE@@@Z @ 0x1802574D8 (-SetTileStyle@CAppListTileElement@@QEAAJW4TILE_STYLE@@@Z.c)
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
  int v11; // ebx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  struct DirectUI::Element *v14; // [rsp+30h] [rbp-10h] BYREF
  struct DirectUI::Element *v15; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v16; // [rsp+60h] [rbp+20h] BYREF

  v7 = a6;
  v11 = CAppListTileFactory::_InitializeDUI(a1 - 16, a6);
  if ( v11 >= 0 )
  {
    v14 = 0LL;
    v16 = 0;
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_DUIresmgrTileUIFactory);
    v11 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"AppListTile", 0LL, 0LL, &v16, &v14);
    if ( v11 >= 0 )
    {
      v15 = 0LL;
      v11 = ElementCast<CAppListTileElement>((__int64)v14, &v15);
      if ( v11 < 0
        || (CAppListTileElement::SetTileStyle(v15, v7),
            v11 = CAppListTileElement::InitializeElement(v15, 0LL, 0LL),
            v11 < 0)
        || (v11 = DUI_SetDescendentElementText(v15, L"DisplayName", a2, a3), v11 < 0)
        || (DUI_SetElementStringProperty(v14, DirectUI::Element::AccNameProp, a2, a3),
            v11 = CAppListTileElement::SetIcon(v15, v7 - 6 <= 1, a4, a5),
            v11 < 0) )
      {
        DirectUI::Element::Destroy(v14, 0);
      }
      else
      {
        DirectUI::Element::EndDefer(v14, v16);
        *a7 = v14;
      }
    }
  }
  return (unsigned int)v11;
}
