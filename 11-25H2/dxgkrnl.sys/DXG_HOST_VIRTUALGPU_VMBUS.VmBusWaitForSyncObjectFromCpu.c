/*
 * XREFs of ?VmBusWaitForSyncObjectFromCpu@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@@@YAPEAUDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?DxgkWaitForSynchronizationObjectFromCpuInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@HPEAX1@Z
 *     ?ReleaseReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusWaitForSyncObjectFromCpu(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  __int64 v3; // rax
  __int64 v4; // r14
  _QWORD *Pool2; // rsi
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  __int64 v13; // rax
  void *v14; // r9
  _BYTE v15[24]; // [rsp+50h] [rbp-9h] BYREF
  struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU v16; // [rsp+68h] [rbp+Fh] BYREF
  int v17; // [rsp+C0h] [rbp+67h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v15,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v3 = CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>((__int64)a1);
    v4 = v3;
    if ( v3 )
    {
      v17 = -1073741811;
      memset(&v16, 0, sizeof(v16));
      Pool2 = 0LL;
      v6 = *(unsigned int *)(v3 + 28);
      v7 = *(_QWORD *)(v4 + 40);
      if ( (_DWORD)v6 && (v9 = 4 * v6, v9 <= 0xFFFFFFFF) && (v10 = 8LL * *(unsigned int *)(v4 + 28), v10 <= 0xFFFFFFFF) )
      {
        v11 = v9 + 56;
        if ( v11 < 0x38 )
        {
          WdLogSingleEntry0(3LL, v7);
          WdLogGlobalForLineNumber = 4247;
        }
        else
        {
          v12 = v11 + v10;
          if ( v12 < v11 )
          {
            WdLogSingleEntry0(3LL, v7);
            WdLogGlobalForLineNumber = 4252;
          }
          else if ( *((_DWORD *)a1 + 36) >= v12 )
          {
            if ( v7 )
            {
              Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'KgxD');
              if ( Pool2 )
              {
                v13 = *(_QWORD *)(v4 + 40);
                *Pool2 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 104LL) + 160LL;
                Pool2[1] = v13;
                *((_BYTE *)Pool2 + 16) = *(_BYTE *)(v4 + 48);
                *((_BYTE *)Pool2 + 19) = (*(_DWORD *)(*((_QWORD *)a1 + 11) + 408LL) & 0x10) != 0;
                DXG_SIGNAL_GUEST_CPU_EVENT::AcquireReference((struct DXG_SIGNAL_GUEST_CPU_EVENT *)Pool2);
                v16.ObjectHandleArray = (const D3DKMT_HANDLE *)(v4 + 56);
                v16.FenceValueArray = (const UINT64 *)(v4 + 4 * (*(unsigned int *)(v4 + 28) + 14LL));
                v16.Flags.Value = *(_DWORD *)(v4 + 32);
                v16.hDevice = *(_DWORD *)(v4 + 24);
                v16.ObjectCount = *(_DWORD *)(v4 + 28);
                v16.hAsyncEvent = Pool2;
                v17 = DxgkWaitForSynchronizationObjectFromCpuInternal(&v16, 0, Pool2, v14);
              }
              else
              {
                WdLogSingleEntry0(6LL);
                WdLogGlobalForLineNumber = 4273;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262145LL,
                  0xFFFFFFFFLL,
                  L"Failed to allocate memory for DXG_SIGNAL_GUEST_CPU_EVENT",
                  4273LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                v17 = -1073741801;
              }
            }
            else
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 4266;
            }
          }
          else
          {
            WdLogSingleEntry0(3LL, v7);
            WdLogGlobalForLineNumber = 4257;
          }
        }
      }
      else
      {
        WdLogSingleEntry0(3LL, v7);
        WdLogGlobalForLineNumber = 4242;
      }
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v17, 4u);
      if ( v17 < 0 )
      {
        if ( Pool2 )
        {
          DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference((struct DXG_SIGNAL_GUEST_CPU_EVENT *)Pool2);
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 4306;
      }
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4227;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      4227LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15);
    return 0;
  }
}
