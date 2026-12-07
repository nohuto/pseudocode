/*
 * XREFs of ?VmBusQueryVideoMemoryInfo@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkQueryVideoMemoryInfo
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusQueryVideoMemoryInfo(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  __int64 v3; // rax
  struct VMBPACKETCOMPLETION__ *v4; // rcx
  struct _D3DKMT_QUERYVIDEOMEMORYINFO v6; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v7[24]; // [rsp+88h] [rbp+Fh] BYREF
  _OWORD v8[2]; // [rsp+A0h] [rbp+27h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v7,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v3 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
    if ( v3 )
    {
      memset(&v6, 0, sizeof(v6));
      *(_QWORD *)&v6.hAdapter = *(_QWORD *)(v3 + 24);
      v6.PhysicalAdapterIndex = *(_DWORD *)(v3 + 32);
      if ( (int)DxgkQueryVideoMemoryInfo(&v6) >= 0 )
      {
        v4 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
        v8[0] = *(_OWORD *)&v6.Budget;
        v8[1] = *(_OWORD *)&v6.CurrentReservation;
        VmBusCompletePacket(v4, v8, 0x20u);
        v2 = 1;
      }
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 5425;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      5425LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
  return v2;
}
