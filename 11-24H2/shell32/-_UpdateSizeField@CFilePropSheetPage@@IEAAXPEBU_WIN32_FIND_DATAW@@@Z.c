/*
 * XREFs of ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1801E2EA4
 * Callers:
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x18038B0B8 (-_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x18038B464 (-_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18038B94C (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18039A688 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1803E954C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1803E985C (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800156D0 (ShellConstructMessageStringW.c)
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x1800352FC (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 *     PathGetClusterSize @ 0x1800356D4 (PathGetClusterSize.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x1800D64D8 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180186988 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YAH0@Z@details@wil.c)
 *     ?CreateSizeThread@CFolderContentsInfo@@QEAAXXZ @ 0x180233D3C (-CreateSizeThread@CFolderContentsInfo@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     SetDateTimeTextEx @ 0x18039C6F8 (SetDateTimeTextEx.c)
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
  wchar_t *v10; // rcx
  bool v11; // zf
  unsigned __int64 ClusterSize; // r15
  char *v13; // rbx
  __int64 v14; // rax
  const WCHAR *v15; // rax
  WCHAR *v16; // rbx
  const unsigned __int16 *v17; // rcx
  char *v18; // rbx
  __int64 v19; // rax
  const WCHAR *v20; // rax
  WCHAR *v21; // rbx
  union _ULARGE_INTEGER v22; // [rsp+20h] [rbp-E0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-D0h] BYREF
  char v24[80]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v25[112]; // [rsp+2D0h] [rbp+1D0h] BYREF

  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v4 = (CFolderContentsInfo *)*((_QWORD *)this + 161);
  if ( *((_DWORD *)v4 + 164) )
    goto LABEL_10;
  v5 = (const WCHAR **)((char *)this + 24);
  v6 = &pszStart;
  if ( !p_FindFileData )
  {
    v7 = &pszStart;
    if ( *v5 )
      v7 = *v5;
    v22.QuadPart = (ULONGLONG)FindFirstFileW(v7, &FindFileData);
    p_FindFileData = &FindFileData;
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>((void **)&v22);
  }
  if ( !*((_DWORD *)this + 2) )
  {
    if ( !*((_DWORD *)this + 325) )
    {
      v10 = (wchar_t *)&pszStart;
      v11 = *v5 == 0LL;
      v22.LowPart = p_FindFileData->nFileSizeLow;
      if ( !v11 )
        v10 = (wchar_t *)*v5;
      v22.HighPart = p_FindFileData->nFileSizeHigh;
      ClusterSize = (unsigned int)PathGetClusterSize(v10);
      v13 = AddCommas64(v22.QuadPart, v24, 0x28u);
      v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))ShortSizeFormat64)(
              (union _ULARGE_INTEGER)v22.QuadPart,
              v25,
              50LL);
      v15 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 4119LL - (v22.QuadPart != 0), v14, v13);
      v16 = (WCHAR *)v15;
      if ( v15 )
      {
        SetDlgItemTextW(*((HWND *)this + 2), 13064, v15);
        LocalFree(v16);
      }
      v17 = &pszStart;
      if ( *((_QWORD *)this + 3) )
        v17 = (const unsigned __int16 *)*((_QWORD *)this + 3);
      if ( !GetFileAllStreamAllocationSize(v17, ClusterSize, &v22) )
      {
        if ( (p_FindFileData->dwFileAttributes & 0xA00) != 0 )
        {
          if ( *((_QWORD *)this + 3) )
            v6 = (const WCHAR *)*((_QWORD *)this + 3);
          v22.LowPart = SHGetCompressedFileSizeW(v6, (char *)&v22.QuadPart + 4);
        }
        else
        {
          v22.LowPart = p_FindFileData->nFileSizeLow;
          v22.HighPart = p_FindFileData->nFileSizeHigh;
          v22.QuadPart = ClusterSize + v22.QuadPart - 1 - (ClusterSize + v22.QuadPart - 1) % ClusterSize;
        }
      }
      v18 = AddCommas64(v22.QuadPart, v24, 0x28u);
      v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))ShortSizeFormat64)(
              (union _ULARGE_INTEGER)v22.QuadPart,
              v25,
              50LL);
      v20 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 4119LL - (v22.QuadPart != 0), v19, v18);
      v21 = (WCHAR *)v20;
      if ( v20 )
      {
        if ( !*((_DWORD *)this + 2) )
        {
          SetDlgItemTextW(*((HWND *)this + 2), 13106, v20);
          LocalFree(v21);
        }
      }
      SetDateTimeTextEx(*((HWND *)this + 2), 13072, &p_FindFileData->ftCreationTime);
      SetDateTimeTextEx(*((HWND *)this + 2), 13073, &p_FindFileData->ftLastWriteTime);
      StrStrIW((PCWSTR)this + 594, L"FAT");
      p_ftLastAccessTime = &p_FindFileData->ftLastAccessTime;
      v9 = 13074;
      goto LABEL_27;
    }
    SetDateTimeTextEx(*((HWND *)this + 2), 13072, &p_FindFileData->ftCreationTime);
    v4 = (CFolderContentsInfo *)*((_QWORD *)this + 161);
LABEL_10:
    CFolderContentsInfo::CreateSizeThread(v4);
    return;
  }
  p_ftLastAccessTime = &p_FindFileData->ftCreationTime;
  v9 = 13072;
LABEL_27:
  SetDateTimeTextEx(*((HWND *)this + 2), v9, p_ftLastAccessTime);
}
