/*
 * XREFs of PrepareRemoteWakeNotificationIrp @ 0x140001FCC
 * Callers:
 *     DispatchPdoWaitWake @ 0x140003358 (DispatchPdoWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qq @ 0x14000322C (WPP_RECORDER_SF_qq.c)
 *     UsbcAcquireRemoveLock @ 0x140007120 (UsbcAcquireRemoveLock.c)
 *     SetCompletionRoutine @ 0x1400072A4 (SetCompletionRoutine.c)
 */

__int64 __fastcall PrepareRemoteWakeNotificationIrp(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned __int64 v6; // rbx
  _IRP *v7; // rbp
  KIRQL v8; // al
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v10; // edx
  int v11; // [rsp+28h] [rbp-20h]

  v4 = UsbcAcquireRemoveLock(a1, 1380865874LL, SendRemoteWakeNotificationIrp);
  if ( v4 >= 0 )
  {
    v6 = *(_QWORD *)(a2 + 384);
    v7 = *(_IRP **)(v6 + 40);
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v6);
    *(_BYTE *)(v6 + 56) = 1;
    KeReleaseSpinLock((PKSPIN_LOCK)v6, v8);
    IoReuseIrp(v7, 0);
    v6 += 16LL;
    *(_DWORD *)v6 = 1572864;
    *(_QWORD *)(v6 + 8) = *(_QWORD *)(a2 + 376);
    *(_DWORD *)(v6 + 16) = *(_DWORD *)(a2 + 8);
    CurrentStackLocation = v7->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 4784139;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = v6;
    SetCompletionRoutine(*(_QWORD *)(a2 + 392), *(_QWORD *)(a1 + 32), v7, &CompletionRemoteWakeNotication, a2);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 4;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a2 + 392),
        v10,
        3,
        82,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a2 + 224),
        (char)v7);
    }
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = v4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0x51u,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        v11);
    }
    return (unsigned int)v4;
  }
}
