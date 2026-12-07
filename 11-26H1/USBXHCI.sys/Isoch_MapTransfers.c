/*
 * XREFs of Isoch_MapTransfers
 * Callers:
 *     Isoch_CommonBufferCallback
 *     Isoch_EP_StartMapping
 *     Isoch_EvtDmaCallback
 *     Isoch_ProcessTransferEventWithED1
 *     Isoch_ProcessTransferRingEmptyEvent
 *     Isoch_WdfEvtIoQueueReadyNotification
 * Callees:
 *     _guard_dispatch_icall
 *     ESM_AddEvent
 *     Isoch_MapStage
 *     Isoch_PrepareStage
 *     Isoch_RetrieveNextStage
 *     TR_AttemptStateChange
 *     WPP_RECORDER_SF_ddL
 */

__int64 __fastcall Isoch_MapTransfers(__int64 a1)
{
  int v1; // esi
  int i; // edi
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 result; // rax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // [rsp+28h] [rbp-60h]
  __int64 v15; // [rsp+30h] [rbp-58h]
  __int64 v16; // [rsp+38h] [rbp-50h]

  v1 = 0;
  while ( 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v13 = *(_QWORD *)(a1 + 56);
      LODWORD(v16) = v1;
      LODWORD(v15) = *(_DWORD *)(v13 + 160);
      LODWORD(v14) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(v13 + 88),
        5u,
        0xEu,
        0x44u,
        (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
        v14,
        v15,
        v16);
    }
    for ( i = 0; ; ++i )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v12 = *(_QWORD *)(a1 + 56);
        LODWORD(v16) = i;
        LODWORD(v15) = *(_DWORD *)(v12 + 160);
        LODWORD(v14) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
        WPP_RECORDER_SF_ddL(
          *(PVOID *)(v12 + 88),
          5u,
          0xEu,
          0x43u,
          (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
          v14,
          v15,
          v16);
      }
      *(_QWORD *)(a1 + 352) = 0LL;
      if ( !Isoch_RetrieveNextStage(a1) )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), 2, 3) != 3
          && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), 0, 1) == 1 )
        {
          v9 = *(_QWORD *)(a1 + 56);
          if ( !*(_BYTE *)(v9 + 41) )
          {
            goto LABEL_26;
          }
          v10 = *(_QWORD *)(v9 + 152);
          if ( _InterlockedIncrement((volatile signed __int32 *)(v10 + 20)) == *(_DWORD *)(v10 + 8) )
          {
            goto LABEL_26;
          }
        }
        goto LABEL_15;
      }
      v4 = Isoch_PrepareStage(a1);
      if ( v4 != 1 )
      {
        break;
      }
LABEL_21:
      ;
    }
    switch ( v4 )
    {
      case 3:
        goto LABEL_15;
      case 2:
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), 4, 3) != 3 )
        {
          goto LABEL_30;
        }
LABEL_28:
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2552))(
          WdfDriverGlobals,
          *(_QWORD *)(a1 + 328),
          -100000000LL);
        goto LABEL_15;
      case 4:
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), 2, 3) == 3 )
        {
          goto LABEL_15;
        }
        goto LABEL_30;
    }
    v8 = Isoch_MapStage(a1, v5, v6);
    if ( v8 == 2 )
    {
      goto LABEL_15;
    }
    if ( v8 != 4 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), 3, 3) != 3 )
      {
        goto LABEL_30;
      }
      goto LABEL_21;
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), 4, 3) == 3 )
    {
      goto LABEL_28;
    }
LABEL_30:
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), 0, 1) == 1 )
    {
      v9 = *(_QWORD *)(a1 + 56);
      if ( !*(_BYTE *)(v9 + 41)
        || (v11 = *(_QWORD *)(v9 + 152),
            _InterlockedIncrement((volatile signed __int32 *)(v11 + 20)) == *(_DWORD *)(v11 + 8)) )
      {
LABEL_26:
        ESM_AddEvent((KSPIN_LOCK *)(v9 + 320), 20);
      }
    }
LABEL_15:
    result = *(unsigned int *)(a1 + 108);
    if ( (_DWORD)result == 2 )
    {
      if ( *(_DWORD *)(a1 + 352) )
      {
        result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), 3, 2);
        if ( (_DWORD)result == 2 )
        {
          goto LABEL_39;
        }
      }
    }
    else if ( (_DWORD)result == 4 )
    {
      if ( *(_DWORD *)(a1 + 356) )
      {
        result = TR_AttemptStateChange(a1, 4, 3);
        if ( (_DWORD)result == 4 )
        {
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
            WdfDriverGlobals,
            *(_QWORD *)(a1 + 328),
            0LL);
LABEL_39:
          ++v1;
          continue;
        }
      }
    }
    return result;
  }
}
