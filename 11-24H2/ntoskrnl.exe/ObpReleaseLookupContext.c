/*
 * XREFs of ObpReleaseLookupContext
 * Callers:
 *     ObCloseHandleTableEntry
 *     ObCreateObjectTypeEx
 *     ObInitSystem
 *     ObpCreateSymbolicLinkName
 *     ObpDecrementHandleCount
 *     ObpDeleteNameCheck
 *     ObpInsertOrLocateNamedObject
 *     ObpLookupObjectName
 *     ObReferenceObjectByName
 *     ObReferenceObjectByNameEx
 * Callees:
 *     ExfReleasePushLock
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 *     ObDereferenceObjectDeferDeleteWithTag
 */

void __fastcall ObpReleaseLookupContext(__int64 a1)
{
  ULONG_PTR v2; // rdi
  signed __int64 v3; // rax
  signed __int64 v4; // rdx
  signed __int64 v5; // rtt
  struct _KTHREAD *CurrentThread; // r10
  _KLOCK_ENTRIES *KernelAbEntries; // r8
  unsigned int i; // edx
  _KLOCK_ENTRY *v9; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v12; // eax
  __int64 v13; // rdx
  unsigned __int32 v14; // ett

  if ( *(_QWORD *)a1 )
  {
    v2 = *(_QWORD *)a1 + 296LL;
    _m_prefetchw((const void *)v2);
    v3 = *(_QWORD *)v2;
    v4 = *(_QWORD *)v2 - 16LL;
    if ( (*(_QWORD *)v2 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v4 = 0LL;
    }
    if ( (v3 & 2) != 0
      || (v5 = *(_QWORD *)v2, v5 != _InterlockedCompareExchange64((volatile signed __int64 *)v2, v4, v3)) )
    {
      ExfReleasePushLock((_QWORD *)v2);
    }
    CurrentThread = KeGetCurrentThread();
    _disable();
    KernelAbEntries = CurrentThread->KernelAbEntries;
    for ( i = 0; i < KernelAbEntries->EntryCount; ++i )
    {
      v9 = &KernelAbEntries->Entries[i];
      if ( (*(_QWORD *)&v9->LockState.0 & 0x7FFFFFFFFFFFFFFCLL) == (v2 & 0x7FFFFFFFFFFFFFFCLL)
        && v9->AcquiredByte
        && (*(_QWORD *)&v9->LockState.0 & 1) == 0 )
      {
        v9->AcquiredByte = 0;
        KiAbEntryFreeAndEnableInterrupts(v9, CurrentThread, v2, 1LL, 0LL);
        goto LABEL_18;
      }
    }
    if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x10000) == 0 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, v2, 0LL, 0LL);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v12 = *SchedulerAssist;
      do
      {
        v13 = v12;
        LODWORD(v13) = v12 & 0xFFDFFFFF;
        v14 = v12;
        v12 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v12 & 0xFFDFFFFF, v12);
      }
      while ( v14 != v12 );
      if ( (v12 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, v13, SchedulerAssist);
      }
    }
    _enable();
LABEL_18:
    if ( *(_BYTE *)(a1 + 22) )
    {
      ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)a1, 'ULbO');
      *(_BYTE *)(a1 + 22) = 0;
    }
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 21) = 0;
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
}
