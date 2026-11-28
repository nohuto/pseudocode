/*
 * XREFs of ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x18002806C
 * Callers:
 *     ?_GetImageDimensions@CSlideshowWorker@@AEAA_NPEBGPEAUtagSIZE@@@Z @ 0x180027A70 (-_GetImageDimensions@CSlideshowWorker@@AEAA_NPEBGPEAUtagSIZE@@@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800F8AB0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x180150F3C (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ??R_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@QEAA@XZ @ 0x18050038C (--R_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@QEAA@XZ.c)
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x180506258 (-_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z.c)
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1805078D0 (-s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x180028184 (-CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetStreamFromParsingName(const unsigned __int16 *a1, __int64 a2, struct IStream **a3)
{
  int Data; // ebx
  HRESULT v6; // eax
  LPBC ppbc; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem2 *ppv; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v10[4]; // [rsp+40h] [rbp-20h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Data = CreateItemFromPathFindData(a1, &ppv);
  if ( Data >= 0 )
  {
    ppbc = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
    ppbc = 0LL;
    v6 = CreateBindCtx(0, &ppbc);
    if ( v6 < 0
      || (v10[1] = 0,
          v10[2] = 0,
          v10[3] = 0,
          v10[0] = 16,
          v6 = ((__int64 (__fastcall *)(LPBC, _DWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v10),
          Data = v6,
          v6 >= 0) )
    {
      Data = v6;
      if ( v6 >= 0 )
        Data = ((__int64 (__fastcall *)(struct IShellItem2 *, LPBC, const GUID *, GUID *, struct IStream **))ppv->lpVtbl->BindToHandler)(
                 ppv,
                 ppbc,
                 &BHID_Stream,
                 &GUID_0000000c_0000_0000_c000_000000000046,
                 a3);
    }
    else
    {
      SafeRelease<IViewSettings>((__int64 *)&ppbc);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Data;
}
