/*
 * XREFs of CmLockKeyForWrite
 * Callers:
 *     NtLockRegistryKey
 * Callees:
 *     CmpCreateSiloKeyLockEntry
 *     CmpFreeSiloKeyLockEntry
 *     CmpGetContextForSiloNoRef
 *     CmpGlobalLockKeyForWrite
 *     CmpLockKcbExclusive
 *     CmpLockRegistry
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPerformSiloKeyLockTrackerEnabledCheck
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmpUnlockSiloKeyLockTracker
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 *     KsepCacheLock
 *     PsGetCurrentSilo
 */

__int64 __fastcall CmLockKeyForWrite(__int64 a1)
{
  ULONG_PTR *SiloKeyLockEntry; // rsi
  _EJOB *CurrentSilo; // rax
  signed __int64 *ContextForSiloNoRef; // rdi
  ULONG_PTR v5; // rbp
  int v6; // ebx
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v8; // rbx
  signed __int64 *v9; // rcx
  signed __int64 *v10; // r14
  signed __int64 *i; // rax
  signed __int64 *v12; // rcx
  ULONG_PTR **v13; // rax
  ULONG_PTR j; // rbx
  __int64 *v16; // [rsp+48h] [rbp+10h] BYREF

  SiloKeyLockEntry = 0LL;
  v16 = 0LL;
  CurrentSilo = PsGetCurrentSilo();
  ContextForSiloNoRef = (signed __int64 *)CmpGetContextForSiloNoRef(CurrentSilo);
  if ( ContextForSiloNoRef )
  {
    CmpLockRegistry();
    v5 = *(_QWORD *)(a1 + 8);
    CmpLockKcbExclusive(v5);
    v6 = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
    if ( v6 < 0 )
    {
      goto LABEL_19;
    }
    if ( *(_QWORD *)(v5 + 32) == CmpMasterHive )
    {
      v6 = -1073741811;
      goto LABEL_19;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v8 = KeAbPreAcquire((__int64)ContextForSiloNoRef, 0LL, 0LL);
    if ( _InterlockedCompareExchange64(ContextForSiloNoRef, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(ContextForSiloNoRef, 0, v8, (__int64)ContextForSiloNoRef);
    }
    if ( v8 )
    {
      *((_BYTE *)v8 + 10) = 1;
    }
    v6 = CmpPerformSiloKeyLockTrackerEnabledCheck((__int64)ContextForSiloNoRef);
    if ( v6 >= 0 )
    {
      v10 = ContextForSiloNoRef + 2;
      for ( i = (signed __int64 *)ContextForSiloNoRef[2]; i != v10; i = (signed __int64 *)*i )
      {
        if ( i[2] == v5 )
        {
          v6 = 0;
          goto LABEL_14;
        }
      }
      CmpUnlockSiloKeyLockTracker(v9);
      SiloKeyLockEntry = CmpCreateSiloKeyLockEntry((volatile signed __int64 *)v5);
      if ( !SiloKeyLockEntry )
      {
        v6 = -1073741670;
        goto LABEL_19;
      }
      v6 = CmpGlobalLockKeyForWrite(v5, &v16);
      if ( v6 < 0 )
      {
LABEL_19:
        CmpUnlockKcb(v5);
        if ( SiloKeyLockEntry )
        {
          CmpFreeSiloKeyLockEntry(SiloKeyLockEntry);
        }
LABEL_29:
        CmpUnlockRegistry();
        return (unsigned int)v6;
      }
      SiloKeyLockEntry[3] = (ULONG_PTR)v16;
      KsepCacheLock((unsigned __int64 *)ContextForSiloNoRef);
      v6 = CmpPerformSiloKeyLockTrackerEnabledCheck((__int64)ContextForSiloNoRef);
      if ( v6 >= 0 )
      {
        v13 = (ULONG_PTR **)ContextForSiloNoRef[3];
        if ( *v13 != (ULONG_PTR *)v10 )
        {
          __fastfail(3u);
        }
        *SiloKeyLockEntry = (ULONG_PTR)v10;
        SiloKeyLockEntry[1] = (ULONG_PTR)v13;
        *v13 = SiloKeyLockEntry;
        ContextForSiloNoRef[3] = (signed __int64)SiloKeyLockEntry;
        CmpUnlockSiloKeyLockTracker(v12);
        CmpUnlockKcb(v5);
        for ( j = *(_QWORD *)(v5 + 72); *(_QWORD *)(j + 32) != CmpMasterHive; j = *(_QWORD *)(j + 72) )
        {
          CmpLockKcbExclusive(j);
          *(_WORD *)(j + 8) |= 0x100u;
          CmpUnlockKcb(j);
        }
        v6 = 0;
        goto LABEL_29;
      }
    }
LABEL_14:
    CmpUnlockSiloKeyLockTracker(ContextForSiloNoRef);
    goto LABEL_19;
  }
  return (unsigned int)-1073741637;
}
