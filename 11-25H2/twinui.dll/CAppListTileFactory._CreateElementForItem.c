/*
 * XREFs of ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 *     ?CreateElementForItem@CAppListTileFactory@@UEAAJPEAUIShellItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 *     ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z
 *     ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z
 *     ?SetTileStyle@CAppListTileElement@@QEAAJW4TILE_STYLE@@@Z
 */

__int64 __fastcall CAppListTileFactory::_CreateElementForItem(
        __int64 a1,
        struct IShellItem *a2,
        struct IPropertyStore *a3,
        int a4,
        _QWORD *a5)
{
  _QWORD *v5; // rsi
  __int64 v10; // rdx
  int Element; // ebx
  __int64 v12; // r8
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  unsigned int v14; // edx
  CAppListTileElement *v15; // r14
  struct IShellTaskScheduler *v16; // rdi
  unsigned __int16 v17; // ax
  __int64 Descendent; // rax
  __int64 v20; // [rsp+30h] [rbp-10h] BYREF
  CShellItemThumbnailElement *v21; // [rsp+38h] [rbp-8h] BYREF

  v5 = a5;
  *a5 = 0LL;
  Element = CAppListTileFactory::_InitializeDUI(a1, a4);
  if ( Element >= 0 )
  {
    if ( *(_QWORD *)(a1 + 48)
      || (Element = shell::TaskScheduler::CreateInstance(&GUID_NULL, v10, v12, (struct TaskScheduler **)(a1 + 48)),
          Element >= 0) )
    {
      v20 = 0LL;
      LODWORD(a5) = 0;
      ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_DUIresmgrTileUIFactory);
      Element = DirectUI::DUIXmlParser::CreateElement(
                  (__int64)ParserForThread,
                  (__int64)L"AppListTile",
                  0LL,
                  0LL,
                  (__int64)&a5,
                  (__int64)&v20);
      if ( Element >= 0 )
      {
        v21 = 0LL;
        Element = ElementCast<CAppListTileElement>(v20, &v21);
        if ( Element < 0 )
        {
          goto LABEL_11;
        }
        v14 = a4;
        v15 = v21;
        CAppListTileElement::SetTileStyle((__int64)v21, v14);
        v16 = *(struct IShellTaskScheduler **)(*(_QWORD *)(a1 + 48) + 16LL);
        v17 = StrToID((__int64)L"Icon");
        Descendent = DirectUI::Element::FindDescendent((__int64)v15, v17);
        v21 = 0LL;
        Element = ElementCast<CShellItemThumbnailElement>(Descendent, &v21);
        if ( Element >= 0 )
        {
          Element = CShellItemThumbnailElement::SetTaskScheduler(v21, v16);
        }
        if ( Element < 0 || (Element = CAppListTileElement::InitializeElement(v15, a2, a3), Element < 0) )
        {
LABEL_11:
          DirectUI::Element::Destroy(v20, 0LL);
        }
        else
        {
          DirectUI::Element::EndDefer(v20, (unsigned int)a5);
          *v5 = v20;
        }
      }
    }
  }
  return (unsigned int)Element;
}
