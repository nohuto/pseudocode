/*
 * XREFs of IopSetLockOperationProcess
 * Callers:
 *     IopCloseFile
 *     NtLockFile
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 */

__int64 __fastcall IopSetLockOperationProcess(struct _FILE_OBJECT *a1, __int64 a2, char a3)
{
  _QWORD *v3; // r13
  char v4; // r12
  __int64 *FileObjectExtension; // rbx
  _QWORD *v9; // r14
  _QWORD *v10; // rax
  KSPIN_LOCK *p_IrpListLock; // rbx
  unsigned __int8 CurrentIrql; // bp
  __int64 v13; // rax
  BOOLEAN LockOperation; // di
  _QWORD *i; // rcx
  unsigned int v16; // r14d
  _QWORD *v18; // r14
  int v19; // ebp
  __int64 *Pool2; // rax
  _QWORD *v21; // r14
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v3 = 0LL;
  v4 = 0;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( !a3 )
  {
    FileObjectExtension = (__int64 *)a1->FileObjectExtension;
    if ( FileObjectExtension )
    {
      if ( FileObjectExtension == qword_140014C50 )
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      v19 = 0;
      Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'EFoI');
      FileObjectExtension = Pool2;
      if ( !Pool2 )
      {
        v19 = -1073741670;
      }
      if ( _InterlockedCompareExchange64(
             (volatile signed __int64 *)&a1->FileObjectExtension,
             (signed __int64)Pool2,
             0LL) )
      {
        if ( Pool2 && Pool2 != qword_140014C50 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        FileObjectExtension = (__int64 *)a1->FileObjectExtension;
      }
      if ( v19 < 0 )
      {
        return (unsigned int)v19;
      }
    }
    v9 = (_QWORD *)FileObjectExtension[2];
    if ( v9 )
    {
LABEL_8:
      v3 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, '  oI');
      goto LABEL_9;
    }
    v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'EFoI');
    v9 = v10;
    if ( v10 )
    {
      if ( _InterlockedCompareExchange64(FileObjectExtension + 2, (signed __int64)v10, 0LL) )
      {
        ExFreePoolWithTag(v10, 0);
        v21 = a1->FileObjectExtension;
        if ( v21 )
        {
          v9 = (_QWORD *)v21[2];
        }
        else
        {
          v9 = 0LL;
        }
      }
      goto LABEL_8;
    }
    return (unsigned int)-1073741670;
  }
  v18 = a1->FileObjectExtension;
  if ( !v18 )
  {
    return 3221225473LL;
  }
  v9 = (_QWORD *)v18[2];
  if ( !v9 )
  {
    return 3221225473LL;
  }
LABEL_9:
  p_IrpListLock = &a1->IrpListLock;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)p_IrpListLock, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((struct _LIST_ENTRY *)&a1->IrpListLock);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)&a1->IrpListLock);
  }
  v13 = v9[2];
  LockOperation = a1->LockOperation;
  if ( v13 )
  {
    for ( i = (_QWORD *)v9[2]; i; i = (_QWORD *)*i )
    {
      if ( i[1] == a2 )
      {
        v4 = 1;
        goto LABEL_19;
      }
    }
  }
  if ( !a3 )
  {
    if ( !v3 )
    {
      v16 = -1073741670;
      goto LABEL_20;
    }
    *v3 = v13;
    v9[2] = v3;
    v3[1] = a2;
  }
LABEL_19:
  v16 = 0;
LABEL_20:
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)p_IrpListLock, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)p_IrpListLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v4 && v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  if ( !a3 )
  {
    return v16;
  }
  if ( !LockOperation || !v4 )
  {
    return 3221225473LL;
  }
  return 0LL;
}
