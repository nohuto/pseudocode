/*
 * XREFs of ??1TileEvent@@UEAA@XZ
 * Callers:
 *     ??1DeferredTileContextMenuEvent@@UEAA@XZ
 *     ??_GTileContextMenuEvent@@UEAAPEAXI@Z
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall TileEvent::~TileEvent(TileEvent *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 7);
  *(_QWORD *)this = &DirectUI::EventBase::`vftable';
}
