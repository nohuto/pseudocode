/*
 * XREFs of ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z
 * Callers:
 *     ?_IsTranscodedWallpaperLoaded@CTranscodedImage@@IEBA_NXZ
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?InitFromCache@CTranscodedImage@@QEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ
 *     ?IsValidHeader@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEBA_NXZ
 *     ?s_GetTranscodedImageData@CTranscodedImage@@KAJPEBGPEAUTRANSCODED_IMAGE_DATA@1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTranscodedImage::_GetTranscodedImageData(
        const WCHAR *this,
        struct CTranscodedImage::TRANSCODED_IMAGE_DATA *a2)
{
  unsigned int v5; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  DWORD Type; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+3Ch] [rbp-1Ch] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
  {
    return CTranscodedImage::s_GetTranscodedImageData(this + 566, a2);
  }
  hKey = 0LL;
  v5 = -2147467259;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 1u, &hKey) )
  {
    Type = 0;
    cbData = 800;
    if ( !RegQueryValueExW(hKey, this + 566, 0LL, &Type, (LPBYTE)a2, &cbData) && Type == 3 && cbData == 800 )
    {
      v5 = !CTranscodedImage::TRANSCODED_IMAGE_DATA::IsValidHeader(a2) ? 0x80004005 : 0;
    }
    RegCloseKey(hKey);
  }
  return v5;
}
