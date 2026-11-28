/*
 * XREFs of EdpAuditLogApplicationLearningNetwork @ 0x1401ABE44
 * Callers:
 *     IndicateAnalysisDropAudit @ 0x14015D108 (IndicateAnalysisDropAudit.c)
 * Callees:
 *     EdpGetInfoSize @ 0x1401AC7D0 (EdpGetInfoSize.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 EdpAuditLogApplicationLearningNetwork(PDEVICE_OBJECT DeviceObject, void *Src, __int64 a3, ...)
{
  unsigned int v3; // edi
  int v6; // ebx
  KIRQL v7; // al
  size_t v8; // r14
  _LIST_ENTRY *Pool2; // rax
  _LIST_ENTRY *v10; // rbx
  KIRQL v11; // al
  _LIST_ENTRY *Flink; // rsi
  _LIST_ENTRY *v13; // rax
  struct _IO_WORKITEM *WorkItem; // rax
  size_t Size; // [rsp+58h] [rbp+20h] BYREF
  va_list Sizea; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(Sizea, a3);
  Size = va_arg(va1, _QWORD);
  v3 = 0;
  if ( !Src || !DeviceObject )
    return (unsigned int)-1073741811;
  if ( !a3 )
  {
    Size = 0LL;
    if ( !g_WorkQueueInitialized )
    {
      v6 = 50;
      return v6 | 0xC0070000;
    }
    v7 = ExAcquireSpinLockExclusive(&g_AuditAppWorkLock);
    OldIrql = v7;
    if ( g_AuditAppWorkItem >= 0x14 )
    {
      v6 = 1223;
      ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, v7);
      return v6 | 0xC0070000;
    }
    ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, v7);
    if ( (int)EdpGetInfoSize(Src, (size_t *)Sizea) < 0 || (v8 = Size, Size >= 0xFFFFFFFFFFFFFFE0uLL) )
    {
      v6 = 87;
      return v6 | 0xC0070000;
    }
    Pool2 = (_LIST_ENTRY *)ExAllocatePool2(64LL, Size + 32, 1097884741LL);
    v10 = Pool2;
    if ( !Pool2 )
    {
      v6 = 8;
      return v6 | 0xC0070000;
    }
    Pool2->Blink = (_LIST_ENTRY *)6;
    Pool2->Flink = Pool2 + 2;
    memmove(&Pool2[2], Src, v8);
    v11 = ExAcquireSpinLockExclusive(&g_AuditAppWorkLock);
    Flink = g_AuditAppWork.Flink;
    OldIrql = v11;
    v13 = v10 + 1;
    if ( g_AuditAppWork.Flink->Blink != &g_AuditAppWork )
      __fastfail(3u);
    ++g_AuditAppWorkItem;
    v13->Flink = g_AuditAppWork.Flink;
    v10[1].Blink = &g_AuditAppWork;
    Flink->Blink = v13;
    g_AuditAppWork.Flink = v10 + 1;
    ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, OldIrql);
    if ( Flink != &g_AuditAppWork )
    {
      v6 = 1223;
      return v6 | 0xC0070000;
    }
    v6 = 0;
    WorkItem = IoAllocateWorkItem(DeviceObject);
    if ( WorkItem )
      IoQueueWorkItemEx(WorkItem, EdpAuditNetworkAppEvtCallBack, DelayedWorkQueue, 0LL);
    else
      v6 = 8;
    if ( v6 )
      return v6 | 0xC0070000;
  }
  return v3;
}
