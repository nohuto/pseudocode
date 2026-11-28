/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler__::_1_::dtor$2 @ 0x1802CF4B5
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005C8B0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 */

void __fastcall Microsoft::WRL::Details::Make_SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler__::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(*(void **)(a2 + 104));
}
