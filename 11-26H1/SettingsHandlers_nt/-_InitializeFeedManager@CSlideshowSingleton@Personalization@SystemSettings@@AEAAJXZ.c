/*
 * XREFs of ?_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x1801A3E30
 * Callers:
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801A3860 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::_InitializeFeedManager(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  HRESULT Instance; // esi
  LPVOID *ppv; // rdi
  LPVOID v4; // rcx
  LPVOID v5; // rcx
  int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF

  Instance = 0;
  ppv = (LPVOID *)((char *)this + 1032);
  if ( !*((_QWORD *)this + 129) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 129);
    Instance = CoCreateInstance(&CLSID_SlideshowFeedManager, 0LL, 1u, &GUID_cc74a6af_371a_4fef_ba16_ee26f317db03, ppv);
    if ( Instance >= 0 )
    {
      v4 = *ppv;
      v7 = 0;
      if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)v4 + 88LL))(v4, &v7) >= 0 )
      {
        ppv = (LPVOID *)((char *)this + 1032);
        *((_BYTE *)this + 1012) = v7 != 0;
      }
      if ( *((_BYTE *)this + 1012) )
      {
        v5 = *ppv;
        v8 = 0;
        if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)v5 + 48LL))(v5, &v8) >= 0 )
          *((_BYTE *)this + 1011) = v8 != 0;
      }
    }
  }
  return (unsigned int)Instance;
}
