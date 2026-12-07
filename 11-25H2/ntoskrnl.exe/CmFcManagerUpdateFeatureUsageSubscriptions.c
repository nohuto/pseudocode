/*
 * XREFs of CmFcManagerUpdateFeatureUsageSubscriptions
 * Callers:
 *     CmUpdateFeatureUsageSubscription
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmFcpManagerCreateSection
 *     CmFcpManagerPublishChangeNotifications
 *     CmFcpMapSection
 *     CmFcpUnmapSection
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ObfDereferenceObject
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcBufferManagerUpdateBuffers
 *     RtlpFcUpdateUsageTriggers
 *     RtlpFcValidateFeatureUsageSubscriptionBuffer
 *     RtlpFcWriteHighLowHigh
 */

__int64 __fastcall CmFcManagerUpdateFeatureUsageSubscriptions(__int64 a1, int *a2, unsigned int a3)
{
  size_t v3; // r15
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v6; // rax
  signed __int8 v7; // cf
  __int64 *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r14
  unsigned __int64 v11; // rsi
  _DWORD *v12; // rcx
  NTSTATUS updated; // eax
  int v14; // edi
  __int64 *v15; // rax
  __int64 *v16; // rdi
  void *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rsi
  _BYTE *v20; // rbx
  __int64 v22; // rdx
  __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h] BYREF
  PVOID Object; // [rsp+40h] [rbp-C0h]
  __int64 v26; // [rsp+48h] [rbp-B8h]
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER v28; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v30[48]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v31; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int *v32; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v33[4]; // [rsp+B0h] [rbp-50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v34; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v35; // [rsp+F0h] [rbp-10h]
  __int64 v36; // [rsp+F8h] [rbp-8h]

  v3 = a3;
  v27 = 0LL;
  v23 = 0LL;
  Object = 0LL;
  v26 = 0LL;
  memset_0(v30, 0, 0x60uLL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = KeAbPreAcquire((__int64)&stru_140EF7510, 0LL, 0LL);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EF7510, 0LL);
  v8 = v6;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EF7510, (char *)v6, (__int64)&stru_140EF7510);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  RtlpFcBufferManagerReferenceBuffers((__int64)qword_140EF7588, (__int64)&v27, &v23);
  v10 = v23;
  v11 = v27 + 1;
  v28.QuadPart = 0LL;
  if ( v27 == -1 )
  {
    v11 = 1LL;
  }
  v24 = v11;
  v12 = *(_DWORD **)(v23 + 56);
  v31 = v11;
  updated = RtlpFcUpdateUsageTriggers(v12, v9, a2, v3, 0LL, (unsigned __int64 *)&v28.QuadPart);
  v14 = updated;
  if ( updated >= 0 )
  {
    goto LABEL_8;
  }
  if ( updated == STATUS_BUFFER_OVERFLOW )
  {
    v14 = CmFcpManagerCreateSection(v28, v11, (void *)CmFcSystemManager[0], &v24);
    if ( v14 >= 0 )
    {
      v14 = CmFcpMapSection(&v24, &v31);
      if ( v14 >= 0 )
      {
        v14 = RtlpFcUpdateUsageTriggers(*(_DWORD **)(v10 + 56), v22, a2, v3, v32, v33);
        if ( v14 >= 0 )
        {
          if ( (int)RtlpFcValidateFeatureUsageSubscriptionBuffer(v32, v33[0]) >= 0 )
          {
LABEL_8:
            RtlpFcBufferManagerDereferenceBuffers(qword_140EF7588, v10);
            v15 = KeAbPreAcquire((__int64)&stru_140EF7508, 0LL, 0LL);
            v7 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EF7508, 0LL);
            v16 = v15;
            if ( v7 )
            {
              ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EF7508, (char *)v15, (__int64)&stru_140EF7508);
            }
            if ( v16 )
            {
              *((_BYTE *)v16 + 10) = 1;
            }
            v17 = (void *)qword_140EF7560;
            qword_140EF7558 = v24;
            qword_140EF7560 = (__int64)Object;
            Object = v17;
            qword_140EF7568 = v26;
            RtlpFcBufferManagerUpdateBuffers(qword_140EF7588, v11, (__int64)v30);
            RtlpFcWriteHighLowHigh((__int64)&qword_140EF7518, v11);
            RtlpFcWriteHighLowHigh(MmWriteableSharedUserData + 1824, v11);
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EF7508, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EF7508);
            }
            KeAbPostRelease((ULONG_PTR)&stru_140EF7508);
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EF7510, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EF7510);
            }
            KeAbPostRelease((ULONG_PTR)&stru_140EF7510);
            CmFcpManagerPublishChangeNotifications(v18, v11);
            v14 = 0;
            goto LABEL_17;
          }
          if ( (unsigned int)dword_140E09FA0 > 5 && tlgKeywordOn((__int64)&dword_140E09FA0, 0x400000000001LL) )
          {
            v29 = 0x1000000LL;
            v35 = &v29;
            v36 = 8LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E09FA0,
              (unsigned __int8 *)word_140057982,
              0LL,
              0LL,
              3u,
              &v34);
          }
          v14 = -1073741595;
        }
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EF7510, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EF7510);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140EF7510);
  if ( v23 )
  {
    RtlpFcBufferManagerDereferenceBuffers(qword_140EF7588, v23);
  }
LABEL_17:
  v19 = 4LL;
  v20 = v30;
  do
  {
    CmFcpUnmapSection((__int64)v20);
    v20 += 24;
    --v19;
  }
  while ( v19 );
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v14;
}
