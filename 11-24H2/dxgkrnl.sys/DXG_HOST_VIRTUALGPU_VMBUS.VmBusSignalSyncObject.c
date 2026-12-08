/*
 * XREFs of ?VmBusSignalSyncObject@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     ?VmBusExecuteCommandInProcessContext@@YAEPEAUDXGADAPTER_VMBUS_PACKET@@P6AE0@Z@Z
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@@@YAPEAUDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEACCESSLOCKSHARED@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?HandleAsyncCommandError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@JIW4DXGERRORHANDLETYPE@@@Z
 *     ?ReleaseReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?SignalSynchronizationObjectFromCpu@@YAJPEAU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     ?SubmitSignalSyncObjectsToHwQueue@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_KPEAVDXGPROCESS@@_N4@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSignalSyncObject(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  unsigned int *v4; // rax
  unsigned int *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 v8; // r8
  char v9; // r13
  unsigned int v10; // eax
  __int64 v11; // rax
  const wchar_t *v12; // r9
  unsigned int v13; // r15d
  struct DXG_SIGNAL_GUEST_CPU_EVENT *Pool2; // rax
  unsigned int *v15; // r12
  UINT64 *v16; // r15
  __int64 v17; // r13
  __int64 CurrentProcess; // rax
  __int64 v19; // rax
  const wchar_t *v20; // r9
  unsigned int v21; // r8d
  unsigned int v22; // r10d
  __int64 v23; // rax
  __int64 v24; // r9
  int v25; // edx
  __int64 v26; // rax
  char v27; // r13
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // r9
  int v31; // edx
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // r12
  UINT v35; // eax
  struct _KTHREAD **v36; // r8
  struct DXGDEVICE *v37; // rdi
  __int64 v38; // r9
  struct DXGGLOBAL *Global; // rax
  __int64 v40; // [rsp+28h] [rbp-E0h]
  int v41; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A8h]
  struct DXG_SIGNAL_GUEST_CPU_EVENT *v43; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+70h] [rbp-98h] BYREF
  struct DXGDEVICE *v45[2]; // [rsp+78h] [rbp-90h] BYREF
  _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU v46; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v47[16]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v48[24]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v49[24]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v50[160]; // [rsp+E8h] [rbp-20h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v49,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3993;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      3993LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v49);
    return 0;
  }
  v41 = -1073741811;
  LODWORD(v42) = 0;
  v4 = (unsigned int *)CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>((__int64)a1);
  v5 = v4;
  if ( v4 )
  {
    v43 = 0LL;
    v6 = v4[6];
    v7 = 0xFFFFLL;
    if ( (_DWORD)v6 )
    {
      if ( (unsigned int)v6 <= 0xFFFF )
      {
        goto LABEL_6;
      }
    }
    else if ( (v4[7] & 2) != 0 )
    {
LABEL_6:
      v8 = v4[12];
      if ( !(_DWORD)v8 || (v9 = 1, (v4[7] & 2) != 0) )
      {
        v9 = 0;
      }
      v10 = v4[8];
      if ( v9 )
      {
        if ( v10 )
        {
          WdLogSingleEntry0(2LL, v6, v8, 0xFFFFLL);
          v11 = 4010LL;
          v12 = L"Invalid context count for signal from CPU";
          WdLogGlobalForLineNumber = 4010;
LABEL_62:
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v12, v11, 0LL, 0LL, 0LL, 0LL);
          goto LABEL_63;
        }
        LODWORD(v42) = v8;
      }
      else if ( !v10 || v10 > 0xFFFF )
      {
        WdLogSingleEntry1(2LL, v5[8]);
        v11 = v5[8];
        v12 = L"Invalid context count: 0x%I64x";
        WdLogGlobalForLineNumber = 4019;
        goto LABEL_62;
      }
      LODWORD(v44) = 8 * v6;
      v13 = 4 * (v6 + v10) + 56;
      if ( *((_DWORD *)a1 + 36) < v13 )
      {
        goto LABEL_63;
      }
      if ( (v5[7] & 2) != 0 )
      {
        if ( !*((_QWORD *)v5 + 6) )
        {
          WdLogSingleEntry0(2LL, v6, v8, 0xFFFFLL);
          v11 = 4036LL;
          v12 = L"Invalid CPU event pointer";
          WdLogGlobalForLineNumber = 4036;
          goto LABEL_62;
        }
        Pool2 = (struct DXG_SIGNAL_GUEST_CPU_EVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'KgxD');
        v43 = Pool2;
        if ( !Pool2 )
        {
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 4042;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Failed to allocate memory for DXG_SIGNAL_GUEST_CPU_EVENT",
            4042LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v41 = -1073741801;
          goto LABEL_64;
        }
        *((_BYTE *)Pool2 + 16) = 1;
        *(_QWORD *)v43 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 104LL) + 160LL;
        *((_QWORD *)v43 + 1) = *((_QWORD *)v5 + 6);
        *((_BYTE *)v43 + 19) = (*(_DWORD *)(*((_QWORD *)a1 + 11) + 408LL) & 0x10) != 0;
        DXG_SIGNAL_GUEST_CPU_EVENT::AcquireReference(v43);
      }
      v15 = &v5[v5[6] + 14];
      if ( *((_DWORD *)a1 + 36) - v13 >= (unsigned int)v44 )
      {
        v16 = (UINT64 *)&v15[v5[8]];
      }
      else
      {
        v16 = 0LL;
      }
      if ( v9 )
      {
        if ( v16 )
        {
          v34 = v5[12];
          v35 = v5[7];
          v36 = (struct _KTHREAD **)*((_QWORD *)a1 + 11);
          v46.ObjectCount = v5[6];
          v46.ObjectHandleArray = v5 + 14;
          *((_DWORD *)&v46.Flags + 1) = 0;
          v46.hDevice = v34;
          v46.FenceValueArray = v16;
          v46.Flags.Value = v35;
          v45[0] = 0LL;
          DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v44, v34, v36, v45);
          v37 = v45[0];
          if ( v45[0] )
          {
            DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v45, v45[0]);
            COREDEVICEACCESS::COREDEVICEACCESS((__int64)v50, (__int64)v37, 0, v38, 0);
            v41 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v50, 0LL);
            if ( v41 >= 0 )
            {
              Global = DXGGLOBAL::GetGlobal();
              DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v47, Global, 0);
              DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v47);
              v41 = SignalSynchronizationObjectFromCpu(&v46, *((struct DXGPROCESS **)a1 + 11), v37);
              DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v47);
            }
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v50);
            DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v45);
          }
          else
          {
            WdLogSingleEntry2(2LL, (unsigned int)v34, -1073741811LL);
            WdLogGlobalForLineNumber = 4116;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
              v34,
              -1073741811LL,
              0LL,
              0LL,
              0LL);
          }
          ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v44);
LABEL_63:
          if ( v41 >= 0 )
          {
LABEL_66:
            VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v41, 4u);
            v2 = 1;
            goto LABEL_67;
          }
LABEL_64:
          HandleAsyncCommandError((__int64 *)a1, v41, v42, 0);
          if ( v43 )
          {
            DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference(v43);
          }
          goto LABEL_66;
        }
        WdLogSingleEntry0(2LL, v5 + 14, v8, v7);
        v19 = 4099LL;
        v20 = L"Fence value array is NULL for signal from CPU";
        WdLogGlobalForLineNumber = 4099;
LABEL_30:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v20, v19, 0LL, 0LL, 0LL, 0LL);
        goto LABEL_64;
      }
      v17 = *((_QWORD *)a1 + 11);
      if ( !v17 )
      {
        CurrentProcess = PsGetCurrentProcess();
        WdLogSingleEntry1(2LL, CurrentProcess);
        WdLogGlobalForLineNumber = 4067;
        v19 = PsGetCurrentProcess();
        v20 = L"Unexpected Process: 0x%I64x";
        goto LABEL_30;
      }
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED(
        (DXGHANDLETABLELOCKSHARED *)v48,
        *((struct _KTHREAD ***)a1 + 11));
      v21 = *v15;
      v22 = *(_DWORD *)(v17 + 296);
      v23 = (*v15 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v23 < v22 )
      {
        v24 = *(_QWORD *)(v17 + 280);
        v25 = *(_DWORD *)(v24 + 16 * v23 + 8);
        if ( ((v21 >> 25) & 0x60) == (*(_BYTE *)(v24 + 16 * v23 + 8) & 0x60)
          && (v25 & 0x2000) == 0
          && (v25 & 0x1F) != 0
          && (*(_BYTE *)(v24 + 16 * (((unsigned __int64)v21 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 7 )
        {
          v26 = *(_QWORD *)(v24 + 16 * (((unsigned __int64)v21 >> 6) & 0xFFFFFF));
          if ( v26 )
          {
            v27 = 0;
            v28 = *(_DWORD *)(*(_QWORD *)(v26 + 16) + 468LL);
            goto LABEL_47;
          }
        }
      }
      v29 = (v21 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v29 < v22 )
      {
        v30 = *(_QWORD *)(v17 + 280);
        v31 = *(_DWORD *)(v30 + 16 * v29 + 8);
        if ( ((v21 >> 25) & 0x60) == (*(_BYTE *)(v30 + 16 * v29 + 8) & 0x60) && (v31 & 0x2000) == 0 && (v31 & 0x1F) != 0 )
        {
          if ( (*(_BYTE *)(v30 + 16 * (((unsigned __int64)v21 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 0xF )
          {
            v32 = *(_QWORD *)(v30 + 16 * (((unsigned __int64)v21 >> 6) & 0xFFFFFF));
            if ( v32 )
            {
              v27 = 1;
              v28 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 16) + 16LL) + 468LL);
LABEL_47:
              LODWORD(v42) = v28;
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v48);
              if ( v27 )
              {
                if ( !v16 )
                {
                  WdLogSingleEntry0(2LL);
                  v19 = 4140LL;
                  v20 = L"Fence value array is NULL for submit signal to HwQueue";
                  WdLogGlobalForLineNumber = 4140;
                  goto LABEL_30;
                }
                v33 = SubmitSignalSyncObjectsToHwQueue(
                        v5[6],
                        v5 + 14,
                        (struct _D3DDDICB_SIGNALFLAGS)v5[7],
                        v5[8],
                        v15,
                        v16,
                        *((struct DXGPROCESS **)a1 + 11),
                        0,
                        0);
              }
              else
              {
                v33 = SignalSynchronizationObjectInternal(
                        v5[6],
                        v5 + 14,
                        v5[7],
                        v5[8],
                        v15,
                        (DXGSYNCOBJECT *)v16,
                        *((_QWORD *)v5 + 5),
                        (void **)&v43,
                        *((DXGPROCESS **)a1 + 11),
                        0);
              }
              v41 = v33;
              goto LABEL_63;
            }
          }
          else
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      WdLogSingleEntry1(2LL, *v15);
      v40 = *v15;
      WdLogGlobalForLineNumber = 4079;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid context handle: 0x%I64x",
        v40,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v48);
      goto LABEL_63;
    }
    WdLogSingleEntry1(2LL, v6);
    v11 = v5[6];
    v12 = L"Invalid sync object count: 0x%I64x";
    WdLogGlobalForLineNumber = 4002;
    goto LABEL_62;
  }
LABEL_67:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v49);
  return v2;
}
