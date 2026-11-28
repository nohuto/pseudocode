/*
 * XREFs of ?OnSingletonDeinit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x1801A37F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ShutdownRegistryChangeListener@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@UIRegistryChangeListener@@@WRL@Microsoft@@@Z @ 0x18019CE10 (-_ShutdownRegistryChangeListener@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJAEAV-$.c)
 *     ?Deinitialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAXXZ @ 0x18019E820 (-Deinitialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowSingleton::OnSingletonDeinit(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  SystemSettings::Personalization::CSlideshowFolderHelper::Deinitialize((SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 240));
  *((_DWORD *)this + 252) = 1;
  *((_BYTE *)this + 1012) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 129);
  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(v2, (__int64 *)this + 130);
  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(v3, (__int64 *)this + 131);
  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(v4, (__int64 *)this + 132);
  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(v5, (__int64 *)this + 133);
}
