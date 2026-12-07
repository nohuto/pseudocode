/*
 * XREFs of ?VmBusQueryStatistics@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_QUERYSTATISTICS@@@@YAPEAUDXGKVMB_COMMAND_QUERYSTATISTICS@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkQueryStatisticsInternal
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusQueryStatistics(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // r8
  int StatisticsInternal; // eax
  __int64 v8; // rcx
  _OWORD *v9; // rax
  _OWORD *v10; // rdx
  __int128 v11; // xmm1
  struct VMBPACKETCOMPLETION__ *v12; // rcx
  _BYTE v13[24]; // [rsp+50h] [rbp-338h] BYREF
  _DWORD v14[196]; // [rsp+68h] [rbp-320h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v13,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_QUERYSTATISTICS>((__int64)a1);
    v5 = v4;
    if ( v4 && !*(_QWORD *)(v4 + 40) )
    {
      *(_QWORD *)(v4 + 28) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL) + 412LL);
      memset(&v14[1], 0, 0x30CuLL);
      StatisticsInternal = DxgkQueryStatisticsInternal(v5 + 24, 0, v6);
      v8 = 6LL;
      v14[0] = StatisticsInternal;
      v9 = (_OWORD *)(v5 + 48);
      v10 = &v14[2];
      do
      {
        *v10 = *v9;
        v10[1] = v9[1];
        v10[2] = v9[2];
        v10[3] = v9[3];
        v10[4] = v9[4];
        v10[5] = v9[5];
        v10[6] = v9[6];
        v10 += 8;
        v11 = v9[7];
        v9 += 8;
        *(v10 - 1) = v11;
        --v8;
      }
      while ( v8 );
      v12 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
      *(_QWORD *)v10 = *(_QWORD *)v9;
      VmBusCompletePacket(v12, v14, 0x310u);
      v2 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    return v2;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 5784;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      5784LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    return 0;
  }
}
