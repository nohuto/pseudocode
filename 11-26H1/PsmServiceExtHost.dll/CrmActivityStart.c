/*
 * XREFs of CrmActivityStart
 * Callers:
 *     CrmRegistrationCreateActivity
 *     CrmRpcSrvActivityAllocate
 *     CrmSrvActivityAllocate
 * Callees:
 *     __security_check_cookie
 *     CrmActivityPolicyTableEntryGet
 *     CrmRegisterToStateMonitor
 *     CrmRegistrationNotify
 *     CrmRegistrationNotifyWindowClosedReasonChange
 *     Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     RmpWnfCreateStateNameForClient
 */

__int64 __fastcall CrmActivityStart(_BYTE *a1, __int64 a2, unsigned int a3, LARGE_INTEGER a4, void *Source1)
{
  void *v5; // r14
  _BYTE *v6; // rdi
  unsigned int v9; // r15d
  unsigned int v10; // ecx
  __int64 Keyword_low; // rax
  char *v12; // rsi
  char *v13; // rax
  unsigned int v14; // ebx
  __int128 *v15; // rax
  __int128 *v16; // rcx
  __int64 v17; // rdx
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  int *QuadPart; // r12
  unsigned int i; // r14d
  __int64 v31; // r15
  char *v32; // rsi
  unsigned int v33; // eax
  __int128 *v34; // rcx
  __int64 v35; // rdx
  __int128 v36; // xmm0
  __int64 v37; // rax
  _BYTE *v38; // r13
  int StateNameForClient; // eax
  signed __int32 v40; // esi
  PVOID Heap; // rax
  PRTL_SRWLOCK v42; // r14
  unsigned int v44; // r15d
  __int64 v45; // r12
  int *v46; // r14
  int v47; // edx
  int v48; // eax
  __int64 v49; // rcx
  __int128 v50; // xmm0
  __int64 Key; // [rsp+38h] [rbp-D0h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+40h] [rbp-C8h]
  LARGE_INTEGER InterruptTime; // [rsp+48h] [rbp-C0h] BYREF
  __int64 Buffer; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE *Ptr; // [rsp+58h] [rbp-B0h] BYREF
  void *v56; // [rsp+60h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+78h] [rbp-90h] BYREF
  __int128 v59; // [rsp+88h] [rbp-80h]
  __int128 v60; // [rsp+98h] [rbp-70h]
  __int128 v61; // [rsp+A8h] [rbp-60h]
  __int64 *p_Key; // [rsp+B8h] [rbp-50h]
  __int64 v63; // [rsp+C0h] [rbp-48h]
  _BYTE **p_Ptr; // [rsp+C8h] [rbp-40h]
  __int64 v65; // [rsp+D0h] [rbp-38h]
  LARGE_INTEGER *p_InterruptTime; // [rsp+D8h] [rbp-30h]
  __int64 v67; // [rsp+E0h] [rbp-28h]
  _OWORD v68[44]; // [rsp+E8h] [rbp-20h] BYREF

  v5 = Source1;
  v6 = a1;
  v9 = a3;
  LODWORD(Key) = a3;
  SRWLock = (PRTL_SRWLOCK)a2;
  Ptr = a1;
  InterruptTime = a4;
  v56 = Source1;
  LODWORD(Buffer) = 0;
  memset_0(v68, 0, sizeof(v68));
  v10 = *(_DWORD *)(a2 + 24);
  *(_QWORD *)&EventDescriptor.Id = 0LL;
  LODWORD(EventDescriptor.Keyword) = 0;
  CrmActivityPolicyTableEntryGet(v10, v9, (__int64)&EventDescriptor);
  Keyword_low = SLODWORD(EventDescriptor.Keyword);
  *((_DWORD *)v6 + 17) = EventDescriptor.Keyword;
  *((_DWORD *)v6 + 16) = v9;
  if ( a4.QuadPart )
  {
    v14 = 0;
    QuadPart = (int *)a4.QuadPart;
    for ( i = 0; i < 8; ++i )
    {
      v31 = 72LL * *QuadPart;
      v32 = (char *)&unk_1800A5698 + 224 * i + v31;
      if ( (unsigned int)Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline() && i == 3 )
      {
        v32 = (char *)&unk_1800A55B8 + v31;
      }
      v33 = *((_DWORD *)v32 + 1);
      if ( v33 )
      {
        v34 = (__int128 *)(v32 + 8);
        v35 = v33;
        do
        {
          v36 = *v34++;
          v37 = v14++;
          v68[v37] = v36;
          --v35;
        }
        while ( v35 );
      }
      ++QuadPart;
    }
    v38 = (_BYTE *)InterruptTime.QuadPart;
    v6 = Ptr;
    v5 = v56;
    v9 = Key;
    Ptr[364] = *(_BYTE *)InterruptTime.QuadPart;
    v6[365] = v38[4];
    v6[366] = v38[8];
    v6[367] = v38[12];
    v6[368] = v38[16];
    v6[369] = v38[20];
    v6[370] = v38[24];
    v6[371] = v38[28];
  }
  else
  {
    LODWORD(Key) = Keyword_low;
    v12 = (char *)&CrmPolicyTable + 712 * Keyword_low;
    if ( (unsigned int)Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline()
      && (_DWORD)Key == 70 )
    {
      v12 = (char *)&CrmPolicyDelayedFanNoisePolicyOverride;
    }
    else
    {
      v13 = (char *)bsearch(
                      &Key,
                      &CrmPolicyTableIndexerExperimentOverride,
                      6uLL,
                      0x2C8uLL,
                      (_CoreCrtNonSecureSearchSortCompareFunction)CrmPolicyTableCompare);
      if ( v13 )
      {
        v12 = v13;
      }
    }
    v14 = *((_DWORD *)v12 + 1);
    v15 = (__int128 *)(v12 + 8);
    v16 = v68;
    v17 = 5LL;
    do
    {
      v16 += 8;
      v18 = *v15;
      v19 = v15[1];
      v15 += 8;
      *(v16 - 8) = v18;
      v20 = *(v15 - 6);
      *(v16 - 7) = v19;
      v21 = *(v15 - 5);
      *(v16 - 6) = v20;
      v22 = *(v15 - 4);
      *(v16 - 5) = v21;
      v23 = *(v15 - 3);
      *(v16 - 4) = v22;
      v24 = *(v15 - 2);
      *(v16 - 3) = v23;
      v25 = *(v15 - 1);
      *(v16 - 2) = v24;
      *(v16 - 1) = v25;
      --v17;
    }
    while ( v17 );
    v26 = v15[1];
    *v16 = *v15;
    v27 = v15[2];
    v16[1] = v26;
    v28 = v15[3];
    v16[2] = v27;
    v16[3] = v28;
  }
  *((_QWORD *)v6 + 7) = _InterlockedIncrement64(&qword_1800E49D8);
  LODWORD(p_Key) = 0;
  UserData = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  if ( RtlCompareMemory(v5, &UserData, 0x44uLL) == 68 )
  {
    if ( v9 != 17 )
    {
      goto LABEL_24;
    }
    *((WNF_STATE_NAME *)v6 + 19) = WNF_RM_QUIET_MODE;
    LODWORD(Buffer) = 255;
    StateNameForClient = RtlPublishWnfStateData(WNF_RM_QUIET_MODE, 0LL, &Buffer, 4u, 0LL);
  }
  else
  {
    StateNameForClient = RmpWnfCreateStateNameForClient(v5, 4u, 0, (_WNF_STATE_NAME *)v6 + 18);
  }
  v40 = StateNameForClient;
  if ( StateNameForClient < 0 )
  {
LABEL_26:
    v42 = SRWLock;
    goto LABEL_27;
  }
LABEL_24:
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 56LL * v14);
  *((_QWORD *)v6 + 14) = Heap;
  if ( !Heap )
  {
    v40 = -1073741801;
    goto LABEL_26;
  }
  *((_DWORD *)v6 + 24) = v14;
  InterruptTime.QuadPart = 0LL;
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  v44 = 0;
  *((_QWORD *)v6 + 16) = InterruptTime.QuadPart / 0x2710uLL;
  *((_QWORD *)v6 + 30) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( v14 )
  {
    v45 = 0LL;
    v46 = (int *)v68;
    do
    {
      v47 = *v46;
      switch ( *v46 )
      {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 23:
        case 26:
        case 27:
        case 28:
        case 30:
        case 31:
        case 32:
        case 33:
        case 35:
        case 37:
          v48 = 0;
          break;
        default:
          v48 = 1;
          break;
      }
      if ( v48 > *((_DWORD *)v6 + 30) )
      {
        *((_DWORD *)v6 + 30) = v48;
      }
      v49 = v45 + *((_QWORD *)v6 + 14);
      *(_QWORD *)(v49 + 48) = 0LL;
      v50 = *(_OWORD *)v46;
      *(_QWORD *)(v49 + 24) = v6;
      *(_OWORD *)(v49 + 32) = v50;
      *(_QWORD *)(v49 + 16) = v49 + 8;
      *(_QWORD *)(v49 + 8) = v49 + 8;
      *(_QWORD *)v49 = CrmActivityListenerCallback;
      v40 = CrmRegisterToStateMonitor(v49, v47);
      if ( v40 < 0 )
      {
        goto LABEL_26;
      }
      ++*((_DWORD *)v6 + 27);
      ++v44;
      v45 += 56LL;
      v46 += 4;
    }
    while ( v44 < v14 );
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v6 + 10);
  *((_DWORD *)v6 + 22) = GetCurrentThreadId();
  if ( *((_DWORD *)v6 + 16) == 17 )
  {
    v42 = SRWLock;
    CrmRegistrationNotifyWindowClosedReasonChange((__int64)SRWLock, (WNF_STATE_NAME *)v6);
  }
  else
  {
    RtlAcquireSRWLockShared(&::SRWLock);
    v42 = SRWLock;
    if ( *((_DWORD *)v6 + 31) == 4 )
    {
      CrmRegistrationNotify(SRWLock, (WNF_STATE_NAME *)v6, 1u);
    }
    RtlReleaseSRWLockShared(&::SRWLock);
  }
  *((_DWORD *)v6 + 22) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v6 + 10);
  v40 = 0;
