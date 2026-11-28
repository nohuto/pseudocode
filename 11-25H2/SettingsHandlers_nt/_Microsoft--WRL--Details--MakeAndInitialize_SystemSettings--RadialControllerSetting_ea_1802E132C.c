/*
 * XREFs of _Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool_IInspectable__::_1_::dtor$1 @ 0x1802E132C
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005C8B0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool_IInspectable__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(*(void **)(a2 + 64));
}
