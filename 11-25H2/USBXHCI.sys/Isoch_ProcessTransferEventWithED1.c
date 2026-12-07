/*
 * XREFs of Isoch_ProcessTransferEventWithED1
 * Callers:
 *     Isoch_EP_TransferEventHandler
 *     TR_TransferEventHandler
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     Endpoint_StoppedCompletionCode
 *     ESM_AddEsmEvent
 *     Isoch_CompleteStaleTransfers
 *     Isoch_MapTransfers
 *     Isoch_Stage_CompleteTD
 *     Isoch_Stage_Find
 *     Isoch_Transfer_CompleteStaleStages
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     WPP_RECORDER_SF_DDi
 *     WPP_RECORDER_SF_DDLDDi
 */

char __fastcall Isoch_ProcessTransferEventWithED1(_QWORD *a1, __int64 a2)
{
  char v2; // bp
  int v4; // r12d
  KIRQL *v6; // rbx
  unsigned __int8 *v7; // r15
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rax
  unsigned int v12; // edx
  __int64 v13; // rax
  unsigned int v14; // eax
  __int64 v15; // rax
  __int64 *v16; // r10
  unsigned __int8 *v17; // rbx
  unsigned int v18; // edi
  __int64 v19; // rcx
  int MessageGuid; // [rsp+20h] [rbp-88h]
  char v21[8]; // [rsp+28h] [rbp-80h]
  char v22[8]; // [rsp+30h] [rbp-78h]
  __int64 v23; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+10h] BYREF
  KIRQL *v25; // [rsp+C0h] [rbp+18h]
  unsigned __int8 *v26; // [rsp+C8h] [rbp+20h]

  v2 = 0;
  v4 = 0;
  LODWORD(v24) = 0;
  LOBYTE(v23) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_DDLDDi(
      *(PVOID *)(*(_QWORD *)(a2 + 56) + 88LL),
      5u,
      *((unsigned __int8 *)a1 + 11),
      0x1Bu,
      MessageGuid,
      *((_BYTE *)a1 + 15),
      HIWORD(*((_DWORD *)a1 + 3)) & 0x1F);
  }
  if ( (*a1 & 3) == 1 )
  {
    v6 = (KIRQL *)(a2 + 104);
    *(_BYTE *)(a2 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 96));
    if ( *((_BYTE *)a1 + 11) == 36 )
    {
      *(_DWORD *)(a2 + 336) |= 0x80u;
      v13 = *(_QWORD *)(a2 + 40);
      _InterlockedAdd((volatile signed __int32 *)(v13 + 944), 1u);
      _InterlockedAdd((volatile signed __int32 *)(v13 + 1120), 1u);
      *(_BYTE *)(v13 + 872) = 1;
    }
    v25 = (KIRQL *)(a2 + 104);
    v26 = (unsigned __int8 *)a1 + 11;
    if ( (*(_DWORD *)(a2 + 336) & 0x40) != 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *v6);
      return v2;
    }
    v7 = (unsigned __int8 *)Isoch_Stage_Find(a2, (__int64)a1, (__int64)a1);
    if ( Endpoint_StoppedCompletionCode(*((unsigned __int8 *)a1 + 11)) )
    {
      v14 = *(_DWORD *)(a2 + 336) | 0x40;
      *(_DWORD *)(a2 + 336) = v14;
      if ( !v7 )
      {
        v6 = v25;
        v4 = (v14 >> 7) & 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *v6);
      if ( v7 )
      {
        Isoch_Stage_CompleteTD(v7, *v26, a1[1] & 0xFFFFFF, 0, &v23, &v24);
      }
      else
      {
        v15 = *(_QWORD *)(a2 + 40);
        if ( *(_DWORD *)(v15 + 644) == 1 )
        {
          MicrosoftTelemetryAssertTriggeredArgsMsgKM(
            "USBXHCI.SYS",
            *(unsigned __int16 *)(v15 + 652) | (*(unsigned __int16 *)(v15 + 648) << 16),
            v4,
            (__int64)"Stale Stopped Event With Event Data = 1 Received");
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Stale Stopped Event With Event Data = 1 Received (ACPI)");
        }
      }
      v16 = *(__int64 **)(a2 + 56);
      _m_prefetchw(v16 + 4);
      if ( (_InterlockedOr((volatile signed __int32 *)v16 + 8, 0x10u) & 0x10) != 0 )
      {
        Controller_HwVerifierBreakIfEnabled(
          *v16,
          v16[1],
          v16[3],
          0x2000000LL,
          "Received duplicate Stopped Transfer Events",
          0LL,
          0LL);
      }
      else
      {
        _m_prefetchw(v16 + 4);
        if ( (_InterlockedXor((volatile signed __int32 *)v16 + 8, 8u) & 8) != 0 )
        {
          ESM_AddEsmEvent((__int64)v16, 118);
        }
      }
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *v25);
      if ( !v7 )
      {
        return v2;
      }
      v17 = *(unsigned __int8 **)v7;
      v18 = a1[1] & 0xFFFFFF;
      Isoch_CompleteStaleTransfers(a2, *(__int64 ****)v7);
      Isoch_Transfer_CompleteStaleStages(v19, v17, v7);
      Isoch_Stage_CompleteTD(v7, *v26, v18, 1, &v23, &v24);
    }
    if ( !(_BYTE)v23 )
    {
      return v2;
    }
    _InterlockedExchange((volatile __int32 *)(a2 + 352), 1);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 108), 3, 2) == 2 )
    {
LABEL_17:
      Isoch_MapTransfers(a2);
      return v2;
    }
    if ( !(_DWORD)v24 && _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 108), 3, 4) == 4 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
        WdfDriverGlobals,
        *(_QWORD *)(a2 + 328),
        0LL);
      goto LABEL_17;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v22 = *((_WORD *)a1 + 7) & 0x1F;
      *(_DWORD *)v21 = *((unsigned __int8 *)a1 + 15);
      WPP_RECORDER_SF_DDi(
        *(PVOID *)(*(_QWORD *)(a2 + 56) + 88LL),
        2u,
        *a1,
        0x1Cu,
        (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
        *(_QWORD *)v21,
        *(_QWORD *)v22,
        *a1);
    }
    v9 = *(_QWORD *)(a2 + 40);
    if ( *(_BYTE *)(v9 + 1166) && _bittest64((const signed __int64 *)(v9 + 736), 0x25u) )
    {
      v10 = *(_DWORD *)(*(_QWORD *)(v9 + 128) + 20LL);
      ++*(_DWORD *)(v9 + 964);
      ++*(_DWORD *)(v9 + 1092);
      *(_BYTE *)(v9 + 872) = 1;
      v11 = *(_QWORD *)(a2 + 40);
      if ( *(_DWORD *)(v11 + 644) == 1 )
      {
        v12 = *(unsigned __int16 *)(v11 + 652) | (*(unsigned __int16 *)(v11 + 648) << 16);
      }
      else
      {
        v12 = 0;
      }
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        "USBXHCI.SYS",
        v12,
        v10,
        (__int64)"Feature_DropStaleEventsWithEventDataSet was effective (ISOCH)");
      if ( !v10 )
      {
        Controller_HwVerifierBreakIfEnabled(
          *(_QWORD *)(a2 + 40),
          *(_QWORD *)(a2 + 48),
          *(_QWORD *)(a2 + 56),
          0x10000000LL,
          "Event TRB received with invalid Event Data Pointer value (ISOCH)",
          0LL,
          (__int128 *)a1);
      }
      return 1;
    }
    else
    {
      Controller_ReportFatalError(v9, 2u, 4126, 0LL, *(_QWORD *)(a2 + 48), *(_QWORD *)(a2 + 56), a2);
    }
  }
  return v2;
}
