/*
 * XREFs of ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z
 * Callers:
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ
 *     ?_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z
 *     ?CreateSizeThread@CFolderContentsInfo@@QEAAXXZ
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z
 *     __security_check_cookie
 *     memset_0
 *     PathGetClusterSize
 *     SetDateTimeTextEx
 *     ShellConstructMessageStringW
 */

void __fastcall CFilePropSheetPage::_UpdateSizeField(
        CFilePropSheetPage *this,
        const struct _WIN32_FIND_DATAW *p_FindFileData)
{
  CFolderContentsInfo *v4; // rcx
  const WCHAR **v5; // rbx
  const WCHAR *v6; // r14
  const WCHAR *v7; // rcx
  FILETIME *p_ftLastAccessTime; // r8
  int v9; // edx
  DWORD v10; // r9d
  wchar_t *v11; // rcx
  bool v12; // zf
  unsigned __int64 ClusterSize; // r15
  char *v14; // rbx
  __int64 v15; // rax
  const WCHAR *v16; // rax
  WCHAR *v17; // rbx
  const unsigned __int16 *v18; // rcx
  char *v19; // rbx
  __int64 v20; // rax
  const WCHAR *v21; // rax
  WCHAR *v22; // rbx
  PWSTR v23; // rax
  union _ULARGE_INTEGER v24; // [rsp+20h] [rbp-E0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-D0h] BYREF
  char v26[80]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v27[112]; // [rsp+2D0h] [rbp+1D0h] BYREF

  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v4 = (CFolderContentsInfo *)*((_QWORD *)this + 161);
  if ( *((_DWORD *)v4 + 164) )
  {
    goto LABEL_10;
  }
  v5 = (const WCHAR **)((char *)this + 24);
  v6 = &pszStart;
  if ( !p_FindFileData )
  {
    v7 = &pszStart;
    if ( *v5 )
    {
      v7 = *v5;
    }
    v24.QuadPart = (ULONGLONG)FindFirstFileW(v7, &FindFileData);
    p_FindFileData = &FindFileData;
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>((void **)&v24);
  }
  if ( !*((_DWORD *)this + 2) )
  {
    if ( !*((_DWORD *)this + 325) )
    {
      v11 = (wchar_t *)&pszStart;
      v12 = *v5 == 0LL;
      v24.LowPart = p_FindFileData->nFileSizeLow;
      if ( !v12 )
      {
        v11 = (wchar_t *)*v5;
      }
      v24.HighPart = p_FindFileData->nFileSizeHigh;
      ClusterSize = (unsigned int)PathGetClusterSize(v11);
      v14 = AddCommas64(v24.QuadPart, v26, 0x28u);
      v15 = ShortSizeFormat64(v24.QuadPart, (__int64)v27, 50LL);
      v16 = (const WCHAR *)ShellConstructMessageStringW(
                             g_hinst,
                             (const WCHAR *)(4119LL - (v24.QuadPart != 0)),
                             v15,
                             v14);
      v17 = (WCHAR *)v16;
      if ( v16 )
      {
        SetDlgItemTextW(*((HWND *)this + 2), 13064, v16);
        LocalFree(v17);
      }
      v18 = &pszStart;
      if ( *((_QWORD *)this + 3) )
      {
        v18 = (const unsigned __int16 *)*((_QWORD *)this + 3);
      }
      if ( !GetFileAllStreamAllocationSize(v18, ClusterSize, &v24) )
      {
        if ( (p_FindFileData->dwFileAttributes & 0xA00) != 0 )
        {
          if ( *((_QWORD *)this + 3) )
          {
            v6 = (const WCHAR *)*((_QWORD *)this + 3);
          }
          v24.LowPart = SHGetCompressedFileSizeW((__int64)v6, (__int64)&v24.QuadPart + 4);
        }
        else
        {
          v24.LowPart = p_FindFileData->nFileSizeLow;
          v24.HighPart = p_FindFileData->nFileSizeHigh;
          v24.QuadPart = ClusterSize + v24.QuadPart - 1 - (ClusterSize + v24.QuadPart - 1) % ClusterSize;
        }
      }
      v19 = AddCommas64(v24.QuadPart, v26, 0x28u);
      v20 = ShortSizeFormat64(v24.QuadPart, (__int64)v27, 50LL);
      v21 = (const WCHAR *)ShellConstructMessageStringW(
                             g_hinst,
                             (const WCHAR *)(4119LL - (v24.QuadPart != 0)),
                             v20,
                             v19);
      v22 = (WCHAR *)v21;
      if ( v21 && !*((_DWORD *)this + 2) )
      {
        SetDlgItemTextW(*((HWND *)this + 2), 13106, v21);
        LocalFree(v22);
      }
      SetDateTimeTextEx(*((HWND *)this + 2), 13072, &p_FindFileData->ftCreationTime, 0xCu);
      SetDateTimeTextEx(*((HWND *)this + 2), 13073, &p_FindFileData->ftLastWriteTime, 0xCu);
      v23 = StrStrIW((PCWSTR)this + 594, L"FAT");
      p_ftLastAccessTime = &p_FindFileData->ftLastAccessTime;
      v9 = 13074;
      v10 = 28;
      if ( v23 )
      {
        v10 = 20;
      }
      goto LABEL_28;
    }
    SetDateTimeTextEx(*((HWND *)this + 2), 13072, &p_FindFileData->ftCreationTime, 0xCu);
    v4 = (CFolderContentsInfo *)*((_QWORD *)this + 161);
LABEL_10:
    CFolderContentsInfo::CreateSizeThread(v4);
    return;
  }
  p_ftLastAccessTime = &p_FindFileData->ftCreationTime;
  v9 = 13072;
  v10 = 12;
LABEL_28:
  SetDateTimeTextEx(*((HWND *)this + 2), v9, p_ftLastAccessTime, v10);
}
