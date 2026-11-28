/*
 * XREFs of ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802C5330
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802C5A80 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     ILIsEqualByPath @ 0x180126C58 (ILIsEqualByPath.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CFolderCustomize::_FillTemplateComboBox(LPCITEMIDLIST *this, HWND a2)
{
  char v4; // di
  __int128 *FolderType; // rax
  int v6; // r10d
  GUID **v7; // rbx
  unsigned int v8; // r8d
  GUID **v9; // r9
  int v10; // r8d
  __int64 v11; // r9
  int v12; // r13d
  unsigned int v13; // esi
  __int64 v14; // r12
  bool v15; // di
  int v16; // eax
  int v17; // edi
  char v18; // [rsp+20h] [rbp-E0h]
  _BYTE v19[16]; // [rsp+28h] [rbp-D8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v21; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[104]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+120h] [rbp+20h] BYREF

  SendMessageW(a2, 0xBu, 0LL, 0LL);
  v4 = 0;
  v18 = 0;
  if ( SHGetPathFromIDListW(this[3], pszPath) )
  {
    v4 = (unsigned int)ShouldUseStorageProviderViews(pszPath) != 0;
    v18 = v4;
  }
  FolderType = (__int128 *)GetFolderType(v19, 0LL, pszPath, this[3]);
  v6 = 0;
  v7 = &off_18063C688;
  v8 = 0;
  v9 = &off_18063C688;
  v21 = *FolderType;
  while ( v8 < 0xB )
  {
    if ( _(*v9, &v21) )
    {
      v6 = v10;
      break;
    }
    v8 = v10 + 1;
    v9 = (GUID **)(v11 + 24);
  }
  v12 = 0;
  v13 = 0;
  *(_QWORD *)&v21 = v6;
  v14 = 0LL;
  do
  {
    if ( *((_BYTE *)v7 + 8) != v4 )
      goto LABEL_23;
    if ( !_(*v7, &FOLDERTYPEID_Contacts) )
      goto LABEL_18;
    ppidl = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_Contacts, 0, 0LL, &ppidl) < 0 )
      goto LABEL_23;
    v15 = (unsigned int)ILIsEqualByPath(ppidl, this[3])
       || (unsigned int)ILIsParentByPath(ppidl, this[3], 1LL)
       || (unsigned int)ILIsParentByPath(ppidl, this[3], 0LL);
    ILFree(ppidl);
    if ( v15 )
    {
LABEL_18:
      LoadStringW(g_hinst, *((_DWORD *)v7 - 2), Buffer, 100);
      v16 = SendMessageW(a2, 0x143u, 0LL, (LPARAM)Buffer);
      v17 = v16;
      if ( v16 != -1 )
      {
        SendMessageW(a2, 0x151u, v16, (int)v13);
        if ( v14 != (_QWORD)v21 )
          v17 = v12;
        v12 = v17;
      }
    }
    v4 = v18;
LABEL_23:
    ++v13;
    ++v14;
    v7 += 3;
  }
  while ( v13 < 0xB );
  SendMessageW(a2, 0x14Eu, v12, 0LL);
  SendMessageW(a2, 0xBu, 1uLL, 0LL);
  InvalidateRect(a2, 0LL, 1);
}
