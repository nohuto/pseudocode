/*
 * XREFs of ?_ShutdownRegistryChangeListener@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@UIRegistryChangeListener@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?OnSingletonDeinit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAXXZ
 *     ?OnSingletonDeinit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAXXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(
        __int64 a1,
        __int64 *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *a2 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 24LL))(*a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  }
  return v2;
}
