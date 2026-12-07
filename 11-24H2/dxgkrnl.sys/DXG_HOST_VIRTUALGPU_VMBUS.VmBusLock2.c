/*
 * XREFs of ?VmBusLock2@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_LOCK2@@@@YAPEAUDXGKVMB_COMMAND_LOCK2@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLock
 *     DxgkLock2
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusLock2(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdi
  D3DKMT_HANDLE *v8; // rcx
  int v9; // ecx
  void *pData; // rax
  D3DKMT_HANDLE v11; // eax
  struct VMBPACKETCOMPLETION__ *v12; // rcx
  _DWORD v13[2]; // [rsp+58h] [rbp-9h] BYREF
  void *v14; // [rsp+60h] [rbp-1h]
  _BYTE v15[24]; // [rsp+68h] [rbp+7h] BYREF
  struct _D3DKMT_LOCK v16; // [rsp+80h] [rbp+1Fh] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v15,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_LOCK2>((__int64)a1);
    v7 = v4;
    if ( v4 )
    {
      v13[1] = 0;
      v8 = (D3DKMT_HANDLE *)(v4 + 24);
      if ( *(_BYTE *)(v4 + 48) )
      {
        v11 = *(_DWORD *)(v4 + 28);
        memset(&v16, 0, sizeof(v16));
        v16.hAllocation = v11;
        v16.hDevice = *v8;
        v16.Flags.Value = *(_DWORD *)(v7 + 52);
        v16.PrivateDriverData = *(_DWORD *)(v7 + 56);
        v9 = DxgkLock(&v16, v5, v6);
        pData = v16.pData;
      }
      else
      {
        v9 = DxgkLock2((struct DXGDEVICE *)v8);
        pData = *(void **)(v7 + 40);
      }
      v13[0] = v9;
      v12 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
      v14 = pData;
      VmBusCompletePacket(v12, v13, 0x10u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2053;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      2053LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15);
    return 0;
  }
}
