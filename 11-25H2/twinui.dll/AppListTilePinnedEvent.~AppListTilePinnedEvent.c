/*
 * XREFs of ??1AppListTilePinnedEvent@@UEAA@XZ
 * Callers:
 *     ??_EAppListTilePinnedEvent@@UEAAPEAXI@Z
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall AppListTilePinnedEvent::~AppListTilePinnedEvent(AppListTilePinnedEvent *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
  *(_QWORD *)this = &DirectUI::EventBase::`vftable';
}
