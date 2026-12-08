/*
 * XREFs of ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_FileDescToWin32FileData@@YAJPEBU_FILEDESCRIPTORW@@PEAU_WIN32_FIND_DATAW@@@Z
 *     ?_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     AddToDirList
 *     IsInDirList
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ValidateCreateFileFromClip(
        HWND a1,
        const struct _FILEDESCRIPTORW *a2,
        int a3,
        WCHAR *a4,
        struct YNLIST *a5)
{
  HANDLE FirstFileW; // rax
  __int64 v10; // rdi
  const char *v12; // r9
  ITEMIDLIST *v13; // rbx
  LPWSTR FileNameW; // rax
  int v15; // eax
  __int64 v16; // rbx
  __int64 v17; // r8
  __int64 v18; // rdi
  HRESULT v19; // eax
  const unsigned __int16 *v20; // rdx
  __int128 v21; // xmm0
  PWSTR pszPath; // [rsp+20h] [rbp-E0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+28h] [rbp-D8h] BYREF
  void *v24; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v26[5]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v27; // [rsp+54h] [rbp-ACh]
  int v28; // [rsp+6Ch] [rbp-94h]
  void *v29; // [rsp+70h] [rbp-90h]
  void *v30; // [rsp+78h] [rbp-88h]
  HWND v31; // [rsp+98h] [rbp-68h]
  _DWORD v32[4]; // [rsp+B0h] [rbp-50h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+C0h] [rbp-40h] BYREF
  struct _WIN32_FIND_DATAW v34; // [rsp+310h] [rbp+210h] BYREF
  struct _GUID Buffer[33]; // [rsp+560h] [rbp+460h] BYREF

  memset_0(&FindFileData, 0, sizeof(FindFileData));
  FirstFileW = FindFirstFileW(a4, &FindFileData);
  v10 = -1LL;
  if ( FirstFileW == (HANDLE)-1LL )
  {
    return 6LL;
  }
  FindClose(FirstFileW);
  wil::make_cotaskmem_string_nothrow((wil *)&pszPath, a4, 0xFFFFFFFFFFFFFFFFuLL, v12);
  v13 = (ITEMIDLIST *)pszPath;
  if ( !pszPath )
  {
    goto LABEL_7;
  }
  do
  {
    ++v10;
  }
  while ( pszPath[v10] );
  PathCchRemoveFileSpec(pszPath, v10 + 1);
  FileNameW = PathFindFileNameW(a4);
  v15 = ResolveShortNameCollisions((__int64)v13, (__int64)FileNameW, (__int64)&FindFileData);
  v13 = 0LL;
  if ( !v15 )
  {
LABEL_7:
    memset_0(&v34, 0, sizeof(v34));
    if ( (int)_FileDescToWin32FileData(a2, &v34) < 0 )
    {
      v16 = 7LL;
      goto LABEL_44;
    }
    ppv = v13;
    v24 = v13;
    if ( !GetWindowsDirectoryW((LPWSTR)Buffer, 0x104u) )
    {
      LOWORD(Buffer[0].Data1) = (_WORD)v13;
    }
    if ( PathCchAppend((PWSTR)Buffer, 0x104uLL, a2->cFileName) >= 0 )
    {
      pidl = v13;
      if ( (int)SHSimpleIDListFromFindDataAndFlags(Buffer, &v34, v17, (LPITEMIDLIST *)&pidl) >= 0 )
      {
        SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        ILFree((LPITEMIDLIST)pidl);
      }
    }
    v18 = 7LL;
    v19 = SHCreateItemFromParsingName(a4, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v24);
    if ( v19 < 0 )
    {
      if ( v19 == -2147024894 )
      {
        v18 = 6LL;
      }
      goto LABEL_43;
    }
    LOBYTE(v20) = (v34.dwFileAttributes & 0x10) == 0;
    if ( ((unsigned __int8)v20 & ((FindFileData.dwFileAttributes & 0x10) != 0)) != 0 )
    {
      _ReportCopyError(a1, v20);
      goto LABEL_43;
    }
    if ( (v34.dwFileAttributes & 0x10) != 0 && (FindFileData.dwFileAttributes & 0x10) == 0 )
    {
      _ReportCopyError(a1, v20);
      AddToDirList((__int64)a5 + 24, a4);
      goto LABEL_43;
    }
    if ( (unsigned int)IsInDirList((__int64)a5, a4) )
    {
LABEL_40:
      v18 = 6LL;
      goto LABEL_43;
    }
    if ( (unsigned int)IsInDirList((__int64)a5 + 24, a4) )
    {
      goto LABEL_43;
    }
    v18 = 2LL;
    memset_0(v26, 0, 0x68uLL);
    v26[0] = 104;
    v26[2] = 8;
    v26[3] = 2;
    v26[4] = 0;
    v28 = a3;
    v31 = a1;
    LODWORD(pidl) = 0;
    v32[0] = 0;
    v29 = ppv;
    v30 = v24;
    if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
    {
      v21 = STCONFIRM_REPLACE_STORAGE;
    }
    else
    {
      v27 = STCONFIRM_REPLACE_STREAM;
      if ( (FindFileData.dwFileAttributes & 4) != 0 )
      {
        v21 = STCONFIRM_REPLACE_SYSTEM_STREAM;
      }
      else
      {
        if ( (FindFileData.dwFileAttributes & 1) == 0 )
        {
          goto LABEL_28;
        }
        v21 = STCONFIRM_REPLACE_READONLY_STREAM;
      }
    }
    v27 = v21;
LABEL_28:
    if ( (int)STORAGE_SHConfirmOperation((__int64)v26, (__int64)&pidl, (__int64)v32) < 0 )
    {
      goto LABEL_43;
    }
    if ( (_DWORD)pidl )
    {
      if ( (_DWORD)pidl == 1 )
      {
        if ( v32[0] )
        {
          *((_DWORD *)a5 + 10) = 1;
        }
        else
        {
          AddToDirList((__int64)a5 + 24, a4);
        }
        v18 = 7LL;
        goto LABEL_43;
      }
      if ( (unsigned int)((_DWORD)pidl - 2) >= 2 )
      {
LABEL_43:
        SafeRelease<IViewSettings>((IUnknown *)&v24);
        SafeRelease<IViewSettings>((IUnknown *)&ppv);
        v16 = v18;
        goto LABEL_44;
      }
    }
    if ( v32[0] )
    {
      *((_DWORD *)a5 + 4) = 1;
    }
    else
    {
      AddToDirList((__int64)a5, a4);
    }
    goto LABEL_40;
  }
  v16 = 6LL;
LABEL_44:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
  return v16;
}
