/*
 * XREFs of DisableIdleTimer @ 0x140004E90
 * Callers:
 *     ParentSetD0 @ 0x140004C78 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x140005268 (CancelFdoIdleIrp.c)
 *     CheckParentIdleWorker @ 0x140005E40 (CheckParentIdleWorker.c)
 *     DispatchFdoSetPower @ 0x140008F60 (DispatchFdoSetPower.c)
 *     DispatchFdoQueryPower @ 0x14000A0B4 (DispatchFdoQueryPower.c)
 *     DispatchFdoPnp @ 0x140028280 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qccccqd @ 0x140003C9C (WPP_RECORDER_SF_qccccqd.c)
 *     AcquireMutex @ 0x140005144 (AcquireMutex.c)
 *     WPP_RECORDER_SF_qLL @ 0x140005610 (WPP_RECORDER_SF_qLL.c)
 *     StopIdleTimer @ 0x14002800C (StopIdleTimer.c)
 */

int __fastcall DisableIdleTimer(__int64 a1)
{
  _UNKNOWN **v1; // rax
  struct _KMUTANT *v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // edi
  int v8; // [rsp+20h] [rbp-48h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  v1 = &retaddr;
  if ( *(_BYTE *)(a1 + 1384) != 1 )
  {
    v3 = (struct _KMUTANT *)(a1 + 904);
    AcquireMutex((PVOID)(a1 + 904));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1376), v4, v5, 0x3Au, v8);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
    v6 = *(_DWORD *)(a1 + 856);
    if ( ((v6 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a1 + 856) = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v4) = 4;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1376),
          v4,
          7,
          59,
          (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
          *(_QWORD *)(a1 + 32),
          v6,
          2);
      }
      if ( v6 == 1 )
        StopIdleTimer(a1);
    }
    LODWORD(v1) = KeReleaseMutex(v3, 0);
  }
  return (int)v1;
}
