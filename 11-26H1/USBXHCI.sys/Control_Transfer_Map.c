/*
 * XREFs of Control_Transfer_Map
 * Callers:
 *     Control_MapTransfer
 * Callees:
 *     _guard_dispatch_icall
 *     Control_Transfer_MapIntoRing
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     Debug_FreAssertMsg
 *     SecureDmaEnabler_PrepareMemoryForDma
 *     TR_EnsureInputBufferForTrbs
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall Control_Transfer_Map(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  int v4; // esi
  int v6; // r14d
  __int64 v7; // rbp
  __int64 v8; // rax
  __int16 v9; // dx
  __int64 v11; // rcx
  _QWORD *v12; // rdx
  char v13; // r14
  __int64 v14; // rsi
  __int64 v15; // r15
  int v16; // edi
  __int64 v18; // rax
  int v19; // r9d
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  int MessageGuid; // [rsp+20h] [rbp-48h]
  char v25[8]; // [rsp+28h] [rbp-40h]
  char v26[8]; // [rsp+30h] [rbp-38h]
  bool v27; // [rsp+38h] [rbp-30h]
  char v28[8]; // [rsp+38h] [rbp-30h]

  v3 = *(_QWORD *)(a1 + 360);
  v4 = 0;
  v6 = 1;
  v7 = *(_QWORD *)(v3 + 48);
  if ( *(_WORD *)(v7 + 2) == 50 && *(_DWORD *)(v7 + 56) )
  {
    *(_DWORD *)(v3 + 116) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2552))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 352),
      -10000LL * *(unsigned int *)(v7 + 56));
  }
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 128LL);
  if ( *(_DWORD *)(v8 + 24) <= 1u || (v11 = *(unsigned int *)(v7 + 64), (unsigned int)v11 >= *(_DWORD *)(v8 + 48)) )
  {
    v9 = 0;
  }
  else
  {
    v9 = *(_WORD *)(*(_QWORD *)(v8 + 56) + 2 * v11);
  }
  *(_WORD *)(a1 + 112) = v9;
  if ( *(_BYTE *)(a1 + 288) )
  {
    v4 = TR_EnsureInputBufferForTrbs(a1, *(_DWORD *)(a1 + 196) + 1);
    if ( v4 < 0 )
    {
      return 3221225626LL;
    }
  }
  if ( *(_DWORD *)(v3 + 64) != 3 )
  {
LABEL_6:
    Control_Transfer_MapIntoRing(a1);
    return (unsigned int)v4;
  }
  if ( *(_BYTE *)(a1 + 288) )
  {
    if ( (*(_DWORD *)(a1 + 304))++ == -1 )
    {
      *(_DWORD *)(a1 + 304) = 1;
    }
    else
    {
      v6 = *(_DWORD *)(a1 + 304);
    }
    v18 = *(_QWORD *)(v3 + 96);
    v19 = *(_DWORD *)(v3 + 104);
    *(_DWORD *)(v3 + 200) = v6;
    v4 = SecureDmaEnabler_PrepareMemoryForDma(
           *(_QWORD *)(*(_QWORD *)(a1 + 40) + 104LL),
           *(_MDL **)(v3 + 72),
           a3,
           v19,
           v6,
           (_OWORD *)(v3 + 168),
           v18);
    if ( v4 >= 0 )
    {
      LOBYTE(v20) = **(_DWORD **)(v3 + 96) == 1;
      Debug_FreAssertMsg(
        "ScatterGatherList->NumberOfElements must be 1",
        v20,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\control.c",
        2714LL);
      goto LABEL_6;
    }
    *(_DWORD *)(v3 + 200) = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v20,
        v21,
        v22,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\control.c",
        161,
        "SecureDmaEnabler_PrepareMemoryForDma has failed");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
    return (unsigned int)v4;
  }
  else
  {
    v12 = *(_QWORD **)(a1 + 40);
    v13 = 0;
    v14 = *(_QWORD *)(v12[12] + 24LL);
    v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 248))(WdfDriverGlobals, *v12);
    if ( KeGetCurrentIrql() != 2 )
    {
      v13 = Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 40));
    }
    v27 = !(*(_DWORD *)(v7 + 32) & 1);
    v16 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _DWORD, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, bool))(*(_QWORD *)(v14 + 8) + 88LL))(
            v14,
            v15,
            *(_QWORD *)(v3 + 72),
            *(_QWORD *)(*(_QWORD *)(v3 + 72) + 32LL) + *(unsigned int *)(*(_QWORD *)(v3 + 72) + 44LL),
            *(_DWORD *)(v3 + 104),
            Control_EvtDmaCallback,
            a1,
            v27);
    if ( v13 && KeGetCurrentIrql() == 2 )
    {
      Controller_LowerAndTrackIrql(*(_QWORD **)(a1 + 40));
    }
    if ( v16 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = *(_QWORD *)(a1 + 56);
      *(_DWORD *)v28 = v16;
      *(_DWORD *)v26 = *(_DWORD *)(v23 + 160);
      *(_DWORD *)v25 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(v23 + 88),
        2u,
        0xEu,
        0x25u,
        (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
        *(_QWORD *)v25,
        *(_QWORD *)v26,
        *(_QWORD *)v28);
    }
    return (unsigned int)v16;
  }
}
