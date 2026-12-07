/*
 * XREFs of CmFcManagerNotifyFeatureUsage
 * Callers:
 *     RtlNotifyFeatureUsage
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callees:
 *     CmpWorkItemQueueWork
 *     KeInsertQueueDpc
 *     KeLeaveCriticalRegion
 *     ObGetCurrentIrql
 *     RtlAcquireSwapReference
 *     RtlpFcAddDelayedUsageReportToBuffer
 *     RtlReleaseSwapReference
 */

__int64 __fastcall CmFcManagerNotifyFeatureUsage(__int64 a1, _QWORD *a2)
{
  char v3; // bp
  unsigned __int8 CurrentIrql; // si
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v6; // rdi
  volatile signed __int32 *v7; // rcx
  int v8; // ebx

  v3 = 0;
  CurrentIrql = ObGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    v3 = 1;
    --CurrentThread->KernelApcDisable;
  }
  v6 = (unsigned int)RtlAcquireSwapReference(qword_140EF7678);
  v7 = (volatile signed __int32 *)qword_140EF76A0[v6];
  if ( v7 )
  {
    v8 = RtlpFcAddDelayedUsageReportToBuffer(v7, a2);
    if ( v8 >= 0 )
    {
      RtlReleaseSwapReference(qword_140EF7678, (unsigned int)v6);
      if ( byte_140EF7698 )
      {
        if ( CurrentIrql >= 2u )
        {
          KeInsertQueueDpc(&stru_140EF76B0, 0LL, 0LL);
        }
        else
        {
          CmpWorkItemQueueWork(&stru_140EF76F0);
        }
      }
      v8 = 0;
      goto LABEL_12;
    }
  }
  else
  {
    v8 = -1073741670;
  }
  if ( (_DWORD)v6 != -1 )
  {
    RtlReleaseSwapReference(qword_140EF7678, (unsigned int)v6);
  }
LABEL_12:
  if ( v3 )
  {
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v8;
}
