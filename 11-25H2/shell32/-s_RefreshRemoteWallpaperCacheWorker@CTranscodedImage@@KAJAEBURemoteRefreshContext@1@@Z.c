/*
 * XREFs of ?s_RefreshRemoteWallpaperCacheWorker@CTranscodedImage@@KAJAEBURemoteRefreshContext@1@@Z @ 0x18050730C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8b697f11f38777b09329b6b574197e70_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180503FF0 (-Run@-$CTaskWrapper@V_lambda_8b697f11f38777b09329b6b574197e70_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x180119880 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x18050011C (--1CTranscodedImage@@UEAA@XZ.c)
 *     ?IsRemoteWallpaperPath@CMemoryCachedImage@@SA_NPEBG@Z @ 0x180503304 (-IsRemoteWallpaperPath@CMemoryCachedImage@@SA_NPEBG@Z.c)
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x180506258 (-_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180506B74 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTranscodedImage::s_RefreshRemoteWallpaperCacheWorker(
        const struct CTranscodedImage::RemoteRefreshContext *a1)
{
  const char *v2; // r9
  __int64 result; // rax
  WCHAR *v4; // rdi
  int v5; // eax
  unsigned int refreshed; // ebx
  _BYTE v7[1196]; // [rsp+30h] [rbp-B58h] BYREF
  unsigned __int16 v8[842]; // [rsp+4DCh] [rbp-6ACh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B88h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl);
    if ( *(int *)a1 >= -1 )
    {
      v4 = (WCHAR *)((char *)a1 + 4);
      if ( *((_WORD *)a1 + 2) )
      {
        if ( CMemoryCachedImage::IsRemoteWallpaperPath(v4) )
        {
          CTranscodedImage::CTranscodedImage((CTranscodedImage *)v7, *(_DWORD *)a1);
          v5 = StringCchCopyW((char *)v8, 128LL, (char *)a1 + 524);
          refreshed = v5;
          if ( v5 >= 0 )
            refreshed = CTranscodedImage::_RefreshRemoteWallpaperCache((CTranscodedImage *)v7, v4);
          else
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xF7A,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)v5);
          CTranscodedImage::~CTranscodedImage((CTranscodedImage *)v7);
          result = refreshed;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF77,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)0x800704C7LL);
          result = 2147943623LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF76,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF75,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)0x80070057LL);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF7D,
                           (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                           v2);
  }
  return result;
}
