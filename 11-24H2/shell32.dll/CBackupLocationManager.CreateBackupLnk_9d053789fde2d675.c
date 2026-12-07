/*
 * XREFs of ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 * Callees:
 *     ?_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z
 *     ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetBackupPath@CBackupLocationManager@@QEBAJPEAPEAG@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _GetAppIDFromIDList
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBackupLocationManager::CreateBackupLnk(
        PCWSTR *this,
        const ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v6; // ebx
  int v7; // ebx
  unsigned __int16 *v8; // rdi
  int v9; // ebx
  int NewShortcut; // eax
  const WCHAR *FileNameW; // rax
  unsigned int v13[4]; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v15; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pszDir[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszAssoc[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszOut[264]; // [rsp+490h] [rbp+390h] BYREF

  v13[0] = 1614872576;
  *a3 = 0LL;
  v6 = SHGetNameAndFlagsW(a2, 0x8000u, pszAssoc, 0x104u, v13);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v8 = 0LL;
    if ( (v13[0] & 0x40000000) == 0 )
    {
      goto LABEL_29;
    }
    ppv = 0LL;
    if ( CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           3u,
           &GUID_de25675a_72de_44b4_9373_05170450c140,
           &ppv) < 0 )
    {
      goto LABEL_29;
    }
    pv = 0LL;
    LODWORD(ppidl) = 0;
    if ( (int)GetAppIDFromIDList((__int64)ppv, a2, (unsigned __int16 **)&pv, &ppidl) >= 0 )
    {
      LOBYTE(v7) = *(_WORD *)pv != 0;
      if ( (_DWORD)ppidl && *(_WORD *)pv )
      {
        v8 = (unsigned __int16 *)pv;
      }
      else
      {
        CoTaskMemFree(pv);
      }
    }
    if ( ((*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv), !v7)
      || (ppidl = 0LL, SHGetKnownFolderIDList(&FOLDERID_ImplicitAppShortcuts, 0x9000u, 0LL, &ppidl) >= 0)
      && (ILIsParent(ppidl, a2, 0) || (unsigned int)ILIsParentByPath((__int64)ppidl, (__int64)a2, 0LL)
        ? (v9 = 0)
        : (v9 = 1),
          ILFree(ppidl),
          !v9)
      || (v15 = 0LL, (int)CBackupLocationManager::GetBackupPath(this, &v15) < 0) )
    {
LABEL_29:
      v6 = SHILClone(a2, a3);
      goto LABEL_30;
    }
    if ( (v13[0] & 0x10000) != 0 )
    {
      NewShortcut = CBackupLocationManager::_DuplicateShortcut(this, (char *)pszAssoc, (char *)v15, (LPITEMIDLIST *)a3);
    }
    else
    {
      v6 = StringCchCopyW((char *)pszDir, 260LL, (char *)v15);
      if ( v6 < 0 )
      {
        goto LABEL_28;
      }
      LODWORD(ppidl) = 260;
      if ( AssocQueryStringW(0x42u, ASSOCSTR_FRIENDLYAPPNAME, pszAssoc, 0LL, pszOut, (DWORD *)&ppidl) < 0
        || !PathIsFileSpecW(pszOut)
        || PathCleanupSpec(pszDir, pszOut) < 0
        || PathCchAppend(pszDir, 0x104uLL, pszOut) < 0 )
      {
        FileNameW = PathFindFileNameW(pszAssoc);
        v6 = PathCchAppend(pszDir, 0x104uLL, FileNameW);
        if ( v6 < 0 )
        {
          goto LABEL_28;
        }
      }
      v6 = PathCchRenameExtension(pszDir, 0x104uLL, L".lnk");
      if ( v6 < 0 )
      {
        goto LABEL_28;
      }
      NewShortcut = CBackupLocationManager::_CreateNewShortcut(
                      this,
                      (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                      (char *)pszAssoc,
                      v13[0],
                      pszDir,
                      v8,
                      a3);
    }
    v6 = NewShortcut;
LABEL_28:
    CoTaskMemFree(v15);
LABEL_30:
    CoTaskMemFree(v8);
  }
  return (unsigned int)v6;
}
