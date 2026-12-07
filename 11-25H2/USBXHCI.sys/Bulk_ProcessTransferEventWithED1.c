/*
 * XREFs of Bulk_ProcessTransferEventWithED1
 * Callers:
 *     Bulk_EP_TransferEventHandler
 *     TR_TransferEventHandler
 * Callees:
 *     Bulk_FindStage
 *     Bulk_MapTransfers
 *     Bulk_ProcessTransferEventWithHaltedCompletion
 *     Bulk_ProcessTransferEventWithStoppedCompletion
 *     Bulk_Stage_FreeScatterGatherList
 *     Bulk_Stage_Release
 *     Bulk_Transfer_CompleteCancelable
 *     Bulk_ValidateStagePointer
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     Endpoint_HaltedCompletionCode
 *     Endpoint_StoppedCompletionCode
 *     ESM_AddEsmEvent
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     TR_AttemptStateChange
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDDi
 *     WPP_RECORDER_SF_DDDqLDDi
 *     WPP_RECORDER_SF_DDDqqq
 */

char __fastcall Bulk_ProcessTransferEventWithED1(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rsi
  char v5; // r13
  __int64 v6; // rdi
  char v8; // bl
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rax
  unsigned int v12; // edx
  __int64 v13; // rbx
  _DWORD *v14; // r8
  __int64 v15; // rax
  unsigned int v16; // r15d
  int v17; // edx
  __int64 v18; // r10
  int v19; // edx
  __int64 v20; // rax
  __int64 v21; // rbx
  signed __int64 v22; // rbx
  __int64 *v23; // r10
  int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // edx
  int v28; // eax
  int v29; // edx
  __int64 v30; // rdx
  int MessageGuid; // [rsp+20h] [rbp-98h]
  char v33[8]; // [rsp+28h] [rbp-90h]
  char v34[8]; // [rsp+30h] [rbp-88h]
  __int64 v35; // [rsp+38h] [rbp-80h]
  char v36[8]; // [rsp+40h] [rbp-78h]
  __int64 v37; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v38; // [rsp+D0h] [rbp+18h]
  __int64 v39; // [rsp+D8h] [rbp+20h] BYREF

  v4 = *(_QWORD *)a1 & 0xFFFFFFFFFFFFFFFCuLL;
  v39 = 0LL;
  v5 = 0;
  v6 = a2;
  v8 = 0;
  if ( !a2 )
  {
    v13 = *(_QWORD *)v4;
    v6 = *(_QWORD *)(*(_QWORD *)v4 + 56LL);
LABEL_17:
    v14 = (_DWORD *)(v6 + 64);
    v15 = v6 + 56;
    v38 = v6 + 64;
    v37 = v6 + 56;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v38 = v6 + 64;
      v37 = v6 + 56;
    }
    else
    {
      WPP_RECORDER_SF_DDDqLDDi(
        *(PVOID *)(*(_QWORD *)v15 + 88LL),
        *(unsigned __int8 *)(a1 + 15),
        *(unsigned __int8 *)(a1 + 11),
        *(_DWORD *)(a1 + 8) & 0xFFFFFF,
        MessageGuid,
        *(_BYTE *)(a1 + 15),
        HIWORD(*(_DWORD *)(a1 + 12)) & 0x1F,
        *(_DWORD *)(v6 + 64),
        a1);
      v14 = (_DWORD *)(v6 + 64);
      v15 = v6 + 56;
    }
    v16 = *(_DWORD *)(a1 + 8) & 0xFFFFFF;
    if ( v16 > *(_DWORD *)(v4 + 40) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v36 = *(_DWORD *)(a1 + 8) & 0xFFFFFF;
        LODWORD(v35) = *v14;
        *(_DWORD *)v34 = *(_DWORD *)(*(_QWORD *)v15 + 160LL);
        WPP_RECORDER_SF_DDDDD(
          *(PVOID *)(*(_QWORD *)v15 + 88LL),
          3u,
          (__int64)v14,
          0x38u,
          (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
          *(_BYTE *)(*(_QWORD *)(v6 + 48) + 143LL),
          *(_QWORD *)v34,
          v35,
          *(_QWORD *)v36,
          *(_DWORD *)(v4 + 40));
      }
      v16 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_QWORD *)v36 = *(_QWORD *)(v13 + 24);
      WPP_RECORDER_SF_DDDqqq(
        *(PVOID *)(*(_QWORD *)v37 + 88LL),
        *(unsigned __int8 *)(*(_QWORD *)(v6 + 48) + 143LL),
        (__int64)v14,
        a4,
        MessageGuid,
        *(_BYTE *)(*(_QWORD *)(v6 + 48) + 143LL),
        *(_DWORD *)(*(_QWORD *)v37 + 160LL));
    }
    if ( Endpoint_HaltedCompletionCode(*(_QWORD *)(v6 + 56), *(unsigned __int8 *)(a1 + 11)) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v36 = v17;
        LODWORD(v35) = *(_DWORD *)(v6 + 64);
        *(_DWORD *)v34 = *(_DWORD *)(v18 + 160);
        *(_DWORD *)v33 = *(unsigned __int8 *)(*(_QWORD *)(v6 + 48) + 143LL);
        WPP_RECORDER_SF_DDDD(
          *(PVOID *)(v18 + 88),
          2u,
          0xEu,
          0x3Au,
          (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
          *(_QWORD *)v33,
          *(_QWORD *)v34,
          v35,
          *(_QWORD *)v36);
      }
      Bulk_ProcessTransferEventWithHaltedCompletion(v6, v4, *(unsigned __int8 *)(a1 + 11), v16);
      goto LABEL_53;
    }
    if ( Endpoint_StoppedCompletionCode(v17) )
    {
      v20 = *(_QWORD *)(v4 + 96);
      v21 = *(unsigned int *)(v4 + 104);
      LODWORD(v37) = 0;
      v22 = *(_QWORD *)(v20 + 24) + 16 * v21;
      *(_BYTE *)(v6 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 96));
      if ( Bulk_FindStage(v6, v22, &v39, &v37) && v39 == v4 )
      {
        Bulk_ProcessTransferEventWithStoppedCompletion(v6, (__int64 *)v4, *(unsigned __int8 *)(a1 + 11), v16, v37);
      }
      *(_DWORD *)(v6 + 332) |= 8u;
      KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 96), *(_BYTE *)(v6 + 104));
      v23 = *(__int64 **)(v6 + 56);
      _m_prefetchw(v23 + 4);
      if ( (_InterlockedOr((volatile signed __int32 *)v23 + 8, 0x10u) & 0x10) != 0 )
      {
        Controller_HwVerifierBreakIfEnabled(
          *v23,
          v23[1],
          v23[3],
          0x2000000LL,
          "Received duplicate Stopped Transfer Events",
          0LL,
          0LL);
        goto LABEL_53;
      }
      _m_prefetchw(v23 + 4);
      if ( (_InterlockedXor((volatile signed __int32 *)v23 + 8, 8u) & 8) == 0 )
      {
        goto LABEL_53;
      }
      v24 = 118;
      v25 = (__int64)v23;
    }
    else
    {
      *(_DWORD *)(v13 + 108) += v16;
      v26 = *(_QWORD *)(v13 + 48);
      *(_DWORD *)(v13 + 68) = v19;
      if ( (*(_DWORD *)(v26 + 32) & 1) != 0 && *(_DWORD *)(v13 + 76) == 2 )
      {
        memmove(*(void **)(v4 + 64), *(const void **)(*(_QWORD *)(v4 + 72) + 16LL), v16);
      }
      Bulk_Stage_FreeScatterGatherList(v6, v4);
      *(_BYTE *)(v6 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 96));
      Bulk_Stage_Release(v6, (unsigned __int8 *)v4);
      ++*(_DWORD *)(v13 + 116);
      if ( *(_DWORD *)(v13 + 68) == 13 || *(_DWORD *)(v13 + 112) == *(_DWORD *)(v13 + 104) )
      {
        Bulk_Transfer_CompleteCancelable(v6, (__int64 *)v13, -1, 0);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 356));
      v27 = *(_DWORD *)(v6 + 360);
      if ( v27 )
      {
        v28 = *(_DWORD *)(v6 + 332);
        v29 = v27 - 1;
        *(_DWORD *)(v6 + 360) = v29;
        if ( (v28 & 2) != 0 && !v29 )
        {
          v5 = 1;
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 96), *(_BYTE *)(v6 + 104));
      if ( !v5 )
      {
        goto LABEL_53;
      }
      v25 = *(_QWORD *)(v6 + 56);
      if ( *(_BYTE *)(v25 + 41) )
      {
        v30 = *(_QWORD *)(v25 + 152);
        if ( _InterlockedIncrement((volatile signed __int32 *)(v30 + 20)) != *(_DWORD *)(v30 + 8) )
        {
          goto LABEL_53;
        }
      }
      v24 = 150;
    }
    ESM_AddEsmEvent(v25, v24);
    goto LABEL_53;
  }
  if ( Bulk_ValidateStagePointer(a2, (unsigned __int8 *)v4) )
  {
    v13 = *(_QWORD *)v4;
    goto LABEL_17;
  }
  if ( *(_DWORD *)(v6 + 64) )
  {
    goto LABEL_54;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDDi(*(PVOID *)(*(_QWORD *)(v6 + 56) + 88LL), 2u, *(_WORD *)(a1 + 14) & 0x1F, 0x36u, MessageGuid);
  }
  v9 = *(_QWORD *)(v6 + 40);
  if ( !*(_BYTE *)(v9 + 1166) || !_bittest64((const signed __int64 *)(v9 + 736), 0x25u) )
  {
    Controller_ReportFatalError(v9, 2u, 4126, 0LL, *(_QWORD *)(v6 + 48), *(_QWORD *)(v6 + 56), v6);
    goto LABEL_54;
  }
  v10 = *(_DWORD *)(*(_QWORD *)(v9 + 128) + 20LL);
  ++*(_DWORD *)(v9 + 964);
  ++*(_DWORD *)(v9 + 1092);
  *(_BYTE *)(v9 + 872) = 1;
  v11 = *(_QWORD *)(v6 + 40);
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
    (__int64)"Feature_DropStaleEventsWithEventDataSet was effective (BULK)");
  if ( !v10 )
  {
    Controller_HwVerifierBreakIfEnabled(
      *(_QWORD *)(v6 + 40),
      *(_QWORD *)(v6 + 48),
      *(_QWORD *)(v6 + 56),
      0x10000000LL,
      "Event TRB received with invalid Event Data Pointer value (BULK)",
      0LL,
      (__int128 *)a1);
  }
LABEL_53:
  v8 = 1;
LABEL_54:
  _InterlockedExchange((volatile __int32 *)(v6 + 348), 1);
  if ( (unsigned int)TR_AttemptStateChange(v6, 2, 3) == 2 )
  {
    Bulk_MapTransfers((volatile signed __int32 *)v6);
  }
  return v8;
}
