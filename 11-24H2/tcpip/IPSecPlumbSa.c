/*
 * XREFs of IPSecPlumbSa @ 0x14026E18C
 * Callers:
 *     IPSecAttemptOffload @ 0x14026D680 (IPSecAttemptOffload.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WPP_SF_Dd @ 0x14005ED38 (WPP_SF_Dd.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecRefItomIf @ 0x140125210 (IPSecRefItomIf.c)
 *     IPSecFillOffloadAddSaV2 @ 0x1402640BC (IPSecFillOffloadAddSaV2.c)
 *     IPsecRemoveFromSaList @ 0x140264280 (IPsecRemoveFromSaList.c)
 *     IPsecInsertInSaList @ 0x140264518 (IPsecInsertInSaList.c)
 *     IPSecFillOffloadAddSaV1 @ 0x1402645D4 (IPSecFillOffloadAddSaV1.c)
 *     IPSecInitRefSa @ 0x140264970 (IPSecInitRefSa.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1402649E4 (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecUninitOffloadParams @ 0x140264A80 (IPSecUninitOffloadParams.c)
 *     IPSecDeallocateOffloadSaParams @ 0x140264B44 (IPSecDeallocateOffloadSaParams.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 *     IPSecIsSaUDPESP @ 0x1402755AC (IPSecIsSaUDPESP.c)
 *     IPSecTraceSa @ 0x140279288 (IPSecTraceSa.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x14027DC34 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecIsValidOffloadStateChange @ 0x14027FC24 (IPSecIsValidOffloadStateChange.c)
 */

__int64 __fastcall IPSecPlumbSa(KSPIN_LOCK *a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v8; // rax
  __int64 v9; // r8
  const char *v10; // rdx
  int v11; // ecx
  _QWORD *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rbx
  KSPIN_LOCK *v16; // rdx
  _DWORD *v17; // r14
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  KSPIN_LOCK *v21; // r8
  KSPIN_LOCK v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  _DWORD *v25; // [rsp+30h] [rbp-30h] BYREF
  _QWORD *v26; // [rsp+38h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  KSPIN_LOCK *v28; // [rsp+90h] [rbp+30h] BYREF
  _DWORD *v29; // [rsp+98h] [rbp+38h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+48h] BYREF

  v28 = a1;
  v25 = 0LL;
  v26 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v4 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  IPSecRefOffloadParams(a1, a1);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 84));
  if ( *(_DWORD *)(a2 + 80) == 2 && *(_DWORD *)(a2 + 84) > *(_DWORD *)(a2 + 116) )
  {
    v6 = WfpReportSysErrorAsNtStatus(v5, (int)"IPSecPlumbSa", -1073741670);
    goto LABEL_4;
  }
  v8 = WfpPoolAllocNonPaged(40LL, 0x4F6F7449u, (__int64 *)&v29);
  v6 = v8;
  if ( v8 )
  {
    v9 = 1165LL;
    v10 = "IPSecAllocateOffloadSaParams";
    v11 = v8;
LABEL_17:
    WfpReportErrorIPSec(v11, v10, v9);
    goto LABEL_4;
  }
  v12 = v29;
  IPSecInitRefSa(v29);
  IPSecRefItomIf(v13, a2);
  v12[2] = a2;
  v6 = WfpPoolAllocNonPaged(v4, 0x536F7449u, &v30);
  if ( !v6 )
    v6 = WfpPoolAllocNonPaged(40LL, 0x436F7449u, (__int64 *)&v25);
  if ( v6 )
  {
    v9 = 1209LL;
    v10 = "IPSecAllocateOffloadSaAdd";
    v11 = v6;
    goto LABEL_17;
  }
  v6 = IPsecInsertInSaList(a2, (__int64)v28, (__int64 *)&v26);
  if ( !v6 )
  {
    IPSecRefOffloadParams(v14, v28);
    KeAcquireInStackQueuedSpinLock(v28 + 62, &LockHandle);
    v15 = v30;
    if ( *(_DWORD *)(a2 + 80) == 1 )
      IPSecFillOffloadAddSaV1((__int64)v28);
    else
      IPSecFillOffloadAddSaV2(v28, (unsigned int)v4, v30);
    v16 = v28;
    v17 = v25;
    v18 = gIPSecIfdbEpoch;
    v25[2] = *(_DWORD *)(a2 + 80);
    *(_QWORD *)v17 = v16;
    *((_QWORD *)v17 + 4) = v12;
    v17[6] = v18;
    *((_BYTE *)v12 + 32) = (unsigned int)IPSecIsSaUDPESP(v16) != 0;
    *(_DWORD *)(*((_QWORD *)v17 + 4) + 28LL) = *(_DWORD *)(v19 + 120);
    *((_QWORD *)v17 + 2) = v15;
    if ( (unsigned __int8)IPSecIsValidOffloadStateChange(*((unsigned int *)v28 + 217)) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
          *((_DWORD *)v21 + 54),
          *(_DWORD *)(a2 + 56));
        v21 = v28;
      }
      IPSecTraceSa(v21);
      v6 = IPSecAllocateAndQueueWorkItem(IPSecPlumbHw);
      if ( !v6 )
      {
        *((_DWORD *)v28 + 217) = 1;
        v22 = *(_QWORD *)(a2 + 48);
        v28[109] = v22;
        IPSecRefOffloadParams(v22, v12);
        IPSecRefOffloadParams(v24, v23);
        v28[112] = (KSPIN_LOCK)v12;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return 0LL;
      }
    }
    else
    {
      v6 = WfpReportSysErrorAsNtStatus(v20, (int)"IPSecPlumbSa", -1073741811);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
LABEL_4:
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 84));
  IPSecDeRefSa(18LL, &v28);
  if ( v26 )
  {
    IPsecRemoveFromSaList(a2, v26, 0);
    IPSecDeRefSa(21LL, &v28);
  }
  if ( v29 )
  {
    IPSecUninitOffloadParams((__int64)v29);
    IPSecDeallocateOffloadSaParams((PVOID *)&v29);
  }
  IPSecDeallocateOffloadSaAdd((PVOID *)&v25, (PVOID *)&v30);
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPSecPlumbSa", 837LL);
  return v6;
}
