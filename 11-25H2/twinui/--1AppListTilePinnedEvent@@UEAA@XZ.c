/*
 * XREFs of ??1AppListTilePinnedEvent@@UEAA@XZ @ 0x18025606C
 * Callers:
 *     ??_EAppListTilePinnedEvent@@UEAAPEAXI@Z @ 0x1802561B0 (--_EAppListTilePinnedEvent@@UEAAPEAXI@Z.c)
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180256A20 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall AppListTilePinnedEvent::~AppListTilePinnedEvent(AppListTilePinnedEvent *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
  *(_QWORD *)this = &DirectUI::EventBase::`vftable';
}
