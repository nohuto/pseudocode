/*
 * XREFs of CrmActivityStart
 * Callers:
 *     CrmRegistrationCreateActivity
 * Callees:
 *     ?RmpWnfCreateStateNameForIpcEx@@YAJPEAT_RM_SID@@0KKPEAU_WNF_STATE_NAME@@@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempQueryUnbiasedInterruptTimeMs64
 *     CrmPolicyComparisonPairsGet
 *     CrmPolicyTableEntryGet
 *     CrmRegisterToStateMonitor
 *     CrmRegistrationNotify
 *     CrmRegistrationNotifyWindowClosedReasonChange
 *     CrmStateMonitorTrackedStateNotificationMethod
 *     Feature_CrmDeveloperQuietMode__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     RmpWnfGetPublisherSid
 */

__int64 __fastcall CrmActivityStart(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, void *Source1)
{
  unsigned int v9; // r14d
  int v10; // edi
  unsigned __int64 *v11; // rax
  char *v12; // rax
  __int128 *v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // r14d
  __int128 *v16; // rax
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  PVOID Heap; // rax
  int PublisherSid; // esi
  __int64 v32; // rdx
  unsigned int v33; // edi
  int v34; // eax
  __int64 v35; // r8
  int v36; // r9d
  __int128 *v37; // r10
  __int64 v38; // rcx
  __int128 v39; // xmm0
  int Buffer; // [rsp+30h] [rbp-D0h] BYREF
  int v41; // [rsp+34h] [rbp-CCh] BYREF
  int v42; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v43; // [rsp+40h] [rbp-C0h]
  int v44; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v45; // [rsp+50h] [rbp-B0h] BYREF
  int v46; // [rsp+58h] [rbp-A8h]
  unsigned __int64 Key; // [rsp+60h] [rbp-A0h] BYREF
  int v48; // [rsp+68h] [rbp-98h]
  _OWORD Source2[4]; // [rsp+70h] [rbp-90h] BYREF
  int v50; // [rsp+B0h] [rbp-50h]
  _EVENT_DATA_DESCRIPTOR v51; // [rsp+C0h] [rbp-40h] BYREF
  UUID *v52; // [rsp+E0h] [rbp-20h]
  __int64 v53; // [rsp+E8h] [rbp-18h]
  unsigned __int64 *p_Key; // [rsp+F0h] [rbp-10h]
  __int64 v55; // [rsp+F8h] [rbp-8h]
  int *v56; // [rsp+100h] [rbp+0h]
  __int64 v57; // [rsp+108h] [rbp+8h]
  unsigned __int64 *v58; // [rsp+110h] [rbp+10h]
  __int64 v59; // [rsp+118h] [rbp+18h]
  int *v60; // [rsp+120h] [rbp+20h]
  __int64 v61; // [rsp+128h] [rbp+28h]
  unsigned int v62[180]; // [rsp+130h] [rbp+30h] BYREF

  Buffer = 0;
  memset_0(v62, 0, sizeof(v62));
  v9 = *(_DWORD *)(a2 + 24);
  Key = __PAIR64__(a3, v9);
  v10 = 0;
  v45 = 0LL;
  v46 = 0;
  v48 = 0;
  v43 = 0LL;
  v44 = 0;
  v11 = (unsigned __int64 *)bsearch(&Key, &CrmActivityToPolicyTable, 0x5DuLL, 0xCuLL, CrmActivityPolicyTableCompare);
  if ( !v11 )
  {
    if ( v9 - 9 > 0x7C || a3 - 301 > 0x7C )
    {
      goto LABEL_6;
    }
    v45 = __PAIR64__(a3, v9);
    v11 = &v45;
    v46 = 17;
  }
  v10 = *((_DWORD *)v11 + 2);
  v43 = *v11;
  v44 = v10;
LABEL_6:
  *(_DWORD *)(a1 + 68) = v10;
  *(_DWORD *)(a1 + 64) = a3;
  if ( a4 )
  {
    v15 = CrmPolicyComparisonPairsGet((int *)a4, (__int64)v62);
    *(_BYTE *)(a1 + 364) = *(_BYTE *)a4;
    *(_BYTE *)(a1 + 365) = *(_BYTE *)(a4 + 4);
    *(_BYTE *)(a1 + 366) = *(_BYTE *)(a4 + 8);
    *(_BYTE *)(a1 + 367) = *(_BYTE *)(a4 + 12);
    *(_BYTE *)(a1 + 368) = *(_BYTE *)(a4 + 16);
    *(_BYTE *)(a1 + 369) = *(_BYTE *)(a4 + 20);
    *(_BYTE *)(a1 + 370) = *(_BYTE *)(a4 + 24);
    *(_BYTE *)(a1 + 371) = *(_BYTE *)(a4 + 28);
  }
  else
  {
    v12 = CrmPolicyTableEntryGet(v10);
    v13 = (__int128 *)v62;
    v14 = 5LL;
    v15 = *((_DWORD *)v12 + 1);
    v16 = (__int128 *)(v12 + 8);
    do
    {
      v13 += 8;
      v17 = *v16;
      v18 = v16[1];
      v16 += 8;
      *(v13 - 8) = v17;
      v19 = *(v16 - 6);
      *(v13 - 7) = v18;
      v20 = *(v16 - 5);
      *(v13 - 6) = v19;
      v21 = *(v16 - 4);
      *(v13 - 5) = v20;
      v22 = *(v16 - 3);
      *(v13 - 4) = v21;
      v23 = *(v16 - 2);
      *(v13 - 3) = v22;
      v24 = *(v16 - 1);
      *(v13 - 2) = v23;
      *(v13 - 1) = v24;
      --v14;
    }
    while ( v14 );
    v25 = v16[1];
    *v13 = *v16;
    v26 = v16[2];
    v13[1] = v25;
    v27 = v16[3];
    v13[2] = v26;
    v28 = v16[4];
    v13[3] = v27;
    v13[4] = v28;
  }
  *(_QWORD *)(a1 + 56) = _InterlockedIncrement64(&qword_1800EAAC0);
  memset(Source2, 0, sizeof(Source2));
  v50 = 0;
  if ( RtlCompareMemory(Source1, Source2, 0x44uLL) == 68 )
  {
    if ( a3 == 17 )
    {
      *(_QWORD *)(a1 + 152) = WNF_RM_QUIET_MODE;
      Buffer = 511;
      if ( !(unsigned int)Feature_CrmDeveloperQuietMode__private_IsEnabledDeviceUsageNoInline() )
      {
        Buffer &= ~0x100u;
      }
      PublisherSid = RtlPublishWnfStateData(*(WNF_STATE_NAME *)(a1 + 152), 0LL, &Buffer, 4u, 0LL);
      if ( PublisherSid < 0 )
      {
        goto LABEL_22;
      }
    }
  }
  else
  {
    memset_0(Source2, 0, 0x44uLL);
    PublisherSid = RmpWnfGetPublisherSid(Source2);
    if ( PublisherSid < 0 )
    {
      goto LABEL_22;
    }
    PublisherSid = RmpWnfCreateStateNameForIpcEx(Source2, Source1, 4u, 0, (struct _WNF_STATE_NAME *)(a1 + 144));
    if ( PublisherSid < 0 )
    {
      goto LABEL_22;
    }
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 56LL * v15);
  *(_QWORD *)(a1 + 112) = Heap;
  if ( Heap )
  {
    *(_DWORD *)(a1 + 96) = v15;
    *(_QWORD *)(a1 + 128) = CempQueryUnbiasedInterruptTimeMs64();
    v33 = 0;
    *(_QWORD *)(a1 + 240) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    while ( v33 < v15 )
    {
      v34 = CrmStateMonitorTrackedStateNotificationMethod(v62[4 * v33], v32, v33, v62[4 * v33]);
      if ( v34 > *(_DWORD *)(a1 + 120) )
      {
        *(_DWORD *)(a1 + 120) = v34;
      }
      v38 = *(_QWORD *)(a1 + 112) + 56 * v35;
      *(_QWORD *)(v38 + 16) = 0LL;
      *(_QWORD *)(v38 + 48) = 0LL;
      v39 = *v37;
      *(_QWORD *)(v38 + 24) = a1;
      *(_OWORD *)(v38 + 32) = v39;
      *(_QWORD *)(v38 + 16) = v38 + 8;
      *(_QWORD *)(v38 + 8) = v38 + 8;
      *(_QWORD *)v38 = CrmActivityListenerCallback;
      PublisherSid = CrmRegisterToStateMonitor(v38, v36);
      if ( PublisherSid < 0 )
      {
        goto LABEL_22;
      }
      ++*(_DWORD *)(a1 + 108);
      ++v33;
    }
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 80));
    *(_DWORD *)(a1 + 88) = GetCurrentThreadId();
    if ( *(_DWORD *)(a1 + 64) == 17 )
    {
      CrmRegistrationNotifyWindowClosedReasonChange(a2, (WNF_STATE_NAME *)a1);
    }
    else
    {
      RtlAcquireSRWLockShared(&SRWLock);
      if ( *(_DWORD *)(a1 + 124) == 4 )
      {
        CrmRegistrationNotify((PRTL_SRWLOCK)a2, (WNF_STATE_NAME *)a1, 1u);
      }
      RtlReleaseSRWLockShared(&SRWLock);
    }
    *(_DWORD *)(a1 + 88) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 80));
    PublisherSid = 0;
  }
  else
  {
    PublisherSid = -1073741801;
  }
LABEL_22:
  if ( (unsigned int)dword_1800E82E8 > 5 && (qword_1800E82F8 & 4) != 0 && (qword_1800E8300 & 4) == qword_1800E8300 )
  {
    v53 = 16LL;
    v52 = &Uuid;
    Key = *(_QWORD *)(a1 + 56);
    v55 = 8LL;
    p_Key = &Key;
    v41 = *(_DWORD *)(a1 + 68);
    v56 = &v41;
    v45 = *(_QWORD *)(a2 + 16);
    v58 = &v45;
    v60 = &v42;
    v57 = 4LL;
    v59 = 8LL;
    v42 = PublisherSid;
    v61 = 4LL;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E82E8, byte_1800D23EE, 0LL, 0LL, 7u, &v51);
  }
  return (unsigned int)PublisherSid;
}
