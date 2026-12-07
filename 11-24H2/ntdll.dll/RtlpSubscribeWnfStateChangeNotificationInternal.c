/*
 * XREFs of RtlpSubscribeWnfStateChangeNotificationInternal
 * Callers:
 *     LdrpEnableUMGLTracingStateSync
 *     RtlpCtContextInit
 *     RtlpFcStartSubscriptionManager
 *     RtlRegisterForWnfMetaNotification
 *     RtlSubscribeWnfStateChangeNotification
 *     RtlWaitForWnfMetaNotification
 * Callees:
 *     RtlFreeHeap
 *     RtlpAddWnfUserSubToNameSub
 *     RtlpCreateSerializationGroup
 *     RtlpCreateWnfNameSubscription
 *     RtlpCreateWnfUserSubscription
 *     RtlpDecrementWnfSerializationGroup
 *     RtlpInitializeWnf
 *     RtlReportCriticalFailure
 *     RtlRunOnceBeginInitialize
 *     RtlRunOnceComplete
 *     RtlUnsubscribeWnfNotificationWaitForCompletion
 */

__int64 __fastcall RtlpSubscribeWnfStateChangeNotificationInternal(
        PVOID *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        int a9)
{
  __int64 *SerializationGroup; // r14
  int v14; // edi
  NTSTATUS v15; // eax
  NTSTATUS v16; // esi
  PVOID v17; // rbx
  __int64 v18; // rcx
  PVOID v19; // rdx
  PVOID v20; // rax
  NTSTATUS v22; // eax
  char v23[8]; // [rsp+40h] [rbp-20h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp-18h] BYREF
  __int64 v25; // [rsp+50h] [rbp-10h] BYREF

  v25 = 0LL;
  BaseAddress = 0LL;
  SerializationGroup = 0LL;
  if ( byte_1801D7928 )
  {
    return (unsigned int)-1073741558;
  }
  v15 = RtlRunOnceBeginInitialize(&stru_1801D3278, 0, 0LL);
  v16 = v15;
  if ( v15 < 0 )
  {
    v23[0] = 0;
    goto LABEL_21;
  }
  if ( v15 != STATUS_PENDING )
  {
    goto LABEL_5;
  }
  if ( (unsigned int)RtlpInitializeWnf((__int64)&stru_1801D3278) )
  {
    v16 = RtlRunOnceComplete(&stru_1801D3278, 0, 0LL);
    if ( v16 >= 0 )
    {
      v16 = 0;
      goto LABEL_5;
    }
    v23[0] = 1;
LABEL_21:
    RtlReportCriticalFailure(v16, (unsigned __int64)v23, 1);
    goto LABEL_5;
  }
  v16 = STATUS_UNSUCCESSFUL;
  v22 = RtlRunOnceComplete(&stru_1801D3278, 4u, 0LL);
  if ( v22 < 0 )
  {
    v16 = v22;
    v23[0] = 2;
    goto LABEL_21;
  }
LABEL_5:
  v14 = v16;
  if ( v16 >= 0 )
  {
    if ( !a7 || (SerializationGroup = RtlpCreateSerializationGroup(a7)) != 0LL )
    {
      v14 = RtlpCreateWnfUserSubscription(&BaseAddress, a3, a4, a5, (__int64)SerializationGroup, a8, a9);
      if ( v14 < 0 || (SerializationGroup = 0LL, v14 = RtlpCreateWnfNameSubscription(&v25, a2, a6), v14 < 0) )
      {
        v20 = BaseAddress;
      }
      else
      {
        v17 = BaseAddress;
        v18 = v25;
        v19 = BaseAddress;
        *a1 = BaseAddress;
        v14 = RtlpAddWnfUserSubToNameSub(v18, (__int64)v19);
        if ( v14 < 0 )
        {
          *a1 = 0LL;
          RtlUnsubscribeWnfNotificationWaitForCompletion((__int64)v17);
        }
        v20 = 0LL;
        BaseAddress = 0LL;
      }
      if ( v20 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
      }
      if ( SerializationGroup )
      {
        RtlpDecrementWnfSerializationGroup((__int64)SerializationGroup);
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v14;
}
