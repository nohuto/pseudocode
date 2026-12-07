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
  __int64 v15; // rcx
  unsigned int *v16; // rdx
  unsigned int *v17; // r12
  UINT64 *v18; // r15
  __int64 v19; // r13
  __int64 CurrentProcess; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  const wchar_t *v24; // r9
  unsigned int v25; // r8d
  unsigned int v26; // r10d
  __int64 v27; // rax
  __int64 v28; // r9
  int v29; // edx
  __int64 v30; // rax
  char v31; // r13
  int v32; // eax
  __int64 v33; // rax
  __int64 v34; // r9
  int v35; // edx
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // r12
  UINT v39; // eax
  struct _KTHREAD **v40; // r8
  struct DXGDEVICE *v41; // rdi
  __int64 v42; // r9
  struct DXGGLOBAL *Global; // rax
  __int64 v44; // [rsp+28h] [rbp-E0h]
  int v45; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A8h]
  struct DXG_SIGNAL_GUEST_CPU_EVENT *v47; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+70h] [rbp-98h] BYREF
  struct DXGDEVICE *v49[2]; // [rsp+78h] [rbp-90h] BYREF
  _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU v50; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v51[16]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v52[24]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v53[24]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v54[160]; // [rsp+E8h] [rbp-20h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v53,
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
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v53);
    return 0;
  }
  v45 = -1073741811;
  LODWORD(v46) = 0;
  v4 = (unsigned int *)CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>((__int64)a1);
  v5 = v4;
  if ( v4 )
  {
    v47 = 0LL;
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
        LODWORD(v46) = v8;
      }
      else if ( !v10 || v10 > 0xFFFF )
      {
        WdLogSingleEntry1(2LL, v5[8]);
        v11 = v5[8];
        v12 = L"Invalid context count: 0x%I64x";
        WdLogGlobalForLineNumber = 4019;
        goto LABEL_62;
      }
      LODWORD(v48) = 8 * v6;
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
        v47 = Pool2;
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
          v45 = -1073741801;
          goto LABEL_64;
        }
        *((_BYTE *)Pool2 + 16) = 1;
        *(_QWORD *)v47 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 104LL) + 160LL;
        *((_QWORD *)v47 + 1) = *((_QWORD *)v5 + 6);
        *((_BYTE *)v47 + 19) = (*(_DWORD *)(*((_QWORD *)a1 + 11) + 408LL) & 0x10) != 0;
        DXG_SIGNAL_GUEST_CPU_EVENT::AcquireReference(v47);
      }
      v15 = v5[6];
      v16 = v5 + 14;
      v17 = &v5[v15 + 14];
      if ( *((_DWORD *)a1 + 36) - v13 >= (unsigned int)v48 )
      {
        v18 = (UINT64 *)&v17[v5[8]];
      }
      else
      {
        v18 = 0LL;
      }
      if ( v9 )
      {
        if ( v18 )
        {
          v38 = v5[12];
          v39 = v5[7];
          v40 = (struct _KTHREAD **)*((_QWORD *)a1 + 11);
          v50.ObjectCount = v5[6];
          v50.ObjectHandleArray = v5 + 14;
          *((_DWORD *)&v50.Flags + 1) = 0;
          v50.hDevice = v38;
          v50.FenceValueArray = v18;
          v50.Flags.Value = v39;
          v49[0] = 0LL;
          DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v48, v38, v40, v49);
          v41 = v49[0];
          if ( v49[0] )
          {
            DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v49, v49[0]);
            COREDEVICEACCESS::COREDEVICEACCESS((__int64)v54, (__int64)v41, 0, v42, 0);
            v45 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v54, 0LL);
            if ( v45 >= 0 )
            {
              Global = DXGGLOBAL::GetGlobal();
              DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v51, Global, 0);
              DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v51);
              v45 = SignalSynchronizationObjectFromCpu(&v50, *((struct DXGPROCESS **)a1 + 11), v41);
              DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v51);
            }
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v54);
            DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v49);
          }
          else
          {
            WdLogSingleEntry2(2LL, (unsigned int)v38, -1073741811LL);
            WdLogGlobalForLineNumber = 4116;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
              v38,
              -1073741811LL,
              0LL,
              0LL,
              0LL);
          }
          ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v48);
LABEL_63:
          if ( v45 >= 0 )
          {
LABEL_66:
            VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v45, 4u);
            v2 = 1;
            goto LABEL_67;
          }
