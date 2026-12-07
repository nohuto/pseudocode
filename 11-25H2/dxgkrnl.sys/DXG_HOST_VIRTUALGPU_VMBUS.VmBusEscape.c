/*
 * XREFs of ?VmBusEscape@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@@@YAPEAUDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkEscape
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusEscape(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // di
  __int64 v3; // rax
  const wchar_t *v4; // r9
  _DWORD *v6; // rax
  int *v7; // rsi
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rbx
  _BYTE v13[24]; // [rsp+58h] [rbp+17h] BYREF
  _DWORD v14[4]; // [rsp+70h] [rbp+2Fh] BYREF
  void *v15; // [rsp+80h] [rbp+3Fh]
  unsigned int v16; // [rsp+88h] [rbp+47h]
  int v17; // [rsp+8Ch] [rbp+4Bh]

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v13,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    v3 = 5169LL;
    v4 = L"The adapter is already closed by the guest";
    WdLogGlobalForLineNumber = 5169;
LABEL_3:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v4, v3, 0LL, 0LL, 0LL, 0LL);
LABEL_4:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    return 0;
  }
  v6 = (_DWORD *)CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>((__int64)a1);
  if ( !v6 )
  {
    goto LABEL_4;
  }
  v7 = v6 + 8;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 153LL) && (*v7 || (v6[9] & 0x40) == 0) )
  {
    WdLogSingleEntry1(3LL, *v7);
    WdLogGlobalForLineNumber = 5181;
    goto LABEL_4;
  }
  v8 = *((unsigned int *)a1 + 36);
  if ( v8 - 55 < (unsigned __int64)(unsigned int)v6[10] )
  {
    WdLogSingleEntry1(2LL, (unsigned int)v8);
    v3 = *((unsigned int *)a1 + 36);
    v4 = L"Invalid packet size 0x%I64x";
    WdLogGlobalForLineNumber = 5187;
    goto LABEL_3;
  }
  v9 = *v7;
  if ( (unsigned int)v9 < 2 || (_DWORD)v9 == 3 || (_DWORD)v9 == 8 || (unsigned int)(v9 - 28) < 2 )
  {
    v14[0] = v6[6];
    v14[3] = v6[9];
    v14[1] = v6[7];
    v17 = v6[11];
    v14[2] = *v7;
    v16 = v6[10];
    v15 = v6 + 12;
    v11 = DxgkEscape((__int64)v14, (__int64)v6, v9);
    if ( v11 < 0 )
    {
      v12 = v11;
      WdLogSingleEntry1(2LL, v11);
      WdLogGlobalForLineNumber = 5222;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkEscapeInternal failed: 0x%I64x",
        v12,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v15, v16);
      v2 = 1;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, *v7);
    v10 = *v7;
    WdLogGlobalForLineNumber = 5201;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unsupported escape type 0x%I64x",
      v10,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
  return v2;
}
