/*
 * XREFs of ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1801A5964
 * Callers:
 *     ?ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18038929C (-ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18038937C (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x180489240 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z @ 0x1801A5FB0 (-_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1802501CC (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z @ 0x18038AA34 (-WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z.c)
 *     ?_HideMotw@CFilePropSheetPage@@AEAAXXZ @ 0x18038B840 (-_HideMotw@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x18039B784 (-_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 *     FailedApplyAttribsErrorDlg @ 0x18039C05C (FailedApplyAttribsErrorDlg.c)
 *     ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x18048A038 (-_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(
        CFilePropSheetPage *this,
        const unsigned __int16 *a2,
        HWND a3,
        int *a4)
{
  char *v4; // r14
  ITEMIDLIST *v5; // r13
  BOOL v6; // esi
  HRESULT Error; // ebx
  HWND v8; // r15
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  DWORD FileAttributesW; // r14d
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // eax
  BOOL v18; // r15d
  int v19; // esi
  int v20; // eax
  int v21; // ecx
  unsigned int v22; // eax
  int v23; // ecx
  unsigned int v24; // eax
  int *v25; // r14
  CFilePropSheetPage *v26; // rcx
  int InstanceAsAdmin; // eax
  int v28; // eax
  int v29; // eax
  LPITEMIDLIST v30; // rax
  int v31; // eax
  int v32; // eax
  LPITEMIDLIST v33; // rax
  int v34; // eax
  int v35; // eax
  LPVOID v36; // rcx
  HWND v39; // [rsp+30h] [rbp-48h]
  int v40; // [rsp+38h] [rbp-40h]
  int v41; // [rsp+3Ch] [rbp-3Ch]
  __int64 v43; // [rsp+40h] [rbp-38h]
  LPVOID ppv; // [rsp+50h] [rbp-28h] BYREF
  const unsigned __int16 *v45; // [rsp+58h] [rbp-20h] BYREF
  HRESULT v46; // [rsp+60h] [rbp-18h]
  int v47; // [rsp+64h] [rbp-14h]

  ppv = 0LL;
  v4 = (char *)this + 1288;
  v41 = 0;
  v5 = 0LL;
  *a4 = 0;
  v6 = 0;
  Error = 0;
  v8 = a3;
  v40 = 0;
  if ( (*((_DWORD *)this + 324) || *(_DWORD *)(*(_QWORD *)v4 + 656LL))
    && CFilePropSheetPage::_IsBadAttributeFile(this, a2) )
  {
    if ( *((_QWORD *)this + 6) )
    {
      v11 = *((_QWORD *)this + 7);
      LODWORD(v39) = *((_DWORD *)this + 24);
      HIDWORD(v39) = *((_DWORD *)this + 23);
      if ( v11 >= (unsigned __int64)v39 )
        v12 = v11 - (_QWORD)v39;
      else
        v12 = 0LL;
      *((_QWORD *)this + 7) = v12;
      *(_QWORD *)(*(_QWORD *)v4 + 664LL) -= v39;
LABEL_99:
      CFilePropSheetPage::_UpdateProgressBar(this);
    }
    goto LABEL_100;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !ppv )
      {
        v13 = *((_QWORD *)this + 178);
        if ( v13 )
        {
          ppv = (LPVOID)*((_QWORD *)this + 178);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
          v41 = 1;
        }
        else
        {
          Error = CoCreateInstance(
                    &CLSID_FilePropSheetPageHelper,
                    0LL,
                    1u,
                    &GUID_4169a239_f6cb_4924_99a4_cfada3608308,
                    &ppv);
          if ( Error < 0 )
            goto LABEL_42;
        }
      }
      v6 = 0;
      FileAttributesW = GetFileAttributesW(a2);
      if ( FileAttributesW == -1 )
      {
        Error = ResultFromKnownLastError();
        goto LABEL_42;
      }
      v15 = *((_QWORD *)this + 6);
      if ( v15 )
        (*(void (__fastcall **)(__int64, __int64, const unsigned __int16 *))(*(_QWORD *)v15 + 80LL))(v15, 2LL, a2);
      v16 = FileAttributesW & 0x1A31A7;
      v17 = *((_DWORD *)this + 333);
      v18 = (FileAttributesW & 6) == 6;
      if ( *((_DWORD *)this + 326) == v17 || (FileAttributesW & 0x10) != 0 )
      {
        v19 = v40;
      }
      else
      {
        if ( v17 )
          v16 = FileAttributesW & 0x1A31A6 | 1;
        else
          v16 = FileAttributesW & 0x1A31A6;
        v19 = 1;
      }
      v20 = *((_DWORD *)this + 334);
      if ( *((_DWORD *)this + 327) != v20 && (v16 & 4) == 0 )
      {
        if ( v20 )
          v16 = (unsigned int)v16 | 2;
        else
          v16 = (unsigned int)v16 & 0xFFFFFFFD;
        v19 = 1;
      }
      v21 = *((_DWORD *)this + 335);
      if ( *((_DWORD *)this + 328) != v21 )
      {
        v19 = 1;
        v22 = v16 & 0xFFFFFFDF;
        v16 = (unsigned int)v16 | 0x20;
        if ( !v21 )
          v16 = v22;
      }
      v23 = *((_DWORD *)this + 336);
      v40 = v19;
      if ( *((_DWORD *)this + 329) == v23 )
      {
        if ( !v19 )
        {
          v25 = a4;
          goto LABEL_56;
        }
      }
      else
      {
        v40 = 1;
        v24 = v16 | 0x2000;
        LODWORD(v16) = v16 & 0xFFFFDFFF;
        if ( !v23 )
          v16 = v24;
      }
      Error = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64))(*(_QWORD *)ppv + 24LL))(
                ppv,
                a2,
                v16);
      if ( Error < 0 )
        goto LABEL_40;
      v25 = a4;
      *a4 = 1;
LABEL_56:
      v28 = *((_DWORD *)this + 337);
      if ( *((_DWORD *)this + 330) != v28 && !v28 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(
                  ppv,
                  a2,
                  0LL);
        if ( Error < 0 )
          goto LABEL_40;
        *v25 = 1;
      }
      v29 = *((_DWORD *)this + 338);
      if ( *((_DWORD *)this + 331) != v29 && !v29 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  a2,
                  0LL,
                  *((unsigned int *)this + 348),
                  a3);
        if ( Error == -2147024864 )
        {
          v30 = ILCreateFromPathW(a2);
          v5 = v30;
          if ( v30 )
            SHChangeNotifySuspendResume(1LL, v30);
          Error = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                    ppv,
                    a2,
                    0LL,
                    *((unsigned int *)this + 348),
                    a3);
        }
        if ( Error < 0 )
        {
LABEL_40:
          v6 = v18;
LABEL_41:
          v8 = a3;
          goto LABEL_42;
        }
        *v25 = 1;
      }
      v31 = *((_DWORD *)this + 337);
      if ( *((_DWORD *)this + 330) != v31 && v31 == 1 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(
                  ppv,
                  a2,
                  1LL);
        if ( Error < 0 )
          goto LABEL_40;
        *v25 = 1;
      }
      if ( *((_BYTE *)this + 1328) && !*((_BYTE *)this + 1356) )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, a2);
        v6 = v18;
        if ( Error < 0 )
          goto LABEL_41;
        CFilePropSheetPage::_HideMotw(this);
        *v25 = 1;
      }
      v32 = *((_DWORD *)this + 338);
      v6 = v18;
      if ( *((_DWORD *)this + 331) == v32 || v32 != 1 )
        goto LABEL_41;
      if ( !*((_DWORD *)this + 324) && !(unsigned int)WarnUserAboutDecryptedParentFolder(a2, a3) )
      {
        Error = -2147467259;
        goto LABEL_100;
      }
      Error = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                ppv,
                a2,
                1LL,
                *((unsigned int *)this + 348),
                a3);
      if ( Error == -2147024864 )
      {
        v33 = ILCreateFromPathW(a2);
        v5 = v33;
        if ( v33 )
          SHChangeNotifySuspendResume(1LL, v33);
        Error = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  a2,
                  1LL,
                  *((unsigned int *)this + 348),
                  a3);
      }
      v6 = v18;
      v8 = a3;
      if ( Error >= 0 )
        *v25 = 1;
LABEL_42:
      if ( v5 )
      {
        SHChangeNotifySuspendResume(0LL, v5);
        ILFree(v5);
        v5 = 0LL;
      }
      if ( *((_DWORD *)this + 348) || !v8 )
        goto LABEL_96;
      if ( Error == -2147023661 || Error == -2147023673 )
        goto LABEL_100;
      if ( Error != -2147024891 )
        break;
      if ( v41 )
        goto LABEL_87;
      Error = 0;
      SafeRelease<IViewSettings>((__int64 *)&ppv);
      if ( !*((_QWORD *)this + 178) )
      {
        Error = CFilePropSheetPage::_ShowElevationDialog(v26, v8);
        if ( Error )
          goto LABEL_100;
        InstanceAsAdmin = CoCreateInstanceAsAdmin(
                            v8,
                            &CLSID_FilePropSheetPageHelper,
                            &GUID_4169a239_f6cb_4924_99a4_cfada3608308,
                            (void **)this + 178);
        Error = InstanceAsAdmin;
        if ( InstanceAsAdmin == -2147023673 )
          goto LABEL_100;
        if ( InstanceAsAdmin < 0 )
          goto LABEL_87;
      }
      ppv = (LPVOID)*((_QWORD *)this + 178);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
      v41 = 1;
    }
    if ( Error >= 0 )
      goto LABEL_97;
LABEL_87:
    if ( v6 && !(unsigned int)ShowSuperHidden() && !PathIsRootW(a2) )
      goto LABEL_96;
    v47 = 0;
    v45 = a2;
    v46 = Error;
    v34 = FailedApplyAttribsErrorDlg(v8, (LPARAM)&v45) - 4;
    if ( v34 )
      break;
    Error = 0;
  }
  v35 = v34 - 1;
  if ( v35 )
  {
    if ( v35 != 5 )
      goto LABEL_97;
    *((_DWORD *)this + 348) = 1;
  }
LABEL_96:
  Error = 0;
LABEL_97:
  if ( *((_QWORD *)this + 6) )
  {
    LODWORD(v43) = *((_DWORD *)this + 24);
    HIDWORD(v43) = *((_DWORD *)this + 23);
    *((_QWORD *)this + 7) += v43;
    goto LABEL_99;
  }
LABEL_100:
  v36 = ppv;
  ppv = 0LL;
  if ( v36 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v36 + 16LL))(v36);
  return Error >= 0;
}
