/*
 * XREFs of ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1803F1C7C
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1803F23EC (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1801DDF54 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x1803A3034 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180495540 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 */

__int64 __fastcall CEncryptFilePropSheetPage::InitSinglePrshtNoDlg(CEncryptFilePropSheetPage *this)
{
  const WCHAR *v2; // rdi
  DWORD *v3; // rsi
  const WCHAR *v4; // rcx
  HANDLE FirstFileW; // rax
  const WCHAR *v6; // rcx
  char *v7; // r8
  char *v8; // r8
  int v9; // eax
  __int64 v10; // xmm1_8
  CFilePropSheetPage *v11; // rcx
  const WCHAR *v12; // rcx
  SHFILEINFOW psfi; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+308h] [rbp+200h] BYREF
  WCHAR Buffer[264]; // [rsp+518h] [rbp+410h] BYREF
  WCHAR v17[264]; // [rsp+728h] [rbp+620h] BYREF

  memset_0(&psfi, 0, sizeof(psfi));
  v2 = &pszStart;
  v3 = (DWORD *)((char *)this + 64);
  v4 = &pszStart;
  if ( *((_QWORD *)this + 3) )
    v4 = (const WCHAR *)*((_QWORD *)this + 3);
  FirstFileW = FindFirstFileW(v4, (LPWIN32_FIND_DATAW)((char *)this + 64));
  if ( FirstFileW == (HANDLE)-1LL )
    memset_0((char *)this + 64, 0, 0x250uLL);
  else
    FindClose(FirstFileW);
  v6 = &pszStart;
  if ( *((_QWORD *)this + 3) )
    v6 = (const WCHAR *)*((_QWORD *)this + 3);
  SHGetFileInfoW(v6, *v3, &psfi, 0x2B8u, 0x200u);
  *((_DWORD *)this + 321) = 0;
  if ( *((_DWORD *)this + 2) )
  {
    LoadStringW(g_hinst, 0x107Du, Buffer, 260);
    v7 = (char *)&pszStart;
    if ( *((_QWORD *)this + 3) )
      v7 = (char *)*((_QWORD *)this + 3);
    StringCchCopyW((char *)pszPath, 260LL, v7);
    PathCchAddBackslash(pszPath, 0x104uLL);
    GetVolumeNameForVolumeMountPointW(pszPath, Buffer, 0x104u);
    if ( GetVolumeInformationW(Buffer, pszPath, 0x104u, 0LL, 0LL, 0LL, (LPWSTR)this + 594, 0x30u) )
    {
      if ( pszPath[0] )
        goto LABEL_15;
    }
    else
    {
      pszPath[0] = 0;
    }
    LoadStringW(g_hinst, 0x107Eu, pszPath, 260);
  }
LABEL_15:
  StringCchCopyW((char *)this + 664, 260LL, (char *)psfi.szDisplayName);
  v8 = (char *)&pszStart;
  if ( *((_QWORD *)this + 3) )
    v8 = (char *)*((_QWORD *)this + 3);
  StringCchCopyW((char *)v17, 260LL, v8);
  PathRemoveFileSpecW(v17);
  if ( !*((_DWORD *)this + 296) )
  {
    CFilePropSheetPage::_SetInitialFileAttribs(this, *v3, *v3);
    v9 = *((_DWORD *)this + 332);
    v10 = *((_QWORD *)this + 165);
    *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
    *(_QWORD *)((char *)this + 1348) = v10;
    *((_DWORD *)this + 339) = v9;
    CFilePropSheetPage::_UpdateSizeField(v11, (const struct _WIN32_FIND_DATAW *)((char *)this + 64));
    if ( (*(_BYTE *)v3 & 0x10) != 0 )
    {
      *((_DWORD *)this + 325) = 1;
    }
    else
    {
      v12 = &pszStart;
      if ( *((_QWORD *)this + 3) )
        v12 = (const WCHAR *)*((_QWORD *)this + 3);
      if ( (unsigned int)PathIsShortcut(v12, *v3) )
        *((_DWORD *)this + 3) = 1;
      if ( *((_QWORD *)this + 3) )
        v2 = (const WCHAR *)*((_QWORD *)this + 3);
      if ( (GetFileAttributesW(v2) & 0x1000) == 0 )
        CFilePropSheetPage::_UpdateOpensWithInfo(this);
    }
  }
  return 1LL;
}
