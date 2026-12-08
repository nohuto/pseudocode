/*
 * XREFs of ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z
 * Callers:
 *     ??R_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@QEAA@XZ
 *     ?_GetImageDimensions@CSlideshowWorker@@AEAA_NPEBGPEAUtagSIZE@@@Z
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetStreamFromParsingName(const unsigned __int16 *a1, __int64 a2, struct IStream **a3)
{
  __int64 v5; // r8
  const char *v6; // r9
  int Data; // ebx
  HRESULT v8; // eax
  LPBC ppbc; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem2 *ppv; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v12[4]; // [rsp+40h] [rbp-20h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Data = CreateItemFromPathFindData(a1, &ppv, v5, v6);
  if ( Data >= 0 )
  {
    ppbc = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
    ppbc = 0LL;
    v8 = CreateBindCtx(0, &ppbc);
    if ( v8 < 0
      || (v12[1] = 0,
          v12[2] = 0,
          v12[3] = 0,
          v12[0] = 16,
          v8 = ((__int64 (__fastcall *)(LPBC, _DWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v12),
          Data = v8,
          v8 >= 0) )
    {
      Data = v8;
      if ( v8 >= 0 )
      {
        Data = ((__int64 (__fastcall *)(struct IShellItem2 *, LPBC, const GUID *, GUID *, struct IStream **))ppv->lpVtbl->BindToHandler)(
                 ppv,
                 ppbc,
                 &BHID_Stream,
                 &GUID_0000000c_0000_0000_c000_000000000046,
                 a3);
      }
    }
    else
    {
      SafeRelease<IViewSettings>((IUnknown *)&ppbc);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Data;
}
