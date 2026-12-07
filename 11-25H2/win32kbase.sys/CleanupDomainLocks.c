/*
 * XREFs of ?CleanupDomainLocks@@YAXXZ
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     InitCreateUserCrit
 * Callees:
 *     ?LockUnInitialize@tagDomLock@@QEBAXXZ
 */

void __fastcall CleanupDomainLocks(__int64 a1, __int64 a2)
{
  PVOID *v2; // rbx

  v2 = (PVOID *)(W32GetUserSessionState(a1, a2) + 43472);
  tagDomLock::LockUnInitialize(v2);
  tagDomLock::LockUnInitialize(v2 + 1);
  tagDomLock::LockUnInitialize(v2 + 2);
  tagDomLock::LockUnInitialize(v2 + 4);
  tagDomLock::LockUnInitialize(v2 + 5);
  tagDomLock::LockUnInitialize(v2 + 6);
  tagDomLock::LockUnInitialize(v2 + 7);
  tagDomLock::LockUnInitialize(v2 + 8);
  tagDomLock::LockUnInitialize(v2 + 9);
  tagDomLock::LockUnInitialize(v2 + 10);
  tagDomLock::LockUnInitialize(v2 + 11);
  tagDomLock::LockUnInitialize(v2 + 12);
  tagDomLock::LockUnInitialize(v2 + 13);
  tagDomLock::LockUnInitialize(v2 + 14);
  tagDomLock::LockUnInitialize(v2 + 16);
  tagDomLock::LockUnInitialize(v2 + 15);
  tagDomLock::LockUnInitialize(v2 + 17);
  tagDomLock::LockUnInitialize(v2 + 18);
  tagDomLock::LockUnInitialize(v2 + 19);
  tagDomLock::LockUnInitialize(v2 + 20);
  tagDomLock::LockUnInitialize(v2 + 21);
  tagDomLock::LockUnInitialize(v2 + 22);
  tagDomLock::LockUnInitialize(v2 + 3);
}
