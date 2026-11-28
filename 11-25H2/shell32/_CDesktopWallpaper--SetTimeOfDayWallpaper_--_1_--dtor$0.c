/*
 * XREFs of _CDesktopWallpaper::SetTimeOfDayWallpaper_::_1_::dtor$0 @ 0x18060BCD6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopWallpaper::SetTimeOfDayWallpaper_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_ptr<ITODScheduler>::~unique_ptr<ITODScheduler>((_QWORD *)(a2 + 32));
}
