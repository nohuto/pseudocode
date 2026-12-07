/*
 * XREFs of ?VmBusWaitForSyncObjectFromGpu@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@@@YAPEAUDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DxgkWaitForSynchronizationObjectFromGpuInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU@@_N1PEB_K1@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?HandleAsyncCommandError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@JIW4DXGERRORHANDLETYPE@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkSubmitWaitForSyncObjectsToHwQueueInternal
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusWaitForSyncObjectFromGpu(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  __int64 v3; // rdi
  struct _KTHREAD **Current; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _KTHREAD **v7; // r15
  __int64 v8; // r8
  UINT v9; // esi
  unsigned int v10; // eax
  D3DKMT_HANDLE v11; // r13d
  unsigned int v12; // r12d
  struct _KTHREAD **v13; // rsi
  unsigned int v14; // edx
  int v15; // r8d
  int EntryType; // r15d
  unsigned __int64 *v17; // r9
  int v18; // eax
  int v20; // eax
  const wchar_t *v21; // r9
  __int64 CurrentProcess; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // [rsp+20h] [rbp-A9h]
  __int64 v27; // [rsp+20h] [rbp-A9h]
  _DWORD v28[2]; // [rsp+50h] [rbp-79h] BYREF
  __int64 v29; // [rsp+58h] [rbp-71h]
  __int64 v30; // [rsp+60h] [rbp-69h]
  _BYTE v31[16]; // [rsp+68h] [rbp-61h] BYREF
  _BYTE v32[16]; // [rsp+78h] [rbp-51h] BYREF
  _BYTE v33[24]; // [rsp+88h] [rbp-41h] BYREF
  _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU v34; // [rsp+A0h] [rbp-29h] BYREF
  int v35; // [rsp+130h] [rbp+67h] BYREF
  struct DXGCONTEXT *v36; // [rsp+138h] [rbp+6Fh] BYREF
  struct DXGHWQUEUE *v37; // [rsp+140h] [rbp+77h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v33,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v3 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>((__int64)a1);
    if ( !v3 )
    {
LABEL_20:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v33);
      return v2;
    }
    v36 = 0LL;
    v37 = 0LL;
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
    v7 = Current;
    if ( !Current )
    {
      CurrentProcess = PsGetCurrentProcess(v6, v5);
      WdLogSingleEntry1(2LL, CurrentProcess);
      WdLogGlobalForLineNumber = 4325;
      v25 = PsGetCurrentProcess(v24, v23);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"unexpected process: 0x%I64x", v25, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_31;
    }
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v32, *(_DWORD *)(v3 + 24), Current, &v36, 0, 0);
    if ( !v36 )
    {
      DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v31, *(_DWORD *)(v3 + 24), v7, &v37, 0, 1);
      if ( !v37 )
      {
        WdLogSingleEntry1(2LL, *(unsigned int *)(v3 + 24));
        v27 = *(unsigned int *)(v3 + 24);
        WdLogGlobalForLineNumber = 4337;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid SubmitWait handle: 0x%I64x",
          v27,
          0LL,
          0LL,
          0LL,
          0LL);
        v35 = -1073741811;
        DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v31);
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v32);
        goto LABEL_18;
      }
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v31);
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v32);
    v9 = *(_DWORD *)(v3 + 28);
    if ( v9 - 1 <= 0xFFFE )
    {
      v10 = 12 * v9 + 40;
      if ( *((_DWORD *)a1 + 36) < v10 )
      {
        WdLogSingleEntry1(3LL, v10);
        WdLogGlobalForLineNumber = 4355;
      }
      else
      {
        v11 = *(_DWORD *)(v3 + 24);
        if ( !v36 )
        {
          v28[0] = *(_DWORD *)(v3 + 24);
          v30 = v3 + 40;
          v28[1] = v9;
          v29 = v3 + 8 * v9 + 40;
          v20 = DxgkSubmitWaitForSyncObjectsToHwQueueInternal((__int64)v28, 0, v8);
          v35 = v20;
          if ( v20 >= 0 )
          {
            goto LABEL_18;
          }
          WdLogSingleEntry1(2LL, v20);
          v21 = L"DxgkSubmitWaitForSyncObjectsToHwQueue failed: 0x%I64x";
          WdLogGlobalForLineNumber = 4392;
          goto LABEL_26;
        }
        memset(&v34, 0, sizeof(v34));
        v34.hContext = v11;
        v34.ObjectCount = v9;
        v34.ObjectHandleArray = (const D3DKMT_HANDLE *)(v3 + 8 * v9 + 40);
        if ( *(_BYTE *)(v3 + 32) )
        {
          v34.FenceValue = *(_QWORD *)(v3 + 40);
        }
        else
        {
          v34.FenceValue = 0LL;
        }
        v12 = *(_DWORD *)(v3 + 8 * v9 + 40);
        v13 = v7 + 31;
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)v7 + 31);
        v14 = (v12 >> 6) & 0xFFFFFF;
        if ( v14 < *((_DWORD *)v7 + 74)
          && (v15 = *((_DWORD *)v7[35] + 4 * v14 + 2), ((v12 >> 25) & 0x60) == (*((_BYTE *)v7[35] + 16 * v14 + 8) & 0x60))
          && (v15 & 0x2000) == 0
          && (v15 & 0x1F) != 0 )
        {
          EntryType = HMGRTABLE::GetEntryType((__int64)(v7 + 35), v14);
        }
        else
        {
          EntryType = 0;
        }
        _InterlockedDecrement((volatile signed __int32 *)v13 + 4);
        ExReleasePushLockSharedEx((PULONG_PTR)v13, 0);
        KeLeaveCriticalRegion();
        if ( EntryType == 8 )
        {
          v17 = 0LL;
          if ( *(_BYTE *)(v3 + 32) )
          {
LABEL_17:
            v18 = DxgkWaitForSynchronizationObjectFromGpuInternal(&v34, 0, 0LL, v17, 0);
            v35 = v18;
            if ( v18 >= 0 )
            {
              goto LABEL_18;
            }
            WdLogSingleEntry1(2LL, v18);
            v21 = L"DxgkWaitForSynchronizationObjectFromGpuInternal failed: 0x%I64x";
            WdLogGlobalForLineNumber = 4378;
LABEL_26:
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v21, v35, 0LL, 0LL, 0LL, 0LL);
            goto LABEL_18;
          }
LABEL_22:
          v17 = (unsigned __int64 *)(v3 + 40);
          goto LABEL_17;
        }
        if ( !*(_BYTE *)(v3 + 32) )
        {
          goto LABEL_22;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 4370;
      }
LABEL_31:
      v35 = -1073741811;
      goto LABEL_32;
    }
    WdLogSingleEntry1(2LL, *(unsigned int *)(v3 + 28));
    v26 = *(unsigned int *)(v3 + 28);
    WdLogGlobalForLineNumber = 4346;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid object count 0x%I64x", v26, 0LL, 0LL, 0LL, 0LL);
    v35 = -1073741811;
LABEL_18:
    if ( v35 >= 0 )
    {
LABEL_19:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v35, 4u);
      v2 = 1;
      goto LABEL_20;
    }
LABEL_32:
    HandleAsyncCommandError((__int64 *)a1, v35, 0, 3);
    goto LABEL_19;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 4315;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"The adapter is already closed by the guest",
    4315LL,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v33);
  return 0;
}
