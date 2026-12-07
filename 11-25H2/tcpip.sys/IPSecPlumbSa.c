/*
 * XREFs of IPSecPlumbSa
 * Callers:
 *     IPSecAttemptOffload
 * Callees:
 *     IPSecAllocateAndQueueWorkItem
 *     IPSecDeallocateOffloadSaAdd
 *     IPSecDeallocateOffloadSaParams
 *     IPSecDeRefSa
 *     IPSecFillOffloadAddSaV1
 *     IPSecFillOffloadAddSaV2
 *     IPSecInitRefSa
 *     IPsecInsertInSaList
 *     IPSecIsSaUDPESP
 *     IPSecIsValidOffloadStateChange
 *     IPSecRefItomIf
 *     IPSecRefOffloadParams
 *     IPsecRemoveFromSaList
 *     IPSecTraceSa
 *     IPSecUninitOffloadParams
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_Dd
 */

__int64 __fastcall IPSecPlumbSa(_DWORD *a1, __int64 a2, unsigned int a3)
{
  SIZE_T v4; // r14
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
  _DWORD *v16; // rdx
  _QWORD *v17; // r14
  int v18; // eax
  __int64 v19; // rdx
  unsigned __int32 v20; // edx
  __int64 v21; // rcx
  _DWORD *v22; // r8
  __int64 v23; // rcx
  volatile signed __int32 *v24; // rdx
  __int64 v25; // rcx
  _DWORD *v26; // [rsp+30h] [rbp-30h] BYREF
  _QWORD *v27; // [rsp+38h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  _DWORD *v29; // [rsp+90h] [rbp+30h] BYREF
  _DWORD *v30; // [rsp+98h] [rbp+38h] BYREF
  __int64 v31; // [rsp+A8h] [rbp+48h] BYREF

  v29 = a1;
  v26 = 0LL;
  v27 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v4 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  IPSecRefOffloadParams((__int64)a1, a1);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 84));
  if ( *(_DWORD *)(a2 + 80) == 2 && *(_DWORD *)(a2 + 84) > *(_DWORD *)(a2 + 116) )
  {
    v6 = WfpReportSysErrorAsNtStatus(v5, "IPSecPlumbSa", -1073741670);
    goto LABEL_4;
  }
  v8 = WfpPoolAllocNonPaged(0x28uLL, 'OotI', &v30);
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
  v12 = v30;
  IPSecInitRefSa(v30);
  IPSecRefItomIf(v13, a2);
  v12[2] = a2;
  v6 = WfpPoolAllocNonPaged(v4, 'SotI', &v31);
  if ( !v6 )
  {
    v6 = WfpPoolAllocNonPaged(0x28uLL, 'CotI', &v26);
  }
  if ( v6 )
  {
    v9 = 1209LL;
    v10 = "IPSecAllocateOffloadSaAdd";
    v11 = v6;
    goto LABEL_17;
  }
  v6 = IPsecInsertInSaList(a2, (__int64)v29, &v27);
  if ( !v6 )
  {
    IPSecRefOffloadParams(v14, v29);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v29 + 62, &LockHandle);
    v15 = v31;
    if ( *(_DWORD *)(a2 + 80) == 1 )
    {
      IPSecFillOffloadAddSaV1((__int64)v29, (unsigned int)v4, v31);
    }
    else
    {
      IPSecFillOffloadAddSaV2(v29, (unsigned int)v4, v31);
    }
    v16 = v29;
    v17 = v26;
    v18 = gIPSecIfdbEpoch;
    v26[2] = *(_DWORD *)(a2 + 80);
    *v17 = v16;
    v17[4] = v12;
    *((_DWORD *)v17 + 6) = v18;
    *((_BYTE *)v12 + 32) = (unsigned int)IPSecIsSaUDPESP((__int64)v16) != 0;
    *(_DWORD *)(v17[4] + 28LL) = *(_DWORD *)(v19 + 120);
    v17[2] = v15;
    if ( IPSecIsValidOffloadStateChange(v29[217], 1) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
      {
        WPP_SF_Dd(
          WPP_GLOBAL_Control->Logger,
          0xDu,
          (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
          v22[54],
          *(_DWORD *)(a2 + 56));
        v22 = v29;
      }
      IPSecTraceSa((__int64)v22, v20);
      v6 = IPSecAllocateAndQueueWorkItem((__int64)IPSecPlumbHw, (__int64)v17);
      if ( !v6 )
      {
        v29[217] = 1;
        v23 = *(_QWORD *)(a2 + 48);
        *((_QWORD *)v29 + 109) = v23;
        IPSecRefOffloadParams(v23, (volatile signed __int32 *)v12);
        IPSecRefOffloadParams(v25, v24);
        *((_QWORD *)v29 + 112) = v12;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return 0LL;
      }
    }
    else
    {
      v6 = WfpReportSysErrorAsNtStatus(v21, "IPSecPlumbSa", -1073741811);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
LABEL_4:
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 84));
  IPSecDeRefSa(18LL, &v29);
  if ( v27 )
  {
    IPsecRemoveFromSaList(a2, v27, 0);
    IPSecDeRefSa(21LL, &v29);
  }
  if ( v30 )
  {
    IPSecUninitOffloadParams((__int64)v30);
    IPSecDeallocateOffloadSaParams((PVOID *)&v30);
  }
  IPSecDeallocateOffloadSaAdd((PVOID *)&v26, (PVOID *)&v31);
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPSecPlumbSa", 837LL);
  }
  return v6;
}
