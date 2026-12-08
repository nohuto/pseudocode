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
  struct _KTHREAD **v5; // r15
  __int64 v6; // r8
  UINT v7; // esi
  unsigned int v8; // eax
  D3DKMT_HANDLE v9; // r13d
  unsigned int v10; // r12d
  struct _KTHREAD **v11; // rsi
  unsigned int v12; // edx
  int v13; // r8d
  int EntryType; // r15d
  unsigned __int64 *v15; // r9
  int v16; // eax
  int v18; // eax
  const wchar_t *v19; // r9
  __int64 CurrentProcess; // rax
  __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-A9h]
  __int64 v23; // [rsp+20h] [rbp-A9h]
  _DWORD v24[2]; // [rsp+50h] [rbp-79h] BYREF
  __int64 v25; // [rsp+58h] [rbp-71h]
  __int64 v26; // [rsp+60h] [rbp-69h]
  _BYTE v27[16]; // [rsp+68h] [rbp-61h] BYREF
  _BYTE v28[16]; // [rsp+78h] [rbp-51h] BYREF
  _BYTE v29[24]; // [rsp+88h] [rbp-41h] BYREF
  _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU v30; // [rsp+A0h] [rbp-29h] BYREF
  int v31; // [rsp+130h] [rbp+67h] BYREF
  struct DXGCONTEXT *v32; // [rsp+138h] [rbp+6Fh] BYREF
  struct DXGHWQUEUE *v33; // [rsp+140h] [rbp+77h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v29,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v3 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>((__int64)a1);
    if ( !v3 )
    {
LABEL_20:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
      return v2;
    }
    v32 = 0LL;
    v33 = 0LL;
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
    v5 = Current;
    if ( !Current )
    {
      CurrentProcess = PsGetCurrentProcess();
      WdLogSingleEntry1(2LL, CurrentProcess);
      WdLogGlobalForLineNumber = 4344;
      v21 = PsGetCurrentProcess();
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"unexpected process: 0x%I64x", v21, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_31;
    }
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v28, *(_DWORD *)(v3 + 24), Current, &v32, 0, 0);
    if ( !v32 )
    {
      DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v27, *(_DWORD *)(v3 + 24), v5, &v33, 0, 1);
      if ( !v33 )
      {
        WdLogSingleEntry1(2LL, *(unsigned int *)(v3 + 24));
        v23 = *(unsigned int *)(v3 + 24);
        WdLogGlobalForLineNumber = 4356;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid SubmitWait handle: 0x%I64x",
          v23,
          0LL,
          0LL,
          0LL,
          0LL);
        v31 = -1073741811;
        DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v27);
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v28);
        goto LABEL_18;
      }
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v27);
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v28);
    v7 = *(_DWORD *)(v3 + 28);
    if ( v7 - 1 <= 0xFFFE )
    {
      v8 = 12 * v7 + 40;
      if ( *((_DWORD *)a1 + 36) < v8 )
      {
        WdLogSingleEntry1(3LL, v8);
        WdLogGlobalForLineNumber = 4374;
      }
      else
      {
        v9 = *(_DWORD *)(v3 + 24);
        if ( !v32 )
        {
          v24[0] = *(_DWORD *)(v3 + 24);
          v26 = v3 + 40;
          v24[1] = v7;
          v25 = v3 + 8 * v7 + 40;
          v18 = DxgkSubmitWaitForSyncObjectsToHwQueueInternal((__int64)v24, 0, v6);
          v31 = v18;
          if ( v18 >= 0 )
          {
            goto LABEL_18;
          }
          WdLogSingleEntry1(2LL, v18);
          v19 = L"DxgkSubmitWaitForSyncObjectsToHwQueue failed: 0x%I64x";
          WdLogGlobalForLineNumber = 4411;
          goto LABEL_26;
        }
        memset(&v30, 0, sizeof(v30));
        v30.hContext = v9;
        v30.ObjectCount = v7;
        v30.ObjectHandleArray = (const D3DKMT_HANDLE *)(v3 + 8 * v7 + 40);
        if ( *(_BYTE *)(v3 + 32) )
        {
          v30.FenceValue = *(_QWORD *)(v3 + 40);
        }
        else
        {
          v30.FenceValue = 0LL;
        }
        v10 = *(_DWORD *)(v3 + 8 * v7 + 40);
        v11 = v5 + 31;
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)v5 + 31);
        v12 = (v10 >> 6) & 0xFFFFFF;
        if ( v12 < *((_DWORD *)v5 + 74)
          && (v13 = *((_DWORD *)v5[35] + 4 * v12 + 2), ((v10 >> 25) & 0x60) == (*((_BYTE *)v5[35] + 16 * v12 + 8) & 0x60))
          && (v13 & 0x2000) == 0
          && (v13 & 0x1F) != 0 )
        {
          EntryType = HMGRTABLE::GetEntryType((__int64)(v5 + 35), v12);
        }
        else
        {
          EntryType = 0;
        }
        _InterlockedDecrement((volatile signed __int32 *)v11 + 4);
        ExReleasePushLockSharedEx((PULONG_PTR)v11, 0);
        KeLeaveCriticalRegion();
        if ( EntryType == 8 )
        {
          v15 = 0LL;
          if ( *(_BYTE *)(v3 + 32) )
          {
LABEL_17:
            v16 = DxgkWaitForSynchronizationObjectFromGpuInternal(&v30, 0, 0LL, v15, 0);
            v31 = v16;
            if ( v16 >= 0 )
            {
              goto LABEL_18;
            }
            WdLogSingleEntry1(2LL, v16);
            v19 = L"DxgkWaitForSynchronizationObjectFromGpuInternal failed: 0x%I64x";
            WdLogGlobalForLineNumber = 4397;
LABEL_26:
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, v31, 0LL, 0LL, 0LL, 0LL);
            goto LABEL_18;
          }
LABEL_22:
          v15 = (unsigned __int64 *)(v3 + 40);
          goto LABEL_17;
        }
        if ( !*(_BYTE *)(v3 + 32) )
        {
          goto LABEL_22;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 4389;
      }
LABEL_31:
      v31 = -1073741811;
      goto LABEL_32;
    }
    WdLogSingleEntry1(2LL, *(unsigned int *)(v3 + 28));
    v22 = *(unsigned int *)(v3 + 28);
    WdLogGlobalForLineNumber = 4365;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid object count 0x%I64x", v22, 0LL, 0LL, 0LL, 0LL);
    v31 = -1073741811;
LABEL_18:
    if ( v31 >= 0 )
    {
LABEL_19:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v31, 4u);
      v2 = 1;
      goto LABEL_20;
    }
LABEL_32:
    HandleAsyncCommandError((__int64 *)a1, v31, 0, 3);
    goto LABEL_19;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 4334;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"The adapter is already closed by the guest",
    4334LL,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
  return 0;
}
