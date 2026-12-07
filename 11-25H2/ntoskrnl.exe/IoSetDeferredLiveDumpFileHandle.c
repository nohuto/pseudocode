/*
 * XREFs of IoSetDeferredLiveDumpFileHandle
 * Callers:
 *     DbgkpWerStartDeferredLiveDump
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     IopLiveDumpValidateDumpFileHandle
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall IoSetDeferredLiveDumpFileHandle(__int64 a1, void *a2)
{
  struct _KTHREAD *CurrentThread; // rax
  BOOLEAN v5; // al
  NTSTATUS v6; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = ExAcquireResourceExclusiveLite(&IopLiveDumpLock, 0);
  if ( v5 == 1 )
  {
    if ( !a1 || (*(_DWORD *)(a1 + 40) & 8) == 0 || *(_QWORD *)(a1 + 64) || (*(_DWORD *)(a1 + 80) & 1) != 0 )
    {
      v6 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      v6 = IopLiveDumpValidateDumpFileHandle(a2);
      if ( v6 >= 0 )
      {
        *(_QWORD *)(a1 + 64) = a2;
      }
    }
    goto LABEL_10;
  }
  v6 = STATUS_RETRY;
  if ( v5 )
  {
LABEL_10:
    ExReleaseResourceLite(&IopLiveDumpLock);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v6;
}
