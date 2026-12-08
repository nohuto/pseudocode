/*
 * XREFs of ?VmBusGetDeviceState@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_GETDEVICESTATE_VB@@@@YAPEAUDXGKVMB_COMMAND_GETDEVICESTATE_VB@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?ConvertHostVidPnTargetIdToVidPnSourceId@DXG_HOST_VIRTUALGPU_VMBUS@@CAJIIPEAI@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkGetDeviceStateInternal
 *     DxgkLogInternalTriageEvent
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetDeviceState(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  unsigned int v3; // r14d
  __int64 v4; // rdi
  __int64 v5; // rcx
  unsigned int v6; // edx
  unsigned int v7; // ecx
  char CurrentThreadPreviousMode; // al
  __int64 v9; // r8
  _BYTE v11[32]; // [rsp+50h] [rbp-19h] BYREF
  _OWORD v12[4]; // [rsp+70h] [rbp+7h] BYREF
  unsigned int v13; // [rsp+D0h] [rbp+67h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v11,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v3 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 12) + 592LL) + 392LL);
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_GETDEVICESTATE_VB>((__int64)a1);
    if ( !v4 )
    {
LABEL_10:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
      return v2;
    }
    memset(v12, 0, sizeof(v12));
    v12[0] = *(_OWORD *)(v4 + 24);
    v12[1] = *(_OWORD *)(v4 + 40);
    v12[2] = *(_OWORD *)(v4 + 56);
    *(_QWORD *)&v12[3] = *(_QWORD *)(v4 + 72);
    if ( v3 >= 0x20 && *(_DWORD *)(v4 + 28) == 4 && (*(_BYTE *)(v4 + 80) & 1) != 0 )
    {
      v6 = *(_DWORD *)(v4 + 32);
      v7 = *(_DWORD *)(v4 + 24);
      v13 = 0;
      DWORD2(v12[3]) = DXG_HOST_VIRTUALGPU_VMBUS::ConvertHostVidPnTargetIdToVidPnSourceId(v7, v6, &v13);
      if ( SDWORD2(v12[3]) < 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 4514;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Fail to locate VidPnSourceId",
          4514LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_9;
      }
      DWORD2(v12[0]) = v13;
    }
    CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode(v5);
    DWORD2(v12[3]) = DxgkGetDeviceStateInternal((ULONG64)v12, CurrentThreadPreviousMode == 1, v9);
LABEL_9:
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v12, 0x40u);
    v2 = 1;
    goto LABEL_10;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 4492;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"The adapter is already closed by the guest",
    4492LL,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
  return 0;
}
