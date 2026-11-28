/*
 * XREFs of ?_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804BB428
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804B4C24 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804BAC20 (-_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBackupLocationManager::_PersistLnk(
        PCWSTR *this,
        struct IShellLinkW *a2,
        const unsigned __int16 *a3,
        LPITEMIDLIST *a4)
{
  struct IShellLinkWVtbl *lpVtbl; // rax
  int KnownFolderPidl; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  lpVtbl = a2->lpVtbl;
  v10 = 0LL;
  KnownFolderPidl = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                      a2,
                      &GUID_0000010b_0000_0000_c000_000000000046,
                      &v10);
  if ( KnownFolderPidl >= 0 )
  {
    KnownFolderPidl = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)v10 + 48LL))(
                        v10,
                        a3,
                        0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( KnownFolderPidl >= 0 )
    {
      KnownFolderPidl = CBackupLocationManager::_CreateKnownFolderPidl(this, a3, a4);
      if ( KnownFolderPidl < 0 )
        return (unsigned int)SHParseDisplayName(a3, 0LL, a4, 0, 0LL);
    }
  }
  return (unsigned int)KnownFolderPidl;
}
