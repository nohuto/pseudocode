/*
 * XREFs of ?VmBusFlushAdapter@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusFlushAdapter(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // r8
  unsigned int v7; // edx
  __int64 v8; // rax
  const wchar_t *v9; // r9
  int v10; // r8d
  int v11; // ecx
  int v12; // edi
  __int64 v13; // r15
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // r14
  _QWORD **v17; // r15
  _QWORD *i; // rbx
  __int64 v19; // [rsp+58h] [rbp-B0h] BYREF
  struct DXGADAPTER *v20; // [rsp+60h] [rbp-A8h] BYREF
  DXGADAPTER *v21[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v22[32]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v23[144]; // [rsp+98h] [rbp-70h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v22,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3358;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      3358LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v22);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
  v5 = v4;
  if ( v4 )
  {
    v6 = *((_QWORD *)a1 + 10);
    LODWORD(v19) = -1073741811;
    v7 = *(_DWORD *)(v4 + 24);
    v20 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v21, v7, *(struct _KTHREAD ***)(v6 + 96), &v20, 1);
    if ( !v20 )
    {
      WdLogSingleEntry1(2LL, *(unsigned int *)(v5 + 24));
      v8 = *(unsigned int *)(v5 + 24);
      v9 = L"Invalid adapter handle: 0x%I64x";
      WdLogGlobalForLineNumber = 3369;
LABEL_21:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, v8, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_22;
    }
    if ( (unsigned int)(*(_DWORD *)(v5 + 28) - 1) > 9 )
    {
      WdLogSingleEntry1(2LL, *(int *)(v5 + 28));
      v8 = *(int *)(v5 + 28);
      v9 = L"Invalid adapter flush reason: 0x%I64x";
      WdLogGlobalForLineNumber = 3375;
      goto LABEL_21;
    }
    if ( !*((_QWORD *)v20 + 397) )
    {
      WdLogSingleEntry0(2LL);
      v8 = 3381LL;
      v9 = L"Must be render adapter";
      WdLogGlobalForLineNumber = 3381;
      goto LABEL_21;
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v23, v20, 0LL);
    if ( (int)COREADAPTERACCESS::AcquireExclusive((__int64)v23, v10 + 2, v10) >= 0 )
    {
      v11 = *(_DWORD *)(v5 + 28);
      v12 = 3;
      v13 = *((_QWORD *)a1 + 10);
      v14 = v11 - 3;
      if ( !v14 )
      {
        v12 = 2;
LABEL_15:
        v16 = v13 + 288;
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v13 + 288));
        v17 = (_QWORD **)(v13 + 320);
        for ( i = *v17; i != v17; i = (_QWORD *)*i )
        {
          DXGDEVICE::FlushScheduler(i - 15, v12, 0xFFFFFFFD, 0);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v16 + 16));
        ExReleasePushLockSharedEx((PULONG_PTR)v16, 0);
        KeLeaveCriticalRegion();
        goto LABEL_19;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        goto LABEL_15;
      }
      if ( v15 == 1 )
      {
        v12 = 4;
        goto LABEL_15;
      }
    }
LABEL_19:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v23);
LABEL_22:
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v19, 4u);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v21);
    v2 = 1;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v22);
  return v2;
}