LABEL_27:
  if ( (unsigned int)dword_1800E22E8 > 5 && (qword_1800E22F8 & 4) != 0 && (qword_1800E2300 & 4) == qword_1800E2300 )
  {
    *((_QWORD *)&v60 + 1) = 16LL;
    *(_QWORD *)&v60 = &Uuid;
    v56 = (void *)*((_QWORD *)v6 + 7);
    *((_QWORD *)&v61 + 1) = 8LL;
    *(_QWORD *)&v61 = &v56;
    LODWORD(Key) = *((_DWORD *)v6 + 17);
    p_Key = &Key;
    Ptr = v42[2].Ptr;
    p_Ptr = &Ptr;
    p_InterruptTime = &InterruptTime;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1800E22F0;
    v63 = 4LL;
    v65 = 8LL;
    InterruptTime.LowPart = v40;
    v67 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 4LL;
    UserData.Size = *(unsigned __int16 *)off_1800E22F0;
    *(_QWORD *)&v59 = &unk_1800CD109;
    UserData.Reserved = 2;
    *((_QWORD *)&v59 + 1) = 0x100000053LL;
    LODWORD(SRWLock) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E2308, &EventDescriptor, 0LL, 0LL, 7u, &UserData);
  }
  return (unsigned int)v40;
}
