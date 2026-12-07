/*
 * XREFs of Isoch_ProcessTransferEventWithED1
 * Callers:
 *     Isoch_EP_TransferEventHandler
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
  char v3; // r12
  unsigned __int8 *v5; // r15
  unsigned __int8 *v6; // rbx
  unsigned int v7; // edi
  __int64 v8; // rcx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rax
  unsigned int v15; // edx
  __int64 v16; // rax
  unsigned int v17; // ebx
  __int64 v18; // rax
  __int64 *v19; // r10
  int MessageGuid; // [rsp+20h] [rbp-78h]
  char v21[8]; // [rsp+28h] [rbp-70h]
  char v22[8]; // [rsp+30h] [rbp-68h]
  __int64 v23; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+10h] BYREF

  LODWORD(v24) = 0;
  v3 = 0;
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
    *(_BYTE *)(a2 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 96));
    if ( *((_BYTE *)a1 + 11) == 36 )
    {
      *(_DWORD *)(a2 + 336) |= 0x80u;
      v16 = *(_QWORD *)(a2 + 40);
      _InterlockedAdd((volatile signed __int32 *)(v16 + 944), 1u);
      _InterlockedAdd((volatile signed __int32 *)(v16 + 1120), 1u);
      *(_BYTE *)(v16 + 872) = 1;
    }
    if ( (*(_DWORD *)(a2 + 336) & 0x40) != 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
      return v3;
    }
    v5 = (unsigned __int8 *)Isoch_Stage_Find(a2, (__int64)a1, (__int64)a1);
    if ( Endpoint_StoppedCompletionCode(*((unsigned __int8 *)a1 + 11)) )
    {
      *(_DWORD *)(a2 + 336) |= 0x40u;
      v17 = 0;
      if ( !v5 )
      {
        v17 = (*(_DWORD *)(a2 + 336) >> 7) & 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
      if ( v5 )
      {
        Isoch_Stage_CompleteTD(v5, *((unsigned __int8 *)a1 + 11), a1[1] & 0xFFFFFF, 0, &v23, &v24);
      }
      else
      {
        v18 = *(_QWORD *)(a2 + 40);
        if ( *(_DWORD *)(v18 + 644) == 1 )
        {
          MicrosoftTelemetryAssertTriggeredArgsMsgKM(
            "USBXHCI.SYS",
            *(unsigned __int16 *)(v18 + 652) | (*(unsigned __int16 *)(v18 + 648) << 16),
            v17,
            (__int64)"Stale Stopped Event With Event Data = 1 Received");
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Stale Stopped Event With Event Data = 1 Received (ACPI)");
        }
      }
      v19 = *(__int64 **)(a2 + 56);
      _m_prefetchw(v19 + 4);
      v10 = *((_DWORD *)v19 + 8);
      do
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange((volatile signed __int32 *)v19 + 8, v10 | 0x10, v10);
      }
      while ( v11 != v10 );
      if ( (v10 & 0x10) != 0 )
      {
        Controller_HwVerifierBreakIfEnabled(
          *v19,
          v19[1],
          v19[3],
          0x2000000LL,
          "Received duplicate Stopped Transfer Events",
          0LL,
          0LL);
      }
      else
      {
        _m_prefetchw(v19 + 4);
        if ( (_InterlockedXor((volatile signed __int32 *)v19 + 8, 8u) & 8) != 0 )
        {
          ESM_AddEsmEvent((__int64)v19, 118);
        }
      }
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
      if ( !v5 )
      {
        return v3;
      }
      v6 = *(unsigned __int8 **)v5;
      v7 = a1[1] & 0xFFFFFF;
      Isoch_CompleteStaleTransfers(a2, *(__int64 ****)v5);
      Isoch_Transfer_CompleteStaleStages(v8, v6, v5);
      Isoch_Stage_CompleteTD(v5, *((unsigned __int8 *)a1 + 11), v7, 1, &v23, &v24);
    }
    if ( !(_BYTE)v23 )
    {
      return v3;
    }
    _InterlockedExchange((volatile __int32 *)(a2 + 352), 1);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 108), 3, 2) != 2 )
    {
      if ( (_DWORD)v24 || _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 108), 3, 4) != 4 )
      {
        return v3;
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
        WdfDriverGlobals,
        *(_QWORD *)(a2 + 328),
        0LL);
    }
    Isoch_MapTransfers(a2);
    return v3;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v22 = HIWORD(*((_DWORD *)a1 + 3)) & 0x1F;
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
  v12 = *(_QWORD *)(a2 + 40);
  if ( *(_BYTE *)(v12 + 1166) && (*(_QWORD *)(v12 + 736) & 0x2000000000LL) != 0 )
  {
    v13 = *(_DWORD *)(*(_QWORD *)(v12 + 128) + 20LL);
    ++*(_DWORD *)(v12 + 964);
    ++*(_DWORD *)(v12 + 1092);
    *(_BYTE *)(v12 + 872) = 1;
    v14 = *(_QWORD *)(a2 + 40);
    if ( *(_DWORD *)(v14 + 644) == 1 )
    {
      v15 = *(unsigned __int16 *)(v14 + 652) | (*(unsigned __int16 *)(v14 + 648) << 16);
    }
    else
    {
      v15 = 0;
    }
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      "USBXHCI.SYS",
      v15,
      v13,
      (__int64)"Feature_DropStaleEventsWithEventDataSet was effective (ISOCH)");
    if ( !v13 )
    {
      Controller_HwVerifierBreakIfEnabled(
        *(_QWORD *)(a2 + 40),
        *(_QWORD *)(a2 + 48),
        *(_QWORD *)(a2 + 56),
        0x10000000LL,
        "Event TRB received with invalid Event Data Pointer value (ISOCH)",
        0LL,
        a1);
    }
    return 1;
  }
  else
  {
    Controller_ReportFatalError(v12, 2u, 4126, 0LL, *(_QWORD *)(a2 + 48), *(_QWORD *)(a2 + 56), a2);
  }
  return v3;
}
