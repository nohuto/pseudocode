/*
 * XREFs of ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180165C0C
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800F8AB0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x180506258 (-_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x18012BEF8 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 *     ?ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z @ 0x1801660CC (-ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x1801663B4 (ParseWallpaperFilenameForAppcompat.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180166588 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x1801665F4 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x18019D73C (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ @ 0x1801EF5F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ @ 0x1801F012C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@de.c)
 *     ?TryHit@TranscodeCache@@YAJPEBG0PEAI1PEAM@Z @ 0x180214D00 (-TryHit@TranscodeCache@@YAJPEBG0PEAI1PEAM@Z.c)
 *     ??$WallpaperTranscodeCacheDecision@_N_NAEAY0BA@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0BA@$$CBG@Z @ 0x180216DE8 (--$WallpaperTranscodeCacheDecision@_N_NAEAY0BA@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180271BF8 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??$WallpaperTranscodeCacheDecision@_N_NAEAY0BE@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0BE@$$CBG@Z @ 0x1804FF708 (--$WallpaperTranscodeCacheDecision@_N_NAEAY0BE@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0.c)
 *     ?_ReencodeTranscodedAsJpeg@CTranscodedImage@@IEAAJPEBGI@Z @ 0x180505EB8 (-_ReencodeTranscodedAsJpeg@CTranscodedImage@@IEAAJPEBGI@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61412580@@@details@wil@@QEAA_NXZ @ 0x180506C3C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61412580@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperInContainer@@@details@wil@@QEAA_NXZ @ 0x180506D5C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperInContainer@@@d.c)
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z @ 0x180507630 (-s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z.c)
 *     ?Discard@TranscodeCache@@YAXXZ @ 0x18051DBA8 (-Discard@TranscodeCache@@YAXXZ.c)
 *     ?Populate@TranscodeCache@@YAXPEBG0IIM@Z @ 0x18051DDEC (-Populate@TranscodeCache@@YAXPEBG0IIM@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTranscodedImage::_TranscodeFile(CTranscodedImage *this, char *a2, char *a3, float *a4)
{
  TranscodeCache *v9; // rcx
  unsigned int v10; // eax
  int v11; // ebx
  unsigned int v12; // r9d
  unsigned int v13; // eax
  int v14; // eax
  unsigned int v15; // esi
  HRESULT v16; // eax
  char v17; // al
  unsigned int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  wil::details::in1diag3 *v21; // rcx
  __int64 v22; // rdx
  CTranscodedImage *v23; // rcx
  unsigned int v24; // r8d
  float *ppstm; // [rsp+28h] [rbp-D8h]
  char v26; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v27[3]; // [rsp+41h] [rbp-BFh] BYREF
  unsigned __int16 v28[2]; // [rsp+44h] [rbp-BCh] BYREF
  IStream *v29; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  __int128 FileInformation; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v32; // [rsp+68h] [rbp-98h]
  char *v33; // [rsp+78h] [rbp-88h]
  WCHAR pszPath[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v35[264]; // [rsp+290h] [rbp+190h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+3F8h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
    return CTranscodedImage::s_TranscodeFile(a2, a3, (unsigned int *)this + 363, (unsigned int *)this + 364, a4);
  *a4 = 0.0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl)
    && *((_BYTE *)this + 605) )
  {
    TranscodeCache::Discard(v9);
    v26 = 1;
    v27[0] = 0;
    DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool,unsigned short const (&)[20]>(v27, &v26);
    *((_BYTE *)this + 605) = 0;
  }
  v10 = ParseWallpaperFilenameForAppcompat((LPCWSTR)a2, v35);
  v11 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x10F4,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v10,
          (__int64)&pstmTemplate,
          a2);
  if ( v11 >= 0 )
  {
    v13 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v35, pszPath, v12);
    v11 = wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            (void *)0x10F8,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)v13,
            (__int64)&pstmTemplate,
            (const char *)v35);
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::GetImpl'::`2'::impl) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
    {
      *(_DWORD *)v28 = 0;
      LODWORD(ppv) = 0;
      LODWORD(v29) = 0;
      if ( v11 < 0 )
        goto LABEL_30;
      if ( !TranscodeCache::TryHit(
              (TranscodeCache *)pszPath,
              (const unsigned __int16 *)a3,
              v28,
              (unsigned int *)&ppv,
              (unsigned int *)&v29,
              ppstm) )
      {
        *((_DWORD *)this + 363) = *(_DWORD *)v28;
        *((_DWORD *)this + 364) = (_DWORD)ppv;
        *(_DWORD *)a4 = (_DWORD)v29;
        v27[0] = 0;
        v26 = 1;
        DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool,unsigned short const (&)[16]>(&v26, v27);
        return 0LL;
      }
    }
    else if ( v11 < 0 )
    {
      goto LABEL_30;
    }
    ppv = 0LL;
    v16 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v11 = v16;
    v17 = v16 < 0 && (*(_WORD *)a2 || v16 != -2147024809);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x1116,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v11,
      v17,
      (bool)&pstmTemplate,
      (const char *)pszPath);
    if ( v11 < 0 )
    {
LABEL_29:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      goto LABEL_30;
    }
    v29 = 0LL;
    v18 = SHCreateStreamOnFileEx((LPCWSTR)a3, 0x1012u, 0x80u, 1, 0LL, &v29);
    v11 = wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            (void *)0x111A,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)v18,
            (__int64)&pstmTemplate,
            a3);
    if ( v11 >= 0 )
    {
      LOBYTE(v19) = 1;
      v20 = TranscodeImage(
              (struct IShellItem *)ppv,
              v19,
              v29,
              (unsigned int *)this + 363,
              (unsigned int *)this + 364,
              1,
              a4);
      v11 = v20;
      v21 = retaddr;
      if ( v20 < 0 )
      {
        v22 = 4384LL;
LABEL_27:
        wil::details::in1diag3::_Log_Hr(
          v21,
          (void *)v22,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v20);
        goto LABEL_28;
      }
      v20 = ((__int64 (__fastcall *)(IStream *, __int64))v29->lpVtbl->Commit)(v29, 4LL);
      v11 = v20;
      v21 = retaddr;
      if ( v20 < 0 )
      {
        v22 = 4386LL;
        goto LABEL_27;
      }
    }
LABEL_28:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
    goto LABEL_29;
  }
  v14 = ExecuteTranscoderInContainerAndWait(
          v35,
          (const unsigned __int16 *)a3,
          (unsigned int *)this + 363,
          (unsigned int *)this + 364);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10FE,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
LABEL_30:
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61412580>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61412580>::GetImpl'::`2'::impl) )
  {
    if ( v11 >= 0 )
    {
      if ( PathFileExistsW((LPCWSTR)a3) )
      {
        FileInformation = 0LL;
        v32 = 0LL;
        LODWORD(v33) = 0;
        if ( GetFileAttributesExW((LPCWSTR)a3, GetFileExInfoStandard, &FileInformation) )
        {
          if ( HIDWORD(v32) || (unsigned int)v33 >= 0x1312D00 )
          {
            LODWORD(ppstm) = (_DWORD)v33;
            wil::details::in1diag3::Log_HrMsg(
              retaddr,
              (void *)0x1137,
              (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)0x800700DFLL,
              (int)"Transcoded wallpaper %lu bytes >= limit %lu bytes, attempting JPEG fallback",
              (const char *)ppstm);
            if ( CTranscodedImage::_ReencodeTranscodedAsJpeg(v23, (const unsigned __int16 *)a3, v24) < 0 )
              v11 = wil::details::in1diag3::Log_HrMsg(
                      retaddr,
                      (void *)0x113C,
                      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                      (const char *)0x800700DFLL,
                      (int)"JPEG fallback exhausted all quality levels, transcoded file still too large",
                      (const char *)ppstm);
          }
        }
      }
    }
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    if ( v11 >= 0 )
      return (unsigned int)v11;
LABEL_42:
    *(_QWORD *)((char *)this + 1452) = 0LL;
    return (unsigned int)v11;
  }
  if ( v11 < 0 )
    goto LABEL_42;
  TranscodeCache::Populate(
    (TranscodeCache *)pszPath,
    (const unsigned __int16 *)a3,
    (const unsigned __int16 *)*((unsigned int *)this + 363),
    *((_DWORD *)this + 364),
    *(_DWORD *)a4,
    *(float *)&ppstm);
  return (unsigned int)v11;
}
