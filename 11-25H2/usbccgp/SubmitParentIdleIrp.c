/*
 * XREFs of SubmitParentIdleIrp @ 0x14000EDA0
 * Callers:
 *     CheckParentIdleWorker @ 0x140005E40 (CheckParentIdleWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     UsbcAcquireRemoveLock @ 0x140007120 (UsbcAcquireRemoveLock.c)
 *     SetCompletionRoutine @ 0x1400072A4 (SetCompletionRoutine.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B228 (WPP_RECORDER_SF_qD.c)
 */

__int64 __fastcall SubmitParentIdleIrp(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v5; // edx
  int v6; // r14d
  NTSTATUS v7; // eax
  NTSTATUS v9; // [rsp+30h] [rbp-18h]

  IoReuseIrp(a2, 0);
  *(_QWORD *)(a1 + 680) = a1;
  *(_QWORD *)(a1 + 672) = ParentIdleNotificationCallback;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = (_NAMED_PIPE_CREATE_PARAMETERS *)(a1 + 672);
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228263;
  CurrentStackLocation[-1].Parameters.Create.Options = 16;
  v6 = UsbcAcquireRemoveLock(a1, 1883853651, a2);
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v5, 7, 13, (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids);
    }
  }
  else
  {
    SetCompletionRoutine(
      *(_QWORD *)(a1 + 1376),
      *(_DEVICE_OBJECT **)(a1 + 32),
      a2,
      (IO_COMPLETION_ROUTINE *)ParentIdleNotificationRequestComplete,
      (PVOID)a1);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 1376),
        4u,
        7u,
        0xEu,
        (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
        a2);
    v7 = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), a2);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = v7;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a1 + 1376),
        4u,
        7u,
        0xFu,
        (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
        a2,
        v9);
    }
  }
  return (unsigned int)v6;
}
