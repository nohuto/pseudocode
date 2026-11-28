/*
 * XREFs of ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804B57DC
 * Callers:
 *     ?_CopyThreadProc@CCopyThread@@AEAAJXZ @ 0x1804B776C (-_CopyThreadProc@CCopyThread@@AEAAJXZ.c)
 *     TransferFileContents @ 0x1804B7E28 (TransferFileContents.c)
 * Callees:
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18002923C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18003630C (--$Append@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180116BA4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1801543A4 (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180195BD0 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??0unique_hglobal_locked@wil@@QEAA@PEAX@Z @ 0x18026986C (--0unique_hglobal_locked@wil@@QEAA@PEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?GlobalUnlock@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802699E4 (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-GlobalUnlock@@YAH0@ZU-$integral_constant.c)
 *     ?CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z @ 0x1802757B4 (-CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180275A58 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802909A8 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x1802BA7EC (-_Throw_bad_optional_access@std@@YAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@details@wil@@QEAA_NXZ @ 0x180461144 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArr_ea_180461144.c)
 *     DataObj_SaveToFile @ 0x1804612C4 (DataObj_SaveToFile.c)
 *     ??$?4Uunique_hglobal_locked@wil@@$0A@@?$optional@Uunique_hglobal_locked@wil@@@std@@QEAAAEAV01@$$QEAUunique_hglobal_locked@wil@@@Z @ 0x1804B4FD8 (--$-4Uunique_hglobal_locked@wil@@$0A@@-$optional@Uunique_hglobal_locked@wil@@@std@@QEAAAEAV01@$$.c)
 *     ??1?$_Optional_destruct_base@Uunique_hglobal_locked@wil@@$0A@@std@@QEAA@XZ @ 0x1804B55A4 (--1-$_Optional_destruct_base@Uunique_hglobal_locked@wil@@$0A@@std@@QEAA@XZ.c)
 *     ?CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z @ 0x1804B56BC (-CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z.c)
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804B678C (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 *     ?GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ @ 0x1804B68FC (-GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ.c)
 *     ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x1804B6BFC (-Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z.c)
 *     ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x1804B6F44 (-MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x1804B70A0 (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?ShouldAddMotWTag@CCopyThread@@AEAA_NK@Z @ 0x1804B7328 (-ShouldAddMotWTag@CCopyThread@@AEAA_NK@Z.c)
 *     ?Size@CFileGroupDescriptorReader@@QEBAIXZ @ 0x1804B7378 (-Size@CFileGroupDescriptorReader@@QEBAIXZ.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1804B739C (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2963694904@@@details@wil@@QEAA_NXZ @ 0x1804B7D70 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_2963694904@@@details@wil@@QEAA_NX.c)
 *     EdpIsExcludedFromAutomaticEncryption @ 0x1804B7DEC (EdpIsExcludedFromAutomaticEncryption.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCopyThread::DoCopy(CCopyThread *this)
{
  unsigned __int64 TotalFileSize; // r13
  struct IProgressDialog *v3; // rax
  IUnknown *v4; // rsi
  int v5; // ebx
  int v6; // eax
  signed int DescriptorWithNameCleanup; // r14d
  HCURSOR CursorW; // rax
  int v9; // ecx
  struct IUnknownVtbl *lpVtbl; // rax
  int v11; // r12d
  char *v12; // rax
  __int64 *v13; // rax
  __int64 v14; // r15
  unsigned __int64 v15; // r12
  char IsEnabled; // al
  const unsigned __int16 *v17; // rbx
  PWSTR v18; // rax
  unsigned int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rax
  UINT v22; // edx
  unsigned __int16 *v23; // r8
  unsigned __int16 *v24; // r8
  DWORD FileAttributesW; // eax
  const char *v26; // r9
  DWORD dwFileAttributes; // eax
  int v28; // eax
  unsigned int v29; // eax
  __int64 v30; // r14
  int v31; // eax
  int v32; // eax
  HGLOBAL v33; // rcx
  const char *v35; // [rsp+30h] [rbp-D8h]
  int v36; // [rsp+38h] [rbp-D0h]
  int v37; // [rsp+3Ch] [rbp-CCh]
  LPCWSTR lpFileName; // [rsp+40h] [rbp-C8h] BYREF
  int v39; // [rsp+48h] [rbp-C0h]
  int v40; // [rsp+4Ch] [rbp-BCh]
  int v41[4]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v42; // [rsp+60h] [rbp-A8h]
  __int64 v43; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v44; // [rsp+70h] [rbp-98h]
  void *v45[2]; // [rsp+78h] [rbp-90h] BYREF
  HCURSOR hCursor; // [rsp+88h] [rbp-80h]
  HGLOBAL v47[2]; // [rsp+90h] [rbp-78h] BYREF
  HGLOBAL v48[2]; // [rsp+A0h] [rbp-68h]
  __int128 v49; // [rsp+B0h] [rbp-58h]
  HWND phwnd; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int16 *v51; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v52; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v53; // [rsp+D8h] [rbp-30h]
  __int64 v54; // [rsp+E0h] [rbp-28h]
  struct IFolderView2 *v55; // [rsp+E8h] [rbp-20h] BYREF
  __int16 v56; // [rsp+F0h] [rbp-18h] BYREF
  int v57; // [rsp+F2h] [rbp-16h]
  __int16 v58; // [rsp+F6h] [rbp-12h]
  __int64 v59; // [rsp+F8h] [rbp-10h]
  int v60; // [rsp+100h] [rbp-8h]
  int v61; // [rsp+104h] [rbp-4h]
  __int64 v62; // [rsp+108h] [rbp+0h]
  __int16 v63; // [rsp+110h] [rbp+8h] BYREF
  int v64; // [rsp+112h] [rbp+Ah]
  __int16 v65; // [rsp+116h] [rbp+Eh]
  __int64 v66; // [rsp+118h] [rbp+10h]
  int v67; // [rsp+120h] [rbp+18h]
  int v68; // [rsp+124h] [rbp+1Ch]
  __int64 v69; // [rsp+128h] [rbp+20h]
  struct tagSTGMEDIUM hMem; // [rsp+130h] [rbp+28h] BYREF
  STGMEDIUM v71; // [rsp+148h] [rbp+40h] BYREF
  int v72; // [rsp+160h] [rbp+58h] BYREF
  STGMEDIUM v73; // [rsp+168h] [rbp+60h] BYREF
  __int128 v74; // [rsp+180h] [rbp+78h]
  int v75; // [rsp+190h] [rbp+88h]
  int v76; // [rsp+194h] [rbp+8Ch]
  int v77; // [rsp+198h] [rbp+90h]
  _BYTE v78[8]; // [rsp+1A0h] [rbp+98h] BYREF
  __int64 v79; // [rsp+1A8h] [rbp+A0h]
  char v80; // [rsp+1B0h] [rbp+A8h]
  struct _FILEDESCRIPTORW v81; // [rsp+1B8h] [rbp+B0h] BYREF
  WCHAR Buffer[264]; // [rsp+408h] [rbp+300h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+650h] [rbp+548h]

  TotalFileSize = 0LL;
  *(_OWORD *)v41 = 0LL;
  v42 = 0LL;
  v3 = CProgressDialog_Create(5954 - (unsigned int)(*((_DWORD *)this + 12) != 1));
  v4 = (IUnknown *)v3;
  *(_QWORD *)v41 = v3;
  v5 = 0;
  if ( v3 )
  {
    ((void (__fastcall *)(struct IProgressDialog *, _QWORD, _QWORD, __int64, _QWORD))v3->lpVtbl->SetAnimation)(
      v3,
      *((_QWORD *)this + 2),
      0LL,
      2LL,
      0LL);
    LoadStringW(g_hinst, 5978 - (*((_DWORD *)this + 12) != 1), Buffer, 260);
    ((void (__fastcall *)(IUnknown *, __int64, WCHAR *, _QWORD, _QWORD))v4->lpVtbl[3].AddRef)(v4, 2LL, Buffer, 0LL, 0LL);
  }
  v55 = 0LL;
  UnMarshalFromGIT(*((_DWORD *)this + 14), &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v55);
  v6 = *((_DWORD *)this + 12);
  v74 = 0LL;
  v75 = 1;
  v76 = v6;
  v77 = 1;
  memset(&v73, 0, sizeof(v73));
  DescriptorWithNameCleanup = CFileGroupDescriptorReader::Initialize(
                                (CFileGroupDescriptorReader *)&v73,
                                *((struct IDataObject **)this + 4));
  if ( DescriptorWithNameCleanup >= 0 )
  {
    v39 = 0;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    hCursor = SetCursor(CursorW);
    if ( v4 )
    {
      TotalFileSize = CFileGroupDescriptorReader::GetTotalFileSize((CFileGroupDescriptorReader *)&v73);
      v42 = TotalFileSize;
      if ( (_QWORD)v74 )
        v9 = *(_DWORD *)(v74 + 4);
      else
        v9 = *(_DWORD *)(*((_QWORD *)&v74 + 1) + 4LL);
      lpVtbl = v4->lpVtbl;
      if ( (v9 & 0x4000) != 0 )
      {
        ((void (__fastcall *)(IUnknown *, __int64, _QWORD))lpVtbl[4].QueryInterface)(v4, 1LL, 0LL);
      }
      else
      {
        ((void (__fastcall *)(IUnknown *))lpVtbl[1].AddRef)(v4);
        ((void (__fastcall *)(IUnknown *))v4->lpVtbl->Release)(v4);
        v4 = 0LL;
        *(_QWORD *)v41 = 0LL;
      }
    }
    phwnd = 0LL;
    if ( IUnknown_GetWindow(v4, &phwnd) < 0 )
      phwnd = (HWND)*((_QWORD *)this + 2);
    *(_OWORD *)v47 = 0LL;
    *(_OWORD *)v48 = 0LL;
    v49 = 0LL;
    memset(&hMem, 0, sizeof(hMem));
    v56 = word_180742610;
    v57 = 0;
    v58 = 0;
    v59 = 0LL;
    v60 = 1;
    v61 = -1;
    v62 = 1LL;
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int16 *, struct tagSTGMEDIUM *))(**((_QWORD **)this + 4) + 24LL))(
            *((_QWORD *)this + 4),
            &v56,
            &hMem);
    v37 = v11;
    if ( v11 >= 0 )
    {
      v12 = (char *)GlobalLock(hMem.hBitmap);
      *((_QWORD *)this + 14) = v12;
      if ( v12 )
        *((_QWORD *)this + 14) = v12 + 8;
    }
    v43 = 0LL;
    v80 = 0;
    memset(&v71, 0, sizeof(v71));
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::GetImpl'::`2'::impl) )
    {
      if ( !*((_BYTE *)this + 136) )
      {
        v63 = word_180742642;
        v64 = 0;
        v65 = 0;
        v66 = 0LL;
        v67 = 1;
        v68 = -1;
        v69 = 1LL;
        if ( (*(int (__fastcall **)(_QWORD, __int16 *, STGMEDIUM *))(**((_QWORD **)this + 4) + 24LL))(
               *((_QWORD *)this + 4),
               &v63,
               &v71) >= 0
          && v71.tymed == 1 )
        {
          v13 = (__int64 *)wil::unique_hglobal_locked::unique_hglobal_locked(
                             (wil::unique_hglobal_locked *)v45,
                             v71.hBitmap);
          std::optional<wil::unique_hglobal_locked>::operator=<wil::unique_hglobal_locked,0>((__int64)v78, v13);
          wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v45);
          if ( !v80 )
            std::_Throw_bad_optional_access();
          v43 = v79;
        }
      }
    }
    v36 = 0;
    v14 = 0LL;
    if ( CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v73) )
    {
      v15 = *(_QWORD *)&v41[2];
      while ( 1 )
      {
        memset_0(&v81, 0, sizeof(v81));
        DescriptorWithNameCleanup = CFileGroupDescriptorReader::GetDescriptorWithNameCleanup(
                                      (CFileGroupDescriptorReader *)&v73,
                                      *((PCWSTR *)this + 3),
                                      v14,
                                      &v81);
        if ( DescriptorWithNameCleanup < 0 )
        {
LABEL_97:
          v11 = v37;
          v5 = v36;
          break;
        }
        lpFileName = 0LL;
        if ( (int)PathAlloc::Append<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,260>(
                    *((_QWORD *)this + 3),
                    (__int64)v81.cFileName,
                    (void **)&lpFileName) < 0 )
        {
          DescriptorWithNameCleanup = -2147024774;
          goto LABEL_96;
        }
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_2963694904>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_2963694904>::GetImpl'::`2'::impl);
        v17 = lpFileName;
        if ( IsEnabled
          && !(unsigned int)SHWindowsPolicy(&POLID_AllowAllCopyFGDDestinations)
          && (PathComparePaths(*((_QWORD *)this + 3), v17) & 8) == 0 )
        {
          DescriptorWithNameCleanup = -2147024773;
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            776LL,
            (__int64)"shell\\shell32\\copyfgd.cpp",
            (const char *)0x8007007BLL,
            (unsigned __int64)"virtual file descriptor resolved outside the transfer destination",
            v35);
LABEL_93:
          *((_DWORD *)this + 12) = 0;
LABEL_96:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpFileName);
          goto LABEL_97;
        }
        if ( StrChrW(v81.cFileName, 0x5Cu) || (v18 = StrChrW(v81.cFileName, 0x2Fu), v72 = 1, v18) )
          v72 = 0;
        if ( (v81.dwFlags & 4) == 0 || (v40 = 1, (v81.dwFileAttributes & 0x10) == 0) )
          v40 = 0;
        DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, v17, 5LL);
        v19 = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v73);
        v20 = ValidateCreateFileFromClip(phwnd, &v81, v19 - (unsigned int)v14 - 1, v17, (struct YNLIST *)v47) - 2;
        if ( !v20 )
        {
          *((_DWORD *)this + 12) = 0;
          LODWORD(v14) = CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v73) - 1;
          DescriptorWithNameCleanup = -2147023673;
          goto LABEL_90;
        }
        v21 = v20 - 4;
        if ( v21 )
        {
          if ( v21 == 1 )
          {
            *((_DWORD *)this + 12) = 0;
            goto LABEL_90;
          }
        }
        else
        {
          ++v36;
        }
        if ( v4 )
        {
          v22 = 5974;
          if ( *((_DWORD *)this + 12) != 1 )
            v22 = 5976;
          LoadStringW(g_hinst, v22, Buffer, 260);
          v51 = 0LL;
          v52 = 0LL;
          v53 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &v51,
            Buffer,
            v81.cFileName);
          v23 = (unsigned __int16 *)&pszStart;
          if ( v51 )
            v23 = v51;
          ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *, __int64, _QWORD))v4->lpVtbl[3].AddRef)(
            v4,
            1LL,
            v23,
            1LL,
            0LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v51);
          v52 = -1LL;
          v53 = -1LL;
          CreateProgressStatusStr(*((const unsigned __int16 **)this + 3), (char **)&v51);
          v24 = (unsigned __int16 *)&pszStart;
          if ( v51 )
            v24 = v51;
          ((void (__fastcall *)(IUnknown *, __int64, unsigned __int16 *, __int64, _QWORD))v4->lpVtbl[3].AddRef)(
            v4,
            2LL,
            v24,
            1LL,
            0LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v51);
        }
        if ( v40 )
        {
          DescriptorWithNameCleanup = STORAGE_SHPathPrepareForWriteW(phwnd, 0LL, v17, 1LL);
          if ( DescriptorWithNameCleanup < 0 )
            goto LABEL_93;
          if ( (v81.dwFlags & 4) != 0 )
          {
            FileAttributesW = GetFileAttributesW(v17);
            if ( FileAttributesW == -1 )
            {
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0x352,
                (__int64)"shell\\shell32\\copyfgd.cpp",
                v26);
              dwFileAttributes = v81.dwFileAttributes;
            }
            else
            {
              dwFileAttributes = v81.dwFileAttributes | FileAttributesW;
            }
            SetFileAttributesW(v17, dwFileAttributes);
          }
          if ( *((_QWORD *)this + 16) )
          {
            if ( !(unsigned __int8)EdpIsExcludedFromAutomaticEncryption(v17) )
            {
              v28 = ProtectFileToIdentity(v17, *((_QWORD *)this + 16), 1LL);
              if ( v28 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x35A,
                  (int)"shell\\shell32\\copyfgd.cpp",
                  (const char *)(unsigned int)v28);
            }
          }
        }
        else
        {
          if ( DescriptorWithNameCleanup < 0 )
            goto LABEL_94;
          IUnknown_SetSite(*((IUnknown **)this + 4), v4);
          LOWORD(v51) = word_180742606;
          *(_DWORD *)((char *)&v51 + 2) = 0;
          HIWORD(v51) = 0;
          v52 = 0LL;
          v53 = __PAIR64__(v14, v75);
          v54 = 13LL;
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::GetImpl'::`2'::impl) )
          {
            v29 = -1;
            v30 = v43;
            if ( v43 )
            {
              if ( CCopyThread::ShouldAddMotWTag(this, *(_DWORD *)(v43 + 4 * v14)) )
                v29 = *(_DWORD *)(v30 + 4 * v14);
              else
                v29 = -1;
            }
            v31 = DataObj_SaveToFile(
                    *((struct IDataObject **)this + 4),
                    (__int64)&v51,
                    v17,
                    (__int64)&v81,
                    (struct PROGRESSINFO *)v41,
                    v29);
          }
          else
          {
            v31 = DataObj_SaveToFile(
                    *((struct IDataObject **)this + 4),
                    (__int64)&v51,
                    v17,
                    (__int64)&v81,
                    (struct PROGRESSINFO *)v41,
                    0xFFFFFFFF);
          }
          DescriptorWithNameCleanup = v31;
          if ( v31 >= 0 )
          {
            if ( *((_QWORD *)this + 16) )
            {
              if ( !(unsigned __int8)EdpIsExcludedFromAutomaticEncryption(v17) )
              {
                v32 = ProtectFileToIdentity(v17, *((_QWORD *)this + 16), 1LL);
                if ( v32 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x382,
                    (int)"shell\\shell32\\copyfgd.cpp",
                    (const char *)(unsigned int)v32);
              }
            }
          }
          IUnknown_SetSite(*((IUnknown **)this + 4), 0LL);
          v4 = *(IUnknown **)v41;
          if ( DescriptorWithNameCleanup == -2147023673 )
          {
            TotalFileSize = v42;
            v15 = *(_QWORD *)&v41[2];
            if ( *(_QWORD *)v41 )
            {
              v44 = __PAIR64__(v81.nFileSizeHigh, v81.nFileSizeLow);
              v15 = __PAIR64__(v81.nFileSizeHigh, v81.nFileSizeLow) + *(_QWORD *)&v41[2];
              *(_QWORD *)&v41[2] = v15;
              (*(void (__fastcall **)(int *, unsigned __int64, unsigned __int64))(**(_QWORD **)v41 + 72LL))(
                *(int **)v41,
                v15,
                v42);
              if ( ((unsigned int (__fastcall *)(IUnknown *))v4->lpVtbl[2].AddRef)(v4) )
                goto LABEL_96;
            }
            DescriptorWithNameCleanup = 0;
            goto LABEL_90;
          }
          if ( DescriptorWithNameCleanup < 0 )
          {
LABEL_94:
            MessageBoxIfNecessary(DescriptorWithNameCleanup, *((_DWORD *)this + 12), phwnd, v81.cFileName);
            *((_DWORD *)this + 12) = 0;
            goto LABEL_96;
          }
          TotalFileSize = v42;
          v15 = *(_QWORD *)&v41[2];
        }
        if ( v72 && *((_BYTE *)this + 52) )
        {
          *((_DWORD *)this + 30) = v39;
          if ( v37 >= 0 && 8 * (unsigned __int64)(unsigned int)(*((_DWORD *)this + 30) + 1) > GlobalSize(hMem.hBitmap) )
            *((_QWORD *)this + 14) = 0LL;
          if ( v55 )
            CCopyThread::PositionFileFromDrop(this, v55, v17);
          ++v39;
        }
        if ( v4 )
        {
          v45[0] = (void *)__PAIR64__(v81.nFileSizeHigh, v81.nFileSizeLow);
          v15 += __PAIR64__(v81.nFileSizeHigh, v81.nFileSizeLow);
          *(_QWORD *)&v41[2] = v15;
          ((void (__fastcall *)(IUnknown *, unsigned __int64, unsigned __int64))v4->lpVtbl[3].QueryInterface)(
            v4,
            v15,
            TotalFileSize);
          if ( ((unsigned int (__fastcall *)(IUnknown *))v4->lpVtbl[2].AddRef)(v4) )
          {
            DescriptorWithNameCleanup = -2147023673;
            goto LABEL_96;
          }
        }
LABEL_90:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpFileName);
        v14 = (unsigned int)(v14 + 1);
        if ( (unsigned int)v14 >= CFileGroupDescriptorReader::Size((CFileGroupDescriptorReader *)&v73) )
          goto LABEL_97;
      }
    }
    if ( v47[0] )
      GlobalFree(v47[0]);
    v33 = v48[1];
    if ( v48[1] )
      GlobalFree(v48[1]);
    if ( v11 >= 0 )
      ReleaseStgMediumHGLOBAL(v33, &hMem);
    if ( !DescriptorWithNameCleanup )
      DescriptorWithNameCleanup = v5 == 0;
    SetCursor(hCursor);
    ReleaseStgMedium(&v71);
    std::_Optional_destruct_base<wil::unique_hglobal_locked,0>::~_Optional_destruct_base<wil::unique_hglobal_locked,0>((__int64)v78);
    if ( DescriptorWithNameCleanup >= 0 )
    {
      v72 = *((_DWORD *)this + 12);
      DataObj_SetBlobWithIndex(*((struct IDataObject **)this + 4), word_18074261E, &v72, 4u);
      v72 = *((_DWORD *)this + 12);
      DataObj_SetBlobWithIndex(*((struct IDataObject **)this + 4), word_180742630, &v72, 4u);
    }
  }
  if ( v55 )
    ((void (__fastcall *)(struct IFolderView2 *))v55->lpVtbl->Release)(v55);
  if ( v4 )
  {
    ((void (__fastcall *)(IUnknown *))v4->lpVtbl[1].AddRef)(v4);
    ((void (__fastcall *)(IUnknown *))v4->lpVtbl->Release)(v4);
  }
  if ( v73.tymed == 1 && v73.hBitmap )
    GlobalUnlock(v73.hBitmap);
  ReleaseStgMedium(&v73);
  return (unsigned int)DescriptorWithNameCleanup;
}
