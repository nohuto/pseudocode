/*
 * XREFs of ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z @ 0x1804F7800
 * Callers:
 *     ?OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV?$shared_ptr@X@std@@@Z @ 0x1804F5E40 (-OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV-$shared_ptr@X@std@@@Z.c)
 * Callees:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x18001C3F0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z @ 0x1801574D0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1801BDE64 (-_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?s_GetSharedComposition@CWallpaperRenderer@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x1802161D0 (-s_GetSharedComposition@CWallpaperRenderer@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x1802343F0 (-v_Reset@CTranscodedImage@@UEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z @ 0x1804F36E8 (-CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z.c)
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1804F929C (-_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18050EAE4 (-GetDefaultDevice@Composition@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTranscodedImage::_CommitTranscodeResult(
        CTranscodedImage *this,
        const struct CTranscodedImage::AsyncTranscodeResult *a2,
        size_t *a3)
{
  int v5; // eax
  int v6; // eax
  const unsigned __int16 *v8; // rdx
  int v9; // eax
  int v10; // eax
  int v11; // r14d
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  int DefaultDevice; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rdx
  unsigned int v19; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+28h] [rbp-D8h] BYREF
  std::_Ref_count_base *v21; // [rsp+30h] [rbp-D0h]
  std::_Ref_count_base *v22[2]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v23[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  **((_BYTE **)this + 269) = 0;
  if ( *((_BYTE *)this + 2688) )
  {
    *((_BYTE *)this + 2688) = 0;
    v5 = StringCchCopyW((char *)v23, 260LL, (char *)this + 2168);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF76,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v5);
    *((_WORD *)this + 1084) = 0;
    v6 = CTranscodedImage::Init(this, v23, *((_BYTE *)this + 2689), *((_BYTE *)this + 2690));
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF7A,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v6);
    return 1LL;
  }
  if ( *((_DWORD *)a2 + 465) != *((_DWORD *)this + 536) )
    return 1LL;
  if ( *((_BYTE *)a2 + 1865) )
    CTranscodedImage::v_Reset(this);
  v8 = (const unsigned __int16 *)((char *)a2 + 1868);
  if ( *(int *)a2 >= 0 )
  {
    *((_DWORD *)this + 363) = *((_DWORD *)a2 + 462);
    *((_DWORD *)this + 364) = *((_DWORD *)a2 + 463);
    LOBYTE(a3) = *((_BYTE *)a2 + 1864);
    v10 = CMemoryCachedImage::Init((wchar_t *)this, v8, a3, 1);
    v11 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFA4,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v10);
    memset_0(v23, 0, 0x208uLL);
    v12 = StringCchCopyW((char *)v23, 260LL, (char *)this + 40);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFAB,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v12);
    if ( v11 < 0 )
      return (unsigned int)v11;
    if ( *((_BYTE *)a2 + 1867) )
    {
      v15 = CTranscodedImage::_SetTranscodedImageData(
              (const WCHAR *)this,
              (const struct CTranscodedImage::AsyncTranscodeResult *)((char *)a2 + 1044),
              v13,
              v14,
              v19);
      v11 = v15;
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xFB1,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v15);
      if ( v11 < 0 )
        return (unsigned int)v11;
    }
    if ( *((float *)a2 + 461) < 200.0 )
      return (unsigned int)v11;
    CWallpaperRenderer::s_GetSharedComposition(&v20);
    if ( !v20 )
    {
LABEL_38:
      if ( v21 )
        std::_Ref_count_base::_Decref(v21);
      return (unsigned int)v11;
    }
    *(_OWORD *)v22 = 0LL;
    DefaultDevice = Composition::GetDefaultDevice(v20, v22);
    v17 = retaddr;
    if ( DefaultDevice >= 0 )
    {
      DefaultDevice = CTranscodedImage::CreateHDRSourceImage(
                        (__int64 **)this,
                        (__int64)v22,
                        (const WCHAR *)a2 + 262,
                        *((float *)a2 + 461));
      v17 = retaddr;
      if ( DefaultDevice >= 0 )
        goto LABEL_36;
      v18 = 4029LL;
    }
    else
    {
      v18 = 4027LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v17,
      (void *)v18,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DefaultDevice);
LABEL_36:
    if ( v22[1] )
      std::_Ref_count_base::_Decref(v22[1]);
    goto LABEL_38;
  }
  if ( *v8 && (!*((_BYTE *)a2 + 1866) || *((_BYTE *)a2 + 1864)) )
  {
    LOBYTE(a3) = *((_BYTE *)a2 + 1864);
    return CMemoryCachedImage::Init((wchar_t *)this, v8, a3, 1);
  }
  else
  {
    if ( *((_BYTE *)a2 + 1866) )
    {
      if ( !*((_BYTE *)a2 + 1864) )
      {
        v9 = CMemoryCachedImage::_SaveFileToDisk(this, (const unsigned __int16 *)this + 306);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xF99,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v9);
      }
    }
    return *(unsigned int *)a2;
  }
}
