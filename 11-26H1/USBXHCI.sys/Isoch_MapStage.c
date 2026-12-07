/*
 * XREFs of Isoch_MapStage
 * Callers:
 *     Isoch_MapTransfers
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     Isoch_Stage_MapIntoRing
 *     Isoch_Stage_Release
 *     Isoch_Transfer_CompleteCancelable
 *     SecureDmaEnabler_PrepareMemoryForDma
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall Isoch_MapStage(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rsi
  _QWORD *v6; // rdx
  char v7; // r14
  __int64 v8; // r15
  __int64 v9; // rbp
  __int64 v10; // r12
  int v11; // ebp
  int v13; // r10d
  __int64 v14; // r11
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int128 v18; // xmm0
  int v20; // [rsp+20h] [rbp-48h]
  bool v21; // [rsp+38h] [rbp-30h]

  v3 = *(_QWORD *)(a1 + 376);
  v5 = *(_QWORD *)v3;
  *(_DWORD *)(a1 + 360) = 0;
  if ( !*(_BYTE *)(a1 + 288) )
  {
    v6 = *(_QWORD **)(a1 + 40);
    v7 = 0;
    v8 = *(_QWORD *)(v5 + 48);
    v9 = *(_QWORD *)(v6[12] + 24LL);
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 248))(WdfDriverGlobals, *v6);
    if ( KeGetCurrentIrql() != 2 )
    {
      v7 = Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 40));
    }
    v21 = !(*(_DWORD *)(v8 + 32) & 1);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _DWORD, void *, __int64, bool))(*(_QWORD *)(v9 + 8) + 88LL))(
            v9,
            v10,
            *(_QWORD *)(v3 + 64),
            *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL) + *(unsigned int *)(*(_QWORD *)(v3 + 64) + 44LL),
            *(_DWORD *)(v3 + 52),
            &Isoch_EvtDmaCallback,
            v3,
            v21);
    if ( v7 && KeGetCurrentIrql() == 2 )
    {
      Controller_LowerAndTrackIrql(*(_QWORD **)(a1 + 40));
    }
    if ( v11 < 0 )
    {
      goto LABEL_6;
    }
    if ( _InterlockedXor((volatile signed __int32 *)(a1 + 348), 1u) )
    {
      return 2LL;
    }
    return *(_DWORD *)(a1 + 360) != 0 ? 4 : 0;
  }
  if ( (*(_DWORD *)(a1 + 304))++ == -1 )
  {
    *(_DWORD *)(a1 + 304) = 1;
    v13 = 1;
  }
  else
  {
    v13 = *(_DWORD *)(a1 + 304);
  }
  *(_DWORD *)(v3 + 160) = v13;
  v14 = *(_QWORD *)(v5 + 48);
  if ( *(_WORD *)(v14 + 2) != 56 )
  {
    switch ( *(_WORD *)(v14 + 2) )
    {
      case '9':
      case ':':
        v15 = (unsigned int)(*(_DWORD *)(v5 + 88) + *(_DWORD *)(v5 + 92));
        v17 = *(_QWORD *)(v3 + 72);
        v16 = *(unsigned int *)(v3 + 52);
        *(_OWORD *)(v3 + 128) = 0LL;
        *(_OWORD *)(v3 + 144) = 0LL;
        *(_DWORD *)(v3 + 136) = v16;
        *(_DWORD *)(v3 + 132) = v15;
        *(_DWORD *)v17 = 1;
        *(_QWORD *)(v17 + 16) = (unsigned int)v15;
        *(_DWORD *)(v17 + 24) = v16;
        *(_DWORD *)(v3 + 140) = v13;
        v18 = *(_OWORD *)(v14 + 36);
        *(_DWORD *)(v3 + 128) = 2;
        *(_OWORD *)(v3 + 144) = v18;
        goto LABEL_17;
      default:
        break;
    }
  }
  if ( (int)SecureDmaEnabler_PrepareMemoryForDma(
              *(_QWORD *)(*(_QWORD *)(a1 + 40) + 104LL),
              *(_MDL **)(v3 + 64),
              a3,
              *(_DWORD *)(v3 + 52),
              v13,
              (_OWORD *)(v3 + 128),
              *(_QWORD *)(v3 + 72)) >= 0 )
  {
LABEL_17:
    if ( **(_DWORD **)(v3 + 72) != 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          v15,
          v16,
          v17,
          v20,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\isoch.c",
          106,
          "ScatterGatherList->NumberOfElements must be 1");
      }
      if ( !KdRefreshDebuggerNotPresent() )
      {
        __debugbreak();
      }
    }
    Isoch_Stage_MapIntoRing(v3);
    return *(_DWORD *)(a1 + 360) != 0 ? 4 : 0;
  }
  *(_DWORD *)(v3 + 160) = 0;
LABEL_6:
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  Isoch_Stage_Release(a1, v3);
  if ( *(_DWORD *)(v5 + 112) == *(_DWORD *)(v5 + 116) )
  {
    Isoch_Transfer_CompleteCancelable(a1, (__int64 *)v5, -1, -1073737728, 0, 0);
  }
  else
  {
    *(_DWORD *)(v5 + 108) = *(_DWORD *)(v5 + 96) - *(_DWORD *)(v5 + 104);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  return 1LL;
}
