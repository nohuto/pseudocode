/*
 * XREFs of ?VmBusUpdateGpuVirtualAddress@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_UPDATEGPUVIRTUALADDRESS@@@@YAPEAUDXGKVMB_COMMAND_UPDATEGPUVIRTUALADDRESS@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkUpdateGpuVirtualAddress
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusUpdateGpuVirtualAddress(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // r8
  unsigned __int64 v7; // rdx
  int updated; // eax
  struct VMBPACKETCOMPLETION__ *v9; // rcx
  __int64 v10; // [rsp+28h] [rbp-29h]
  _BYTE v11[24]; // [rsp+58h] [rbp+7h] BYREF
  _DWORD v12[4]; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v13; // [rsp+80h] [rbp+2Fh]
  __int128 v14; // [rsp+88h] [rbp+37h]
  __int64 v15; // [rsp+98h] [rbp+47h]
  int v16; // [rsp+A0h] [rbp+4Fh]
  int v17; // [rsp+A4h] [rbp+53h]
  int v18; // [rsp+B8h] [rbp+67h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v11,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_UPDATEGPUVIRTUALADDRESS>((__int64)a1);
    v5 = v4;
    if ( v4 )
    {
      v17 = 0;
      v14 = 0LL;
      v15 = *(_QWORD *)(v4 + 24);
      v16 = *(_DWORD *)(v4 + 48);
      v12[1] = *(_DWORD *)(v4 + 36);
      v12[0] = *(_DWORD *)(v4 + 32);
      v12[2] = *(_DWORD *)(v4 + 40);
      v12[3] = *(_DWORD *)(v4 + 44);
      v13 = v4 + 56;
      v6 = *(unsigned int *)(v4 + 44);
      if ( (_DWORD)v6 && (v7 = ((unsigned __int64)*((unsigned int *)a1 + 36) - 120) >> 6, v7 >= (unsigned int)(v6 - 1)) )
      {
        updated = DxgkUpdateGpuVirtualAddress((__int64)v12, v7, v6);
      }
      else
      {
        WdLogSingleEntry1(2LL, *(unsigned int *)(v4 + 44));
        v10 = *(unsigned int *)(v5 + 44);
        WdLogGlobalForLineNumber = 5608;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid NumOperations: 0x%I64x",
          v10,
          0LL,
          0LL,
          0LL,
          0LL);
        updated = -1073741811;
      }
      v9 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
      v18 = updated;
      VmBusCompletePacket(v9, &v18, 4u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 5591;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      5591LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
    return 0;
  }
}
