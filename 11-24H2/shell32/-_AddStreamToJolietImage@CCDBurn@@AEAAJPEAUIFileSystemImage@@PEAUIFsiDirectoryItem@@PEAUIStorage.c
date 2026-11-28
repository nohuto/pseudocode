/*
 * XREFs of ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x180253A74
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x1802536F8 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800156D0 (ShellConstructMessageStringW.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ResultFromLastError @ 0x180223E78 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x18024F2B4 (-Append@CComBSTR@ATL@@QEAAJPEBGH@Z.c)
 *     FileTimeToVariantTime @ 0x18025ECB0 (FileTimeToVariantTime.c)
 *     SHFusionDialogBoxParam @ 0x18057B7C8 (SHFusionDialogBoxParam.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCDBurn::_AddStreamToJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct IStorage *a4,
        struct tagSTATSTG *a5,
        const unsigned __int16 *a6)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // edi
  WCHAR *v12; // r15
  void *v13; // rbx
  __int64 v14; // rdi
  OLECHAR *v15; // rcx
  OLECHAR i; // ax
  OLECHAR *v17; // rbx
  UINT v18; // eax
  OLECHAR *v19; // rbx
  UINT v20; // eax
  BSTR v21; // rax
  OLECHAR *v22; // rbx
  bool v23; // r14
  bool v24; // r14
  bool v25; // r14
  __int64 v26; // rdx
  signed int Error; // eax
  PCWSTR pszStart; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  __int128 FileInformation; // [rsp+68h] [rbp-98h] BYREF
  FILETIME FileTime[2]; // [rsp+78h] [rbp-88h] BYREF
  int v34; // [rsp+88h] [rbp-78h]
  WCHAR pszPathOut[264]; // [rsp+90h] [rbp-70h] BYREF

  v31 = 0LL;
  v11 = ((__int64 (__fastcall *)(struct IStorage *, LPOLESTR, _QWORD, _QWORD, _DWORD, __int64 *))a4->lpVtbl->OpenStream)(
          a4,
          a5->pwcsName,
          0LL,
          0LL,
          0,
          &v31);
  if ( v11 >= 0 )
  {
    pszStart = 0LL;
    v11 = _AllocString<CTCoAllocPolicy>(v10, v9, a5->pwcsName, (char **)&pszStart);
    if ( v11 < 0 )
    {
LABEL_51:
      if ( v11 == -1062555360 )
      {
        v11 = 0;
        *((_QWORD *)this + 94) += a5->cbSize.QuadPart;
      }
      else
      {
        *((_QWORD *)this + 94) = 0LL;
      }
      goto LABEL_54;
    }
    v12 = (WCHAR *)pszStart;
    if ( StrChrW(pszStart, 0x3Bu) )
    {
      if ( !*((_DWORD *)this + 191) )
      {
        v13 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 12622LL, v12);
        v14 = SHFusionDialogBoxParam(
                g_hinst,
                (LPCWSTR)0x474,
                *((HWND *)this + 87),
                (DLGPROC)CCDBurn::s_ReplaceFilenameDlgProc,
                (LPARAM)v13);
        LocalFree(v13);
        if ( v14 == 7 )
        {
          v11 = -2147023673;
          goto LABEL_49;
        }
        if ( v14 != 6 )
          *((_DWORD *)this + 191) = 1;
      }
      v15 = v12;
      for ( i = *v12; i; i = *v15 )
      {
        if ( i == 59 )
          *v15 = 44;
        ++v15;
      }
    }
    pszStart = 0LL;
    v11 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, PCWSTR *))a3->lpVtbl->get_FullPath)(a3, &pszStart);
    if ( v11 >= 0 )
    {
      v17 = SysAllocString(L"\\");
      v18 = SysStringLen(v17);
      ATL::CComBSTR::Append((BSTR *)&pszStart, v17, v18);
      SysFreeString(v17);
      v19 = SysAllocString(v12);
      v20 = SysStringLen(v19);
      ATL::CComBSTR::Append((BSTR *)&pszStart, v19, v20);
      SysFreeString(v19);
      LODWORD(v30) = 0;
      v11 = ((__int64 (__fastcall *)(struct IFileSystemImage *, PCWSTR, __int64 *))a2->lpVtbl->Exists)(
              a2,
              pszStart,
              &v30);
      if ( v11 >= 0 )
      {
        if ( (_DWORD)v30 == 2 )
        {
          if ( !*((_DWORD *)this + 190) )
          {
            if ( ShellMessageBoxW(g_hinst, *((HWND *)this + 87), (LPCWSTR)0x313C, (LPCWSTR)0x3110, 0x134u) == 6 )
              *((_DWORD *)this + 190) = 1;
            else
              v11 = -2147023673;
          }
        }
        else if ( (_DWORD)v30 == 1 )
        {
          v11 = -2147024844;
        }
      }
    }
    SysFreeString((BSTR)pszStart);
    if ( v11 < 0 )
    {
LABEL_49:
      CoTaskMemFree(v12);
      if ( v11 >= 0 )
      {
        *((_QWORD *)this + 93) += a5->cbSize.QuadPart;
        goto LABEL_54;
      }
      goto LABEL_51;
    }
    v21 = SysAllocString(v12);
    v22 = v21;
    if ( !v21 )
    {
      v11 = -2147024882;
      goto LABEL_48;
    }
    v11 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, BSTR, __int64))a3->lpVtbl->AddFile)(a3, v21, v31);
    if ( v11 < 0 )
    {
LABEL_48:
      SysFreeString(v22);
      goto LABEL_49;
    }
    pszStart = 0LL;
    v11 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, OLECHAR *, PCWSTR *))a3->lpVtbl->get_Item)(
            a3,
            v22,
            &pszStart);
    if ( v11 >= 0 )
    {
      if ( PathCchCombine(pszPathOut, 0x104uLL, a6, a5->pwcsName) < 0 )
        goto LABEL_57;
      FileInformation = 0LL;
      *(_OWORD *)&FileTime[0].dwLowDateTime = 0LL;
      v34 = 0;
      if ( GetFileAttributesExW(pszPathOut, GetFileExInfoStandard, &FileInformation) )
      {
        v30 = 0LL;
        v23 = (int)FileTimeToVariantTime((FILETIME *)((char *)&FileInformation + 4)) >= 0
           && (*(int (__fastcall **)(PCWSTR))(*(_QWORD *)pszStart + 80LL))(pszStart) >= 0;
        v24 = (int)FileTimeToVariantTime((FILETIME *)((char *)&FileInformation + 12)) >= 0
           && (*(int (__fastcall **)(PCWSTR))(*(_QWORD *)pszStart + 96LL))(pszStart) >= 0
           && v23;
        v25 = (int)FileTimeToVariantTime((FILETIME *)&FileTime[0].dwHighDateTime) >= 0
           && (*(int (__fastcall **)(PCWSTR))(*(_QWORD *)pszStart + 112LL))(pszStart) >= 0
           && v24;
        v26 = (unsigned int)FileInformation;
        LOWORD(v26) = -((FileInformation & 2) != 0);
        if ( (*(int (__fastcall **)(PCWSTR, __int64))(*(_QWORD *)pszStart + 128LL))(pszStart, v26) >= 0 && v25 )
          goto LABEL_46;
        Error = -2147467259;
      }
      else
      {
        Error = ResultFromLastError();
      }
      if ( Error < 0 )
      {
LABEL_57:
        if ( !*((_DWORD *)this + 192) )
        {
          if ( ShellMessageBoxW(g_hinst, *((HWND *)this + 87), (LPCWSTR)0x313D, (LPCWSTR)0x3110, 0x134u) == 6 )
            *((_DWORD *)this + 192) = 1;
          else
            v11 = -2147023673;
        }
      }
    }
LABEL_46:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pszStart);
    goto LABEL_48;
  }
LABEL_54:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v31);
  return (unsigned int)v11;
}
