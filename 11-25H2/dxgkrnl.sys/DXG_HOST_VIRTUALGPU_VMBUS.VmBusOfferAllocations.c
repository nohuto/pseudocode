/*
 * XREFs of ?VmBusOfferAllocations@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@@@YAPEAUDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkOfferAllocations
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusOfferAllocations(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  unsigned __int64 v4; // rdx
  __int64 v5; // r8
  unsigned __int64 v6; // rcx
  _BYTE v7[24]; // [rsp+50h] [rbp+17h] BYREF
  struct _D3DKMT_OFFERALLOCATIONS v8; // [rsp+68h] [rbp+2Fh] BYREF
  int v9; // [rsp+A0h] [rbp+67h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v7,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v5 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>((__int64)a1);
    if ( v5 )
    {
      v9 = -1073741811;
      memset(&v8, 0, sizeof(v8));
      v6 = *(unsigned int *)(v5 + 28);
      if ( (_DWORD)v6
        && (v4 = ((unsigned __int64)*((unsigned int *)a1 + 36) - 44) % v6,
            ((unsigned __int64)*((unsigned int *)a1 + 36) - 44) / v6 >= 4) )
      {
        v8.hDevice = *(_DWORD *)(v5 + 24);
        v8.Flags.Value = *(_DWORD *)(v5 + 36);
        *(_QWORD *)&v8.NumAllocations = *(_QWORD *)(v5 + 28);
        if ( *(_BYTE *)(v5 + 40) )
        {
          v8.pResources = (D3DKMT_HANDLE *)(v5 + 44);
        }
        else
        {
          v8.HandleList = (const D3DKMT_HANDLE *)(v5 + 44);
        }
        v9 = DxgkOfferAllocations(&v8, v4, v5);
      }
      else
      {
        WdLogSingleEntry0(2LL, v4);
        WdLogGlobalForLineNumber = 1603;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid packet size", 1603LL, 0LL, 0LL, 0LL, 0LL);
      }
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v9, 4u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1593;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      1593LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return 0;
  }
}
