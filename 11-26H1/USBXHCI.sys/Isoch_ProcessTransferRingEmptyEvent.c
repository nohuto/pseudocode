/*
 * XREFs of Isoch_ProcessTransferRingEmptyEvent
 * Callers:
 *     Isoch_ProcessTransferEventWithED0
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_GetFrameNumber
 *     ESM_AddEsmEvent
 *     Isoch_MapTransfers
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDDL
 */

void __fastcall Isoch_ProcessTransferRingEmptyEvent(__int64 a1, __int64 a2)
{
  char v4; // r14
  int FrameNumber; // esi
  KIRQL v6; // al
  int v7; // r9d
  KIRQL v8; // dl
  int v9; // r10d
  int v10; // r8d
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  __int64 v13; // rcx
  int MessageGuid; // [rsp+20h] [rbp-68h]

  v4 = 0;
  FrameNumber = Controller_GetFrameNumber(*(_QWORD *)(a1 + 40), 1, 0LL, 0LL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDDL(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 56) + 160LL),
      *(unsigned __int8 *)(a2 + 11),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      MessageGuid);
  }
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v7 = *(_DWORD *)(a1 + 336);
  v8 = v6;
  ++*(_DWORD *)(a1 + 276);
  v9 = *(_DWORD *)(a1 + 384);
  *(_BYTE *)(a1 + 104) = v6;
  *(_DWORD *)(a1 + 336) = v7 & 0xFFFFFFEF;
  if ( v9 )
  {
    v10 = 32;
  }
  else
  {
    *(_DWORD *)(a1 + 336) = v7 & 0xFFFFFFCF;
    v10 = 0;
  }
  if ( (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x40000000000LL) != 0
    && v9
    && (v10 & v7) != 0
    && FrameNumber - *(_DWORD *)(a1 + 372) >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        4u,
        0xEu,
        0x27u,
        (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
      v8 = *(_BYTE *)(a1 + 104);
    }
    v4 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v8);
  if ( v4 )
  {
    v13 = *(_QWORD *)(a1 + 56);
    _m_prefetchw((const void *)(v13 + 32));
    v11 = *(_DWORD *)(v13 + 32);
    do
    {
      v12 = v11;
      v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 32), v11 | 1, v11);
    }
    while ( v12 != v11 );
    if ( (v11 & 1) == 0 )
    {
      ESM_AddEsmEvent(v13, 130);
    }
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 356), 1);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), 3, 4) == 4 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
        WdfDriverGlobals,
        *(_QWORD *)(a1 + 328),
        0LL);
      Isoch_MapTransfers(a1);
    }
  }
}
