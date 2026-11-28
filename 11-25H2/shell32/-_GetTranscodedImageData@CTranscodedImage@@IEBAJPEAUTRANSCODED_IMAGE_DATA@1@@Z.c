/*
 * XREFs of ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1801EF498
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800F8AB0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x180169E30 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?_IsTranscodedWallpaperLoaded@CTranscodedImage@@IEBA_NXZ @ 0x180169F00 (-_IsTranscodedWallpaperLoaded@CTranscodedImage@@IEBA_NXZ.c)
 *     ?InitFromCache@CTranscodedImage@@QEAAJXZ @ 0x1801EF374 (-InitFromCache@CTranscodedImage@@QEAAJXZ.c)
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x180506258 (-_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ @ 0x1801EF5F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details.c)
 *     ?s_GetTranscodedImageData@CTranscodedImage@@KAJPEBGPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1801EF81C (-s_GetTranscodedImageData@CTranscodedImage@@KAJPEBGPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsValidHeader@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEBA_NXZ @ 0x180503404 (-IsValidHeader@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEBA_NXZ.c)
 */

__int64 __fastcall CTranscodedImage::_GetTranscodedImageData(
        const WCHAR *this,
        struct CTranscodedImage::TRANSCODED_IMAGE_DATA *a2)
{
  unsigned int v5; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  DWORD Type; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+3Ch] [rbp-1Ch] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
    return CTranscodedImage::s_GetTranscodedImageData(this + 566, a2);
  hKey = 0LL;
  v5 = -2147467259;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 1u, &hKey) )
  {
    Type = 0;
    cbData = 800;
    if ( !RegQueryValueExW(hKey, this + 566, 0LL, &Type, (LPBYTE)a2, &cbData) && Type == 3 && cbData == 800 )
      v5 = !CTranscodedImage::TRANSCODED_IMAGE_DATA::IsValidHeader(a2) ? 0x80004005 : 0;
    RegCloseKey(hKey);
  }
  return v5;
}
