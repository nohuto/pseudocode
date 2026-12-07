/*
 * XREFs of ?VmBusCreateContextVirtual@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@@@YAPEAUDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DxgkCreateContextVirtualImpl@@YAJPEAU_D3DKMT_CREATECONTEXTVIRTUAL@@E@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreateContextVirtual(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // di
  __int64 v4; // rax
  __int64 v5; // r8
  _DWORD *v6; // rbx
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // r14d
  int v11; // eax
  __int64 v12; // rbx
  _BYTE v13[24]; // [rsp+58h] [rbp+17h] BYREF
  _D3DKMT_CREATECONTEXTVIRTUAL v14; // [rsp+70h] [rbp+2Fh] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v13,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1128;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      1128LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_3:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>((__int64)a1);
  v6 = (_DWORD *)v4;
  if ( !v4 )
  {
    goto LABEL_3;
  }
  v7 = *(unsigned int *)(v4 + 48);
  v8 = *((unsigned int *)a1 + 36);
  if ( v8 - 55 >= v7 )
  {
    v14.pPrivateDriverData = 0LL;
    v10 = v7 + 55;
    v14.PrivateDriverDataSize = 0;
    *(_QWORD *)&v14.hContext = 0LL;
    v14.Flags.Value = *(_DWORD *)(v4 + 40);
    v14.hDevice = *(_DWORD *)(v4 + 28);
    v14.ClientHint = *(_DWORD *)(v4 + 44);
    v14.NodeOrdinal = *(_DWORD *)(v4 + 32);
    v14.EngineAffinity = *(_DWORD *)(v4 + 36);
    if ( *(_DWORD *)(v4 + 48) )
    {
      v14.pPrivateDriverData = (void *)(v4 + 52);
      v14.PrivateDriverDataSize = *(_DWORD *)(v4 + 48);
    }
    *(_DWORD *)(v4 + 24) = 0;
    v11 = DxgkCreateContextVirtualImpl(&v14, 0, v5);
    if ( v11 < 0 )
    {
      v12 = v11;
      WdLogSingleEntry1(2LL, v11);
      WdLogGlobalForLineNumber = 1161;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create context: 0x%I64x",
        v12,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      v6[6] = v14.hContext;
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v6, v10);
      v2 = 1;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, v8);
    v9 = *((unsigned int *)a1 + 36);
    WdLogGlobalForLineNumber = 1134;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid packet size: 0x%I64x", v9, 0LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
  return v2;
}
