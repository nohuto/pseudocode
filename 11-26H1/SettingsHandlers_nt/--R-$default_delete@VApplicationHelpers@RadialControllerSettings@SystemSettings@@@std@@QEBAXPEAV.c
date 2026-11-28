/*
 * XREFs of ??R?$default_delete@VApplicationHelpers@RadialControllerSettings@SystemSettings@@@std@@QEBAXPEAVApplicationHelpers@RadialControllerSettings@SystemSettings@@@Z @ 0x180211640
 * Callers:
 *     ??1?$unique_ptr@VApplicationHelpers@RadialControllerSettings@SystemSettings@@U?$default_delete@VApplicationHelpers@RadialControllerSettings@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18021072C (--1-$unique_ptr@VApplicationHelpers@RadialControllerSettings@SystemSettings@@U-$default_delete@V.c)
 *     ?OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x1802133F0 (-OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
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
