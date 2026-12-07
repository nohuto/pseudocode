/*
 * XREFs of Bulk_ProcessTransferEventWithED1
 * Callers:
 *     Bulk_EP_TransferEventHandler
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
  __int64 v5; // rdi
  char v7; // r13
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rax
  unsigned int v11; // edx
  __int64 v12; // rbx
  __int64 v13; // r8
  unsigned int v14; // r12d
  __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // r10
  int v18; // edx
  __int64 v19; // rax
  __int64 v20; // rbx
  signed __int64 v21; // rbx
  __int64 *v22; // r10
  int v23; // edx
  __int64 v24; // rcx
  bool v25; // r14
  __int64 v26; // rax
  int v27; // eax
  int v28; // edx
  int v29; // eax
  __int64 v30; // rdx
  int MessageGuid; // [rsp+20h] [rbp-88h]
  char v33[8]; // [rsp+28h] [rbp-80h]
  char v34[8]; // [rsp+30h] [rbp-78h]
  __int64 v35; // [rsp+38h] [rbp-70h]
  char v36[8]; // [rsp+40h] [rbp-68h]
  unsigned int v37; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v38; // [rsp+B8h] [rbp+10h] BYREF

  v4 = *(_QWORD *)a1 & 0xFFFFFFFFFFFFFFFCuLL;
  v38 = 0LL;
  v5 = a2;
  if ( a2 )
  {
    if ( !Bulk_ValidateStagePointer(a2, (unsigned __int8 *)v4) )
    {
      v7 = 0;
      if ( !*(_DWORD *)(v5 + 64) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDDi(
            *(PVOID *)(*(_QWORD *)(v5 + 56) + 88LL),
            2u,
            HIWORD(*(_DWORD *)(a1 + 12)) & 0x1F,
            0x36u,
            MessageGuid);
        }
        v8 = *(_QWORD *)(v5 + 40);
        if ( *(_BYTE *)(v8 + 1166) && (*(_QWORD *)(v8 + 736) & 0x2000000000LL) != 0 )
        {
          v9 = *(_DWORD *)(*(_QWORD *)(v8 + 128) + 20LL);
          ++*(_DWORD *)(v8 + 964);
          ++*(_DWORD *)(v8 + 1092);
          *(_BYTE *)(v8 + 872) = 1;
          v10 = *(_QWORD *)(v5 + 40);
          if ( *(_DWORD *)(v10 + 644) == 1 )
          {
            v11 = *(unsigned __int16 *)(v10 + 652) | (*(unsigned __int16 *)(v10 + 648) << 16);
          }
          else
          {
            v11 = 0;
          }
          MicrosoftTelemetryAssertTriggeredArgsMsgKM(
            "USBXHCI.SYS",
            v11,
            v9,
            (__int64)"Feature_DropStaleEventsWithEventDataSet was effective (BULK)");
          if ( !v9 )
          {
            Controller_HwVerifierBreakIfEnabled(
              *(_QWORD *)(v5 + 40),
              *(_QWORD *)(v5 + 48),
              *(_QWORD *)(v5 + 56),
              0x10000000LL,
              "Event TRB received with invalid Event Data Pointer value (BULK)",
              0LL,
              (_OWORD *)a1);
          }
          v7 = 1;
        }
        else
        {
          Controller_ReportFatalError(v8, 2u, 4126, 0LL, *(_QWORD *)(v5 + 48), *(_QWORD *)(v5 + 56), v5);
        }
      }
      goto LABEL_50;
    }
  }
  else
  {
    v5 = *(_QWORD *)(*(_QWORD *)v4 + 56LL);
  }
  v12 = *(_QWORD *)v4;
  v7 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDDqLDDi(
      *(PVOID *)(*(_QWORD *)(v5 + 56) + 88LL),
      *(unsigned __int8 *)(a1 + 15),
      *(unsigned __int8 *)(a1 + 11),
      *(_DWORD *)(a1 + 8) & 0xFFFFFF,
      MessageGuid,
      *(_BYTE *)(a1 + 15),
      HIWORD(*(_DWORD *)(a1 + 12)) & 0x1F,
      *(_DWORD *)(v5 + 64),
      a1);
  }
  v13 = *(unsigned int *)(v4 + 40);
  v14 = *(_DWORD *)(a1 + 8) & 0xFFFFFF;
  if ( v14 > (unsigned int)v13 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = *(_QWORD *)(v5 + 56);
      *(_DWORD *)v36 = *(_DWORD *)(a1 + 8) & 0xFFFFFF;
      LODWORD(v35) = *(_DWORD *)(v5 + 64);
      *(_DWORD *)v34 = *(_DWORD *)(v15 + 160);
      WPP_RECORDER_SF_DDDDD(
        *(PVOID *)(v15 + 88),
        3u,
        v13,
        0x38u,
        (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
        *(_BYTE *)(*(_QWORD *)(v5 + 48) + 143LL),
        *(_QWORD *)v34,
        v35,
        *(_QWORD *)v36,
        *(_DWORD *)(v4 + 40));
    }
    v14 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_QWORD *)v36 = *(_QWORD *)(v12 + 24);
    WPP_RECORDER_SF_DDDqqq(
      *(PVOID *)(*(_QWORD *)(v5 + 56) + 88LL),
      *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 143LL),
      v13,
      a4,
      MessageGuid,
      *(_BYTE *)(*(_QWORD *)(v5 + 48) + 143LL),
      *(_DWORD *)(*(_QWORD *)(v5 + 56) + 160LL));
  }
  if ( Endpoint_HaltedCompletionCode(*(_QWORD *)(v5 + 56), *(unsigned __int8 *)(a1 + 11)) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v36 = v16;
      LODWORD(v35) = *(_DWORD *)(v5 + 64);
      *(_DWORD *)v34 = *(_DWORD *)(v17 + 160);
      *(_DWORD *)v33 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 143LL);
      WPP_RECORDER_SF_DDDD(
        *(PVOID *)(v17 + 88),
        2u,
        0xEu,
        0x3Au,
        (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
        *(_QWORD *)v33,
        *(_QWORD *)v34,
        v35,
        *(_QWORD *)v36);
    }
    Bulk_ProcessTransferEventWithHaltedCompletion(v5, v4, *(unsigned __int8 *)(a1 + 11), v14);
    goto LABEL_50;
  }
  if ( Endpoint_StoppedCompletionCode(v16) )
  {
    v19 = *(_QWORD *)(v4 + 96);
    v20 = 16LL * *(unsigned int *)(v4 + 104);
    v37 = 0;
    v21 = *(_QWORD *)(v19 + 24) + v20;
    *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
    if ( Bulk_FindStage(v5, v21, &v38, &v37) && v38 == v4 )
    {
      Bulk_ProcessTransferEventWithStoppedCompletion(v5, (__int64 *)v4, *(unsigned __int8 *)(a1 + 11), v14, v37);
    }
    *(_DWORD *)(v5 + 332) |= 8u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
    v22 = *(__int64 **)(v5 + 56);
    _m_prefetchw(v22 + 4);
    if ( (_InterlockedOr((volatile signed __int32 *)v22 + 8, 0x10u) & 0x10) != 0 )
    {
      Controller_HwVerifierBreakIfEnabled(
        *v22,
        v22[1],
        v22[3],
        0x2000000LL,
        "Received duplicate Stopped Transfer Events",
        0LL,
        0LL);
      goto LABEL_50;
    }
    _m_prefetchw(v22 + 4);
    if ( (_InterlockedXor((volatile signed __int32 *)v22 + 8, 8u) & 8) != 0 )
    {
      v23 = 118;
      v24 = (__int64)v22;
LABEL_49:
      ESM_AddEsmEvent(v24, v23);
    }
  }
  else
  {
    *(_DWORD *)(v12 + 108) += v14;
    v25 = 0;
    v26 = *(_QWORD *)(v12 + 48);
    *(_DWORD *)(v12 + 68) = v18;
    if ( (*(_DWORD *)(v26 + 32) & 1) != 0 && *(_DWORD *)(v12 + 76) == 2 )
    {
      memmove(*(void **)(v4 + 64), *(const void **)(*(_QWORD *)(v4 + 72) + 16LL), v14);
    }
    Bulk_Stage_FreeScatterGatherList(v5, v4);
    *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
    Bulk_Stage_Release(v5, v4);
    ++*(_DWORD *)(v12 + 116);
    if ( *(_DWORD *)(v12 + 68) == 13 || *(_DWORD *)(v12 + 112) == *(_DWORD *)(v12 + 104) )
    {
      Bulk_Transfer_CompleteCancelable(v5, (__int64 *)v12, -1, 0);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 356));
    v27 = *(_DWORD *)(v5 + 360);
    if ( v27 )
    {
      v28 = v27 - 1;
      v29 = *(_DWORD *)(v5 + 332);
      *(_DWORD *)(v5 + 360) = v28;
      if ( (v29 & 2) != 0 )
      {
        v25 = v28 == 0;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
    if ( v25 )
    {
      v24 = *(_QWORD *)(v5 + 56);
      if ( !*(_BYTE *)(v24 + 41)
        || (v30 = *(_QWORD *)(v24 + 152),
            _InterlockedIncrement((volatile signed __int32 *)(v30 + 20)) == *(_DWORD *)(v30 + 8)) )
      {
        v23 = 150;
        goto LABEL_49;
      }
    }
  }
LABEL_50:
  _InterlockedExchange((volatile __int32 *)(v5 + 348), 1);
  if ( (unsigned int)TR_AttemptStateChange(v5, 2, 3) == 2 )
  {
    Bulk_MapTransfers((volatile signed __int32 *)v5);
  }
  return v7;
}
