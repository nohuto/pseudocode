/*
 * XREFs of ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800666C0
 * Callers:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18013556C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1804B8C30 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z @ 0x180021E44 (-FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x180022048 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x1800220FC (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180076158 (DSA_DeleteItem.c)
 *     _GetAppIDFromIDList @ 0x180169360 (_GetAppIDFromIDList.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1804BB0E4 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPinList::AppendPidl(HDSA *this, struct CPinnedList *a2, const ITEMIDLIST *a3)
{
  HDSA v3; // rbx
  int v7; // r15d
  const struct _ITEMIDLIST_ABSOLUTE **v8; // rdi
  int v9; // ebx
  LPCITEMIDLIST *ItemPtr; // rsi
  void *v11; // rcx
  const ITEMIDLIST **PinEntryFromAppId; // rax
  LPVOID v13; // rdx
  int inserted; // ebx
  CPinList *v16; // rcx
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST pitem; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+60h] [rbp-A0h]
  WCHAR FileName; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[526]; // [rsp+72h] [rbp-8Eh] BYREF
  WCHAR v25[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszPath[264]; // [rsp+490h] [rbp+390h] BYREF

  v3 = *this;
  v17 = 0;
  v7 = 0;
  v8 = 0LL;
  if ( v3 )
  {
    v9 = *(_DWORD *)v3 - 1;
    if ( v9 >= 0 )
    {
      do
      {
        ItemPtr = (LPCITEMIDLIST *)DSA_GetItemPtr(*this, v9);
        if ( ILIsEqual(*ItemPtr, a3)
          || SHGetPathFromIDListW(*ItemPtr, pszPath)
          && SHGetPathFromIDListW(a3, v25)
          && (unsigned int)PathComparePaths(pszPath, v25) == 2 )
        {
          v7 = v9;
          v8 = (const struct _ITEMIDLIST_ABSOLUTE **)ItemPtr;
        }
        --v9;
      }
      while ( v9 >= 0 );
      v17 = v7;
    }
    if ( v8 )
      goto LABEL_28;
  }
  pv = 0LL;
  ppv = 0LL;
  if ( !ILGetHiddenStringAllocW(a3, -1091633123, &pv)
    && CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0LL, 3u, &GUID_de25675a_72de_44b4_9373_05170450c140, &ppv) >= 0 )
  {
    GetAppIDFromIDList(ppv, a3, &pv, 0LL);
  }
  v11 = pv;
  if ( pv )
  {
    PinEntryFromAppId = CPinList::FindPinEntryFromAppId(this, (const unsigned __int16 *)pv, 1, &v17);
    v11 = pv;
    v8 = (const struct _ITEMIDLIST_ABSOLUTE **)PinEntryFromAppId;
    v7 = v17;
  }
  v13 = ppv;
  ppv = 0LL;
  if ( v13 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
    v11 = pv;
  }
  CoTaskMemFree(v11);
  if ( v8 )
  {
LABEL_28:
    if ( ILFindHiddenIDOn((const ITEMIDLIST *)*v8, -1091633108) )
    {
      FileName = 0;
      memset_0(v24, 0, 0x206uLL);
      CPinList::_GetBackupShortcutToDelete(v16, a2, *v8, &FileName);
      DSA_DeleteItem(*this, v7);
      if ( FileName )
      {
        SHRemoveLocalizedName(&FileName);
        DeleteFileW(&FileName);
      }
    }
  }
  inserted = -1;
  pitem = ILClone(a3);
  v22 = 0LL;
  v21 = 0LL;
  if ( pitem )
  {
    inserted = DSA_InsertItem(*this, 0x7FFFFFFF, &pitem);
    if ( inserted < 0 )
      ILFree(pitem);
  }
  return (unsigned int)inserted;
}
