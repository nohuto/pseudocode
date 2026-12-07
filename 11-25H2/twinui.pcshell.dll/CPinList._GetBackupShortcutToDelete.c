/*
 * XREFs of ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEFBU_ITEMIDLIST@@PEAG@Z
 * Callers:
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEFBU_ITEMIDLIST@@@Z
 *     ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEFBU_ITEMIDLIST@@1W4PinnedListModifyFlags@@PEAPEFAU3@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z
 *     ?IsBackupLink@CBackupLocationManager@@QEBAJPEFBU_ITEMIDLIST@@@Z
 *     ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEFBU_ITEMIDLIST@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPinList::_GetBackupShortcutToDelete(
        CPinList *this,
        struct CPinnedList *a2,
        const struct _ITEMIDLIST *a3,
        unsigned __int16 *a4)
{
  LPWSTR *v6; // rbx
  WCHAR psz[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( (*(int (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a2 + 104LL))(a2, psz, 260LL) >= 0 )
  {
    v6 = (LPWSTR *)operator new(8LL);
    *v6 = 0LL;
    *v6 = 0LL;
    if ( SHStrDupW(psz, v6) >= 0
      && (!(unsigned int)CBackupLocationManager::IsBackupLink((const WCHAR **)v6, a3)
       || !(unsigned int)CBackupLocationManager::IsTombstoneLink((char **)v6, a3)) )
    {
      SHGetPathFromIDListW(a3, a4);
    }
    CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v6);
  }
}
