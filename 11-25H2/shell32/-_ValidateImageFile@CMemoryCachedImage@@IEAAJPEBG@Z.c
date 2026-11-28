/*
 * XREFs of ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x180150F3C
 * Callers:
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z @ 0x180150E50 (-Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x18002806C (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800FF7CC (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x180150DF4 (-Reset@CMemoryCachedImage@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ @ 0x1801EF5F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180271BF8 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMemoryCachedImage::_ValidateImageFile(CMemoryCachedImage *this, const unsigned __int16 *a2)
{
  int StreamFromParsingName; // eax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  wil::details::in1diag3 *v7; // rcx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  int v11; // ecx
  const char *v12; // rax
  IStream *v13; // rcx
  IStream *ppstm[2]; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v16[16]; // [rsp+40h] [rbp-19h] BYREF
  const char *v17; // [rsp+50h] [rbp-9h]
  FILETIME FileTime2; // [rsp+58h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  ppstm[0] = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppstm);
    StreamFromParsingName = SHCreateStreamOnFileEx(a2, 0, 0x80u, 0, 0LL, ppstm);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppstm);
    StreamFromParsingName = GetStreamFromParsingName(a2, v5, ppstm);
  }
  v6 = StreamFromParsingName;
  v7 = retaddr;
  if ( StreamFromParsingName < 0 )
  {
    v8 = (unsigned int)StreamFromParsingName;
    v9 = 571LL;
LABEL_8:
    wil::details::in1diag3::_Log_Hr(
      v7,
      (void *)v9,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v8);
    goto LABEL_19;
  }
  memset_0(v16, 0, 0x50uLL);
  v10 = ((__int64 (__fastcall *)(IStream *, _BYTE *, __int64))ppstm[0]->lpVtbl->Stat)(ppstm[0], v16, 1LL);
  v6 = v10;
  v7 = retaddr;
  if ( v10 < 0 )
  {
    v8 = (unsigned int)v10;
    v9 = 575LL;
    goto LABEL_8;
  }
  if ( !CMemoryCachedImage::IsSameFile(a2, (const unsigned __int16 *)this + 20)
    || CompareFileTime((const FILETIME *)this + 70, &FileTime2) )
  {
    v11 = HIDWORD(v17);
    v12 = v17;
  }
  else
  {
    v11 = HIDWORD(v17);
    v12 = v17;
    if ( HIDWORD(v17) )
      goto LABEL_18;
    if ( *((_DWORD *)this + 142) == (_DWORD)v17 )
    {
      v6 = 1;
      goto LABEL_19;
    }
  }
  if ( !v11 && (unsigned int)v12 < 0x1312D00 )
  {
    CMemoryCachedImage::Reset(this);
    *((FILETIME *)this + 70) = FileTime2;
    *((_DWORD *)this + 142) = (_DWORD)v17;
    goto LABEL_19;
  }
LABEL_18:
  v6 = wil::details::in1diag3::Log_HrMsg(
         retaddr,
         (void *)0x253,
         (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
         (const char *)0x80004005LL,
         (int)"%llu",
         v12);
LABEL_19:
  v13 = ppstm[0];
  if ( ppstm[0] )
  {
    ppstm[0] = 0LL;
    ((void (__fastcall *)(IStream *))v13->lpVtbl->Release)(v13);
  }
  return v6;
}
