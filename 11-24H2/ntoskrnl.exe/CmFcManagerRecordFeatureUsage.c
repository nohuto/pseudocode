/*
 * XREFs of CmFcManagerRecordFeatureUsage
 * Callers:
 *     RtlRecordFeatureUsage
 * Callees:
 *     CmFcpManagerArmFeatureUsageProviderFlushNotification
 *     CmpWorkItemQueueWork
 *     KeInsertQueueDpc
 *     KeLeaveCriticalRegion
 *     ObGetCurrentIrql
 *     RtlAcquireSwapReference
 *     RtlpFcAddFeatureUsageDataToBuffer
 *     RtlReleaseSwapReference
 */

void __fastcall CmFcManagerRecordFeatureUsage(__int64 a1, const void *a2, unsigned __int64 a3)
{
  char v4; // bp
  unsigned __int8 CurrentIrql; // di
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v7; // rsi
  __int64 v8; // rcx
  unsigned int v9; // r14d
  unsigned int v10; // eax
  char v11; // bl
  __int64 v12; // r15
  __int64 v13; // rcx
  unsigned int v14; // edx
  char v15; // al
  char v16; // dl
  unsigned __int64 v17; // [rsp+50h] [rbp+18h] BYREF

  v17 = a3;
  v4 = 0;
  CurrentIrql = ObGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    v4 = 1;
    --CurrentThread->KernelApcDisable;
  }
  v7 = (unsigned int)RtlAcquireSwapReference(qword_140EF7890);
  v8 = CmFcSystemManager[v7 + 183];
  if ( !v8 )
  {
    RtlReleaseSwapReference(qword_140EF7890, v7);
    goto LABEL_7;
  }
  v9 = (*(_DWORD *)(v8 + 28) >> 1) + (*(_DWORD *)(v8 + 28) >> 2);
  v10 = RtlpFcAddFeatureUsageDataToBuffer(v8, a2, &v17);
  v11 = dword_140EF7C40;
  v12 = v10;
  RtlReleaseSwapReference(qword_140EF7890, v7);
  if ( (unsigned int)v12 >= v9 || (v13 = v17 + v12, v9 > v17 + v12) )
  {
    if ( (v11 & 0x20) == 0 )
    {
      CmFcpManagerArmFeatureUsageProviderFlushNotification(v13, 1, 0);
    }
  }
  else
  {
    if ( dword_140EF7C70 != 1 )
    {
      goto LABEL_7;
    }
    if ( CurrentIrql >= 2u )
    {
      if ( CurrentIrql >= 0xFu )
      {
        goto LABEL_7;
      }
      v14 = 2;
    }
    else
    {
      v14 = dword_140EF7C70;
    }
    _m_prefetchw(&dword_140EF7C74);
    v15 = _InterlockedOr(&dword_140EF7C74, v14);
    v16 = ~v15 & v14;
    if ( (v16 & 1) != 0 )
    {
      CmpWorkItemQueueWork(&stru_140EF7C00);
    }
    else if ( (v15 & 1) == 0 && (v16 & 2) != 0 )
    {
      KeInsertQueueDpc(&stru_140EF7B30, 0LL, 0LL);
    }
  }
LABEL_7:
  if ( v4 )
  {
    KeLeaveCriticalRegion();
  }
}
