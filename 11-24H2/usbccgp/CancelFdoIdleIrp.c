/*
 * XREFs of CancelFdoIdleIrp @ 0x140005268
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1400015A4 (PrepareParentFDOForRemove.c)
 *     ParentIdleNotificationCallback @ 0x140002C30 (ParentIdleNotificationCallback.c)
 *     ParentSetD0 @ 0x140004C78 (ParentSetD0.c)
 *     CheckParentIdleWorker @ 0x140005E40 (CheckParentIdleWorker.c)
 *     DispatchFdoSetPower @ 0x140008F60 (DispatchFdoSetPower.c)
 *     DispatchFdoQueryPower @ 0x14000A0B4 (DispatchFdoQueryPower.c)
 *     DispatchPdoPnp @ 0x140010F30 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x140028280 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x140002294 (WPP_RECORDER_SF_D_ea_140002294.c)
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     DisableIdleTimer @ 0x140004E90 (DisableIdleTimer.c)
 *     EnableIdleTimer @ 0x140004FE4 (EnableIdleTimer.c)
 *     ChangeIdleState @ 0x1400067B0 (ChangeIdleState.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B328 (WPP_RECORDER_SF_qD.c)
 *     WaitForSignal @ 0x1400287C4 (WaitForSignal.c)
 */

LONG __fastcall CancelFdoIdleIrp(__int64 a1, char a2)
{
  __int64 *v4; // rdi
  KIRQL v5; // bp
  int v6; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // [rsp+28h] [rbp-30h]

  DisableIdleTimer(a1);
  v4 = (__int64 *)(a1 + 1376);
  while ( 1 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
    if ( *(_DWORD *)(a1 + 12) == 7 )
      break;
    v6 = *(_DWORD *)(a1 + 688);
    if ( !v6 )
      goto LABEL_4;
    v8 = v6 - 1;
    if ( !v8 )
      goto LABEL_13;
    v9 = v8 - 1;
    if ( !v9 || (v10 = v9 - 1) == 0 )
    {
LABEL_4:
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v5);
      return EnableIdleTimer(a1, 1);
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
LABEL_13:
      ChangeIdleState(a1, 2LL);
      break;
    }
    if ( v11 != 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = *(_DWORD *)(a1 + 688);
        v4 = (__int64 *)(a1 + 1376);
        WPP_RECORDER_SF_D(
          *(_QWORD *)(a1 + 1376),
          2u,
          8u,
          0x31u,
          (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
          v13);
      }
      break;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v5);
    v4 = (__int64 *)(a1 + 1376);
    if ( !*(_BYTE *)(a1 + 1384) )
      WaitForSignal((PVOID)(a1 + 872));
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v5);
  if ( *(_QWORD *)(a1 + 656) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        *v4,
        4u,
        7u,
        0x32u,
        (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
        *(_QWORD *)(a1 + 656));
    if ( !IoCancelIrp(*(PIRP *)(a1 + 656)) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 4;
      WPP_RECORDER_SF_qD(
        *v4,
        v12,
        7,
        51,
        (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
        *(_QWORD *)(a1 + 656),
        0);
    }
  }
  if ( a2 && !*(_BYTE *)(a1 + 1384) )
    WaitForSignal((PVOID)(a1 + 960));
  return EnableIdleTimer(a1, 1);
}
