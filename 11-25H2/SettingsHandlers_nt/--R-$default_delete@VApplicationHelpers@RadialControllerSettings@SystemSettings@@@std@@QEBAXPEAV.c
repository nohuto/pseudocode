/*
 * XREFs of ??R?$default_delete@VApplicationHelpers@RadialControllerSettings@SystemSettings@@@std@@QEBAXPEAVApplicationHelpers@RadialControllerSettings@SystemSettings@@@Z @ 0x180268A54
 * Callers:
 *     ??1RadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18002B8D4 (--1RadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ?OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x18026A8C0 (-OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::default_delete<SystemSettings::RadialControllerSettings::ApplicationHelpers>::operator()(
        __int64 a1,
        __int64 *a2)
{
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
    operator delete(a2);
  }
}
