/*
 * XREFs of ?MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z @ 0x1803A9A34
 * Callers:
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1803A9B38 (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z @ 0x180105CCC (-ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall MRTUtils::MsAppxUriToFilePath(
        LPCWSTR pwzURI,
        const unsigned __int16 *a2,
        struct IResourceMap *a3,
        struct PACKAGE_INFO *a4)
{
  int v8; // ebx
  unsigned __int16 **v9; // r8
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  IUri *ppURI; // [rsp+38h] [rbp-18h] BYREF
  BSTR bstrString[2]; // [rsp+40h] [rbp-10h] BYREF

  ppURI = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppURI);
  v8 = CreateUri(pwzURI, 0x4000u, 0LL, &ppURI);
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    v8 = AppXIUriToFileIUri(ppURI, a2, a3, 1LL, &v11);
    if ( v8 >= 0 )
    {
      bstrString[0] = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v11 + 56LL))(v11, bstrString);
      if ( v8 >= 0 )
      {
        v8 = TileUtils::ConvertFileUriToFilePath(bstrString[0], (unsigned __int16 *)a4, v9);
        SysFreeString(bstrString[0]);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppURI);
  return (unsigned int)v8;
}
