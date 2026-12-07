/*
 * XREFs of ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 * Callers:
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 * Callees:
 *     ??$WallpaperTranscodeCacheDecision@_N_NAEAY0BA@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0BA@$$CBG@Z
 *     ??$WallpaperTranscodeCacheDecision@_N_NAEAY0BE@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0BE@$$CBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61412580@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperInContainer@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ReencodeTranscodedAsJpeg@CTranscodedImage@@IEAAJPEBGI@Z
 *     ?Discard@TranscodeCache@@YAXXZ
 *     ?ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Populate@TranscodeCache@@YAXPEBG0IIM@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z
 *     ?TryHit@TranscodeCache@@YAJPEBG0PEAI1PEAM@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ParseWallpaperFilenameForAppcompat
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTranscodedImage::_TranscodeFile(
        CTranscodedImage *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        float *a4)
{
  TranscodeCache *v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // eax
  int v12; // ebx
  unsigned int v13; // eax
  int v14; // eax
  unsigned int v15; // esi
  __int64 v16; // r8
  HRESULT v17; // eax
  char v18; // al
  unsigned int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  wil::details::in1diag3 *v22; // rcx
  __int64 v23; // rdx
  CTranscodedImage *v24; // rcx
  IStream **ppstm; // [rsp+28h] [rbp-D8h]
  IStream **ppstma; // [rsp+28h] [rbp-D8h]
  float *v27; // [rsp+30h] [rbp-D0h]
  char v28; // [rsp+40h] [rbp-C0h] BYREF
  char v29[3]; // [rsp+41h] [rbp-BFh] BYREF
  unsigned __int16 v30[2]; // [rsp+44h] [rbp-BCh] BYREF
  IStream *v31; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  __int128 FileInformation; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v34; // [rsp+68h] [rbp-98h]
  char *v35; // [rsp+78h] [rbp-88h]
  WCHAR pszPath[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR v37[264]; // [rsp+290h] [rbp+190h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+3F8h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
  {
    return CTranscodedImage::s_TranscodeFile(a2, a3, (unsigned int *)this + 363, (unsigned int *)this + 364, a4);
  }
  *a4 = 0.0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl)
    && *((_BYTE *)this + 605) )
  {
    TranscodeCache::Discard(v9);
    v28 = 1;
    v29[0] = 0;
    DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool,unsigned short const (&)[20]>(v29, &v28, v10);
    *((_BYTE *)this + 605) = 0;
  }
  v11 = ParseWallpaperFilenameForAppcompat(a2, v37);
  v12 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          3507LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v11,
          (unsigned __int64)&unk_180668D54,
          (const char *)a2);
  if ( v12 >= 0 )
  {
    v13 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v37, (char *)pszPath);
    v12 = wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            3511LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)v13,
            (unsigned __int64)&unk_180668D54,
            (const char *)v37);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::GetImpl'::`2'::impl) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
    {
      *(_DWORD *)v30 = 0;
      LODWORD(ppv) = 0;
      LODWORD(v31) = 0;
      if ( v12 < 0 )
      {
        goto LABEL_30;
      }
      if ( !(unsigned int)TranscodeCache::TryHit(pszPath, a3, v30, (unsigned int *)&ppv, (unsigned int *)&v31) )
      {
        *((_DWORD *)this + 363) = *(_DWORD *)v30;
        *((_DWORD *)this + 364) = (_DWORD)ppv;
        *(_DWORD *)a4 = (_DWORD)v31;
        v29[0] = 0;
        v28 = 1;
        DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool,unsigned short const (&)[16]>(
          &v28,
          v29,
          v16);
        return 0LL;
      }
    }
    else if ( v12 < 0 )
    {
      goto LABEL_30;
    }
    ppv = 0LL;
    v17 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v12 = v17;
    v18 = v17 < 0 && (*a2 || v17 != -2147024809);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      3541LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v12,
      v18,
      (unsigned __int64)&unk_180668D54,
      (const char *)pszPath);
    if ( v12 < 0 )
    {
LABEL_29:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      goto LABEL_30;
    }
    v31 = 0LL;
    v19 = SHCreateStreamOnFileEx(a3, 0x1012u, 0x80u, 1, 0LL, &v31);
    v12 = wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            3545LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)v19,
            (unsigned __int64)&unk_180668D54,
            (const char *)a3);
    if ( v12 >= 0 )
    {
      LOBYTE(v20) = 1;
      v21 = TranscodeImage(
              (struct IShellItem *)ppv,
              v20,
              v31,
              (unsigned int *)this + 363,
              (unsigned int *)this + 364,
              1,
              a4);
      v12 = v21;
      v22 = retaddr;
      if ( v21 < 0 )
      {
        v23 = 3551LL;
LABEL_27:
        wil::details::in1diag3::_Log_Hr(
          v22,
          v23,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v21);
        goto LABEL_28;
      }
      v21 = ((__int64 (__fastcall *)(IStream *, __int64))v31->lpVtbl->Commit)(v31, 4LL);
      v12 = v21;
      v22 = retaddr;
      if ( v21 < 0 )
      {
        v23 = 3553LL;
        goto LABEL_27;
      }
    }
LABEL_28:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v31);
    goto LABEL_29;
  }
  v14 = ExecuteTranscoderInContainerAndWait(v37, a3, (const WCHAR *)this + 726, (const WCHAR *)this + 728);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3517LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
LABEL_30:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61412580>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61412580>::GetImpl'::`2'::impl) )
  {
    if ( v12 >= 0 )
    {
      if ( PathFileExistsW(a3) )
      {
        FileInformation = 0LL;
        v34 = 0LL;
        LODWORD(v35) = 0;
        if ( GetFileAttributesExW(a3, GetFileExInfoStandard, &FileInformation) )
        {
          if ( HIDWORD(v34) || (unsigned int)v35 >= 0x1312D00 )
          {
            LODWORD(v27) = 20000000;
            LODWORD(ppstm) = (_DWORD)v35;
            wil::details::in1diag3::Log_HrMsg(
              retaddr,
              3574LL,
              (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)0x800700DFLL,
              (unsigned __int64)"Transcoded wallpaper %lu bytes >= limit %lu bytes, attempting JPEG fallback",
              (const char *)ppstm,
              v27);
            if ( (int)CTranscodedImage::_ReencodeTranscodedAsJpeg(v24, a3) < 0 )
            {
              v12 = wil::details::in1diag3::Log_HrMsg(
                      retaddr,
                      3579LL,
                      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                      (const char *)0x800700DFLL,
                      (unsigned __int64)"JPEG fallback exhausted all quality levels, transcoded file still too large",
                      (const char *)ppstma);
            }
          }
        }
      }
    }
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    if ( v12 >= 0 )
    {
      return (unsigned int)v12;
    }
LABEL_42:
    *(_QWORD *)((char *)this + 1452) = 0LL;
    return (unsigned int)v12;
  }
  if ( v12 < 0 )
  {
    goto LABEL_42;
  }
  TranscodeCache::Populate(
    (TranscodeCache *)pszPath,
    a3,
    (const unsigned __int16 *)*((unsigned int *)this + 363),
    *((_DWORD *)this + 364),
    *(_DWORD *)a4);
  return (unsigned int)v12;
}
