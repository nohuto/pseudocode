/*
 * XREFs of ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAPEAUISwitchThumbnailFactory@@@Z @ 0x180045940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18000E3A8 (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailFactory@@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QEAPEAVCSwitchThumbnailDeviceManager@@@Z @ 0x1800459F4 (--$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSwitchThumbnailDeviceManager::CreateFactoryForWindow(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 v6; // rsi
  int v7; // ebx
  __int64 v8; // rcx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, _QWORD *); // [rsp+50h] [rbp+30h] BYREF
  __int64 v11; // [rsp+58h] [rbp+38h] BYREF
  int v12; // [rsp+60h] [rbp+40h] BYREF
  __int64 v13; // [rsp+68h] [rbp+48h] BYREF

  v12 = a3;
  v11 = a2;
  *a4 = 0LL;
  v6 = a1 - 88;
  v7 = CSwitchThumbnailDeviceManager::_EnsureDevice((CSwitchThumbnailDeviceManager *)(a1 - 88));
  if ( v7 >= 0 )
  {
    v10 = 0LL;
    v13 = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailFactory,CSwitchThumbnailFactory,HWND__ * &,enum DCOMPOSITION_BITMAP_INTERPOLATION_MODE &,CSwitchThumbnailDeviceManager *>(
           &v10,
           &v11,
           &v12,
           &v13);
    if ( v7 >= 0 )
    {
      v7 = (**v10)(v10, &GUID_3bb2b41c_a03f_4e91_87af_46a21b23a806, a4);
      if ( v7 >= 0 )
        ++*(_DWORD *)(a1 + 136);
    }
    v8 = (__int64)v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v7;
}
