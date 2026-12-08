/*
 * XREFs of IoDecrementKeepAliveCount
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAlertThread
 *     KeReleaseSpinLock
 */

NTSTATUS IoDecrementKeepAliveCount(PFILE_OBJECT FileObject, PEPROCESS Process)
{
  _QWORD *FileObjectExtension; // rax
  int v3; // esi
  __int64 v4; // rdi
  NTSTATUS v5; // ebx
  __int64 v7; // rbp
  KSPIN_LOCK *p_IrpListLock; // r14
  KIRQL v9; // al
  __int64 *v10; // rcx
  KIRQL v11; // si
  __int64 v12; // rdx
  bool v13; // zf
  __int64 *v15; // rax

  FileObjectExtension = FileObject->FileObjectExtension;
  v3 = 0;
  v4 = 0LL;
  v5 = 0;
  if ( !FileObjectExtension )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = FileObjectExtension[2];
  if ( !v7 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  p_IrpListLock = &FileObject->IrpListLock;
  v9 = KeAcquireSpinLockRaiseToDpc(&FileObject->IrpListLock);
  v10 = *(__int64 **)(v7 + 24);
  if ( v10 )
  {
    while ( v10 )
    {
      if ( (PEPROCESS)v10[1] == Process )
      {
        v4 = v10[3];
        v3 = *((_DWORD *)v10 + 4) - 1;
        *((_DWORD *)v10 + 4) = v3;
        goto LABEL_7;
      }
      v10 = (__int64 *)*v10;
    }
  }
  v5 = STATUS_INVALID_PARAMETER;
LABEL_7:
  KeReleaseSpinLock(p_IrpListLock, v9);
  if ( v5 >= 0 && !v3 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc(&qword_140F8D970);
    *(_QWORD *)(v4 + 48) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v12 = (unsigned int)(10000 * IopKeepAliveTimeMs);
    --*(_DWORD *)(v4 + 32);
    v13 = *(_BYTE *)(v4 + 16) == 0;
    *(_QWORD *)(v4 + 48) = *(_QWORD *)&SharedUserData.SystemTime.LowPart + v12;
    if ( v13 )
    {
      v15 = (__int64 *)qword_140F8D968;
      if ( *(PVOID **)qword_140F8D968 != &qword_140F8D960 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v4 = &qword_140F8D960;
      *(_QWORD *)(v4 + 8) = v15;
      *v15 = v4;
      qword_140F8D968 = v4;
      *(_BYTE *)(v4 + 16) = 1;
      if ( !byte_140F8D998 )
      {
        byte_140F8D998 = 1;
        ExQueueWorkItem(&IopKeepAliveTracker, DelayedWorkQueue);
      }
    }
    else if ( qword_140F8D9A0 )
    {
      KeAlertThread((struct _KTHREAD *)qword_140F8D9A0, 0);
    }
    KeReleaseSpinLock(&qword_140F8D970, v11);
  }
  return v5;
}
