/*
 * XREFs of ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     UnlockReturn
 * Callees:
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z
 *     ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ
 *     ?ReleaseUIContext@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CleanupUnlock(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  *((_DWORD *)a1 + 13) = 0;
  *((_DWORD *)a1 + 14) = 0;
  *((_DWORD *)a1 + 15) = 0;
  *((_DWORD *)a1 + 12) = 0;
  CSession::ResetAutoLock(*((_QWORD *)a1 + 2), 4, -1);
  *(_DWORD *)(*((_QWORD *)a1 + 2) + 296LL) = -1;
  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 5);
  if ( v2 )
  {
    (**v2)(v2, 1LL);
    *((_QWORD *)a1 + 5) = 0LL;
  }
  ReleaseUIContext(a1);
  CGlobalStore::FreeCredentialContext(*(_QWORD *)a1, 0);
  CGlobalStore::FreeCredentialContext(*(_QWORD *)a1, 1);
  CGlobalStore::FreeWebDialogUri(*(CGlobalStore **)a1);
}
