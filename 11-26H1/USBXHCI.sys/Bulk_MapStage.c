/*
 * XREFs of Bulk_MapStage
 * Callers:
 *     Bulk_MappingLoop
 * Callees:
 *     _guard_dispatch_icall
 *     Bulk_Stage_MapIntoRing
 *     Bulk_Stage_Release
 *     Bulk_Transfer_CompleteCancelable
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     SecureDmaEnabler_PrepareMemoryForDma
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall Bulk_MapStage(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  _QWORD *v5; // rdx
  char v6; // r14
  __int64 v7; // r15
  __int64 v8; // rbp
  __int64 v9; // r12
  int v10; // ebp
  unsigned int v11; // ebp
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // ecx
  __int64 v17; // rax
  __int128 v18; // xmm0
  int v19; // [rsp+20h] [rbp-48h]
  bool v20; // [rsp+38h] [rbp-30h]

  v1 = *(_QWORD *)(a1 + 368);
  v3 = *(_QWORD *)v1;
  if ( *(_DWORD *)(*(_QWORD *)v1 + 76LL) != 3 )
  {
LABEL_2:
    Bulk_Stage_MapIntoRing(v1);
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 288) )
  {
    v11 = 1;
    if ( (*(_DWORD *)(a1 + 304))++ == -1 )
    {
      *(_DWORD *)(a1 + 304) = 1;
      v13 = 1LL;
    }
    else
    {
      v13 = *(unsigned int *)(a1 + 304);
    }
    *(_DWORD *)(v1 + 160) = v13;
    v14 = *(_QWORD *)(v3 + 48);
    if ( *(_WORD *)(v14 + 2) != 56 )
    {
      switch ( *(_WORD *)(v14 + 2) )
      {
        case '9':
        case ':':
          v15 = *(_QWORD *)(v1 + 56);
          v16 = *(_DWORD *)(v1 + 40);
          v17 = *(unsigned int *)(v3 + 112);
          *(_OWORD *)(v1 + 128) = 0LL;
          *(_OWORD *)(v1 + 144) = 0LL;
          *(_DWORD *)(v1 + 136) = v16;
          *(_DWORD *)(v1 + 132) = v17;
          *(_DWORD *)v15 = 1;
          *(_QWORD *)(v15 + 16) = v17;
          *(_DWORD *)(v15 + 24) = v16;
          *(_DWORD *)(v1 + 140) = v13;
          v18 = *(_OWORD *)(v14 + 36);
          *(_DWORD *)(v1 + 128) = 2;
          *(_OWORD *)(v1 + 144) = v18;
          goto LABEL_22;
        default:
          break;
      }
    }
    if ( (int)SecureDmaEnabler_PrepareMemoryForDma(
                *(_QWORD *)(*(_QWORD *)(a1 + 40) + 104LL),
                *(_MDL **)(v1 + 48),
                v13,
                *(_DWORD *)(v1 + 40),
                v13,
                (_OWORD *)(v1 + 128),
                *(_QWORD *)(v1 + 56)) >= 0 )
    {
LABEL_22:
      if ( **(_DWORD **)(v1 + 56) != 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v15,
            v13,
            v14,
            v19,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\bulk.c",
            172,
            "ScatterGatherList->NumberOfElements must be 1");
        }
        if ( !KdRefreshDebuggerNotPresent() )
        {
          __debugbreak();
        }
      }
      goto LABEL_2;
    }
    *(_DWORD *)(v1 + 160) = 0;
  }
  else
  {
    v5 = *(_QWORD **)(a1 + 40);
    v6 = 0;
    v7 = *(_QWORD *)(v3 + 48);
    v8 = *(_QWORD *)(v5[12] + 24LL);
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 248))(WdfDriverGlobals, *v5);
    if ( KeGetCurrentIrql() != 2 )
    {
      v6 = Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 40));
    }
    v20 = !(*(_DWORD *)(v7 + 32) & 1);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _DWORD, __int64 (__fastcall *)(), __int64, bool))(*(_QWORD *)(v8 + 8) + 88LL))(
            v8,
            v9,
            *(_QWORD *)(v1 + 48),
            *(_QWORD *)(*(_QWORD *)(v1 + 48) + 32LL) + *(unsigned int *)(*(_QWORD *)(v1 + 48) + 44LL),
            *(_DWORD *)(v1 + 40),
            Bulk_EvtDmaCallback,
            v1,
            v20);
    if ( v6 && KeGetCurrentIrql() == 2 )
    {
      Controller_LowerAndTrackIrql(*(_QWORD **)(a1 + 40));
    }
    if ( v10 >= 0 )
    {
      return _InterlockedXor((volatile signed __int32 *)(a1 + 344), 1u) != 0 ? 2 : 0;
    }
    v11 = 1;
  }
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  Bulk_Stage_Release(a1, v1);
  if ( *(_DWORD *)(v3 + 120) == *(_DWORD *)(v3 + 116) )
  {
    Bulk_Transfer_CompleteCancelable(a1, (__int64 *)v3, -1073737728, 1);
    v11 = 3;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  return v11;
}