LABEL_64:
          HandleAsyncCommandError((__int64 *)a1, v45, v46, 0);
          if ( v47 )
          {
            DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference(v47);
          }
          goto LABEL_66;
        }
        WdLogSingleEntry0(2LL, v16, v8, v7);
        v23 = 4099LL;
        v24 = L"Fence value array is NULL for signal from CPU";
        WdLogGlobalForLineNumber = 4099;
LABEL_30:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v24, v23, 0LL, 0LL, 0LL, 0LL);
        goto LABEL_64;
      }
      v19 = *((_QWORD *)a1 + 11);
      if ( !v19 )
      {
        CurrentProcess = PsGetCurrentProcess(v15, v16);
        WdLogSingleEntry1(2LL, CurrentProcess);
        WdLogGlobalForLineNumber = 4067;
        v23 = PsGetCurrentProcess(v22, v21);
        v24 = L"Unexpected Process: 0x%I64x";
        goto LABEL_30;
      }
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED(
        (DXGHANDLETABLELOCKSHARED *)v52,
        *((struct _KTHREAD ***)a1 + 11));
      v25 = *v17;
      v26 = *(_DWORD *)(v19 + 296);
      v27 = (*v17 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v27 < v26 )
      {
        v28 = *(_QWORD *)(v19 + 280);
        v29 = *(_DWORD *)(v28 + 16 * v27 + 8);
        if ( ((v25 >> 25) & 0x60) == (*(_BYTE *)(v28 + 16 * v27 + 8) & 0x60)
          && (v29 & 0x2000) == 0
          && (v29 & 0x1F) != 0
          && (*(_BYTE *)(v28 + 16 * (((unsigned __int64)v25 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 7 )
        {
          v30 = *(_QWORD *)(v28 + 16 * (((unsigned __int64)v25 >> 6) & 0xFFFFFF));
          if ( v30 )
          {
            v31 = 0;
            v32 = *(_DWORD *)(*(_QWORD *)(v30 + 16) + 468LL);
            goto LABEL_47;
          }
        }
      }
      v33 = (v25 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v33 < v26 )
      {
        v34 = *(_QWORD *)(v19 + 280);
        v35 = *(_DWORD *)(v34 + 16 * v33 + 8);
        if ( ((v25 >> 25) & 0x60) == (*(_BYTE *)(v34 + 16 * v33 + 8) & 0x60) && (v35 & 0x2000) == 0 && (v35 & 0x1F) != 0 )
        {
          if ( (*(_BYTE *)(v34 + 16 * (((unsigned __int64)v25 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 0xF )
          {
            v36 = *(_QWORD *)(v34 + 16 * (((unsigned __int64)v25 >> 6) & 0xFFFFFF));
            if ( v36 )
            {
              v31 = 1;
              v32 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 16) + 16LL) + 468LL);
LABEL_47:
              LODWORD(v46) = v32;
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v52);
              if ( v31 )
              {
                if ( !v18 )
                {
                  WdLogSingleEntry0(2LL);
                  v23 = 4140LL;
                  v24 = L"Fence value array is NULL for submit signal to HwQueue";
                  WdLogGlobalForLineNumber = 4140;
                  goto LABEL_30;
                }
                v37 = SubmitSignalSyncObjectsToHwQueue(
                        v5[6],
                        v5 + 14,
                        (struct _D3DDDICB_SIGNALFLAGS)v5[7],
                        v5[8],
                        v17,
                        v18,
                        *((struct DXGPROCESS **)a1 + 11),
                        0,
                        0);
              }
              else
              {
                v37 = SignalSynchronizationObjectInternal(
                        v5[6],
                        v5 + 14,
                        v5[7],
                        v5[8],
                        v17,
                        (DXGSYNCOBJECT *)v18,
                        *((_QWORD *)v5 + 5),
                        (void **)&v47,
                        *((DXGPROCESS **)a1 + 11),
                        0);
              }
              v45 = v37;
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
      WdLogSingleEntry1(2LL, *v17);
      v44 = *v17;
      WdLogGlobalForLineNumber = 4079;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid context handle: 0x%I64x",
        v44,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v52);
      goto LABEL_63;
    }
    WdLogSingleEntry1(2LL, v6);
    v11 = v5[6];
    v12 = L"Invalid sync object count: 0x%I64x";
    WdLogGlobalForLineNumber = 4002;
    goto LABEL_62;
  }
LABEL_67:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v53);
  return v2;
}
