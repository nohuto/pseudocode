/*
 * XREFs of ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x180256628
 * Callers:
 *     ?CreateElementForItem@CAppListTileFactory@@UEAAJPEAUIShellItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x180255C30 (-CreateElementForItem@CAppListTileFactory@@UEAAJPEAUIShellItem@@W4TILE_STYLE@@PEAPEAVElement@Dir.c)
 *     ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802560C0 (-PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVE.c)
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802564D0 (-_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVE.c)
 * Callees:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800D15A8 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010F1A0 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x1802555B8 (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z @ 0x1802567C8 (-_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z.c)
 *     ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z @ 0x180256B68 (--$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnai.c)
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802573DC (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?SetTileStyle@CAppListTileElement@@QEAAJW4TILE_STYLE@@@Z @ 0x1802583D8 (-SetTileStyle@CAppListTileElement@@QEAAJW4TILE_STYLE@@@Z.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1803898B0 (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 */

__int64 __fastcall CAppListTileFactory::_CreateElementForItem(
        __int64 a1,
        struct IShellItem *a2,
        struct IPropertyStore *a3,
        unsigned int a4,
        _QWORD *a5)
{
  _QWORD *v5; // rsi
  __int64 v10; // rdx
  int Instance; // ebx
  __int64 v12; // r8
  DirectUI::DUIXmlParser *ParserForThread; // rax
  __int64 v14; // rdx
  DirectUI::Element *v15; // r14
  struct IShellTaskScheduler *v16; // rdi
  unsigned __int16 v17; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v20; // [rsp+30h] [rbp-10h] BYREF
  CShellItemThumbnailElement *v21; // [rsp+38h] [rbp-8h] BYREF

  v5 = a5;
  *a5 = 0LL;
  Instance = CAppListTileFactory::_InitializeDUI(a1, a4);
  if ( Instance >= 0 )
  {
    if ( *(_QWORD *)(a1 + 48)
      || (Instance = shell::TaskScheduler::CreateInstance(&GUID_NULL, v10, v12, (struct TaskScheduler **)(a1 + 48)),
          Instance >= 0) )
    {
      v20 = 0LL;
      LODWORD(a5) = 0;
      ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_DUIresmgrTileUIFactory);
      Instance = DirectUI::DUIXmlParser::CreateElement(
                   ParserForThread,
                   L"AppListTile",
                   0LL,
                   0LL,
                   (unsigned int *)&a5,
                   &v20);
      if ( Instance >= 0 )
      {
        v21 = 0LL;
        Instance = ElementCast<CAppListTileElement>((__int64)v20, &v21);
        if ( Instance < 0 )
          goto LABEL_11;
        v14 = a4;
        v15 = v21;
        CAppListTileElement::SetTileStyle(v21, v14);
        v16 = *(struct IShellTaskScheduler **)(*(_QWORD *)(a1 + 48) + 16LL);
        v17 = StrToID(L"Icon");
        Descendent = DirectUI::Element::FindDescendent(v15, v17);
        v21 = 0LL;
        Instance = ElementCast<CShellItemThumbnailElement>(Descendent, &v21);
        if ( Instance >= 0 )
          Instance = CShellItemThumbnailElement::SetTaskScheduler(v21, v16);
        if ( Instance < 0 || (Instance = CAppListTileElement::InitializeElement(v15, a2, a3), Instance < 0) )
        {
LABEL_11:
          DirectUI::Element::Destroy(v20, 0);
        }
        else
        {
          DirectUI::Element::EndDefer(v20, (unsigned int)a5);
          *v5 = v20;
        }
      }
    }
  }
  return (unsigned int)Instance;
}
