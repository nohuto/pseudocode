/*
 * XREFs of Endpoint_TransferEventHandler
 * Callers:
 *     UsbDevice_TransferEventHandler
 * Callees:
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     Endpoint_HaltedCompletionCode
 *     Endpoint_StoppedCompletionCode
 *     Endpoint_Stream_IsTransferEventLikelyDuplicate
 *     Endpoint_UnhandledCompletionCode
 *     ESM_AddEsmEvent
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     TR_TransferEventHandler
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_ddi
 *     WPP_RECORDER_SF_ddqL
 */

void __fastcall Endpoint_TransferEventHandler(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r11
  unsigned int v4; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // r10d
  __int64 v11; // r11
  signed __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rax
  unsigned int i; // ebp
  __int64 v16; // rcx
  __int64 v17; // r9
  int v18; // r8d
  USHORT v19; // r9
  __int64 v20; // r8
  USHORT v21; // r9
  int v22; // edx
  const char *v23; // rax
  int v24; // edx
  int MessageGuid; // [rsp+20h] [rbp-48h]
  char v26; // [rsp+78h] [rbp+10h] BYREF

  v3 = *(_QWORD *)a2;
  v4 = 0;
  v26 = 0;
  if ( (*(_QWORD *)(v3 + 744) & 4) != 0 && *(_BYTE *)(a1 + 11) == 2 && (*(_DWORD *)(a1 + 12) & 4) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddqL(*(PVOID *)(a2 + 88), a2, a3, 0x5Du, MessageGuid);
    }
    return;
  }
  if ( Endpoint_UnhandledCompletionCode(a2, *(unsigned __int8 *)(a1 + 11)) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(v11 + 72),
        2u,
        0xDu,
        0x5Eu,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a2 + 16) + 143LL),
        *(_DWORD *)(a2 + 160),
        v10);
    }
    Controller_HwVerifierBreakIfEnabled(
      *(_QWORD *)a2,
      *(_QWORD *)(a2 + 8),
      *(_QWORD *)(a2 + 24),
      2048LL,
      "Unrecognized completion code in Transfer Event TRB",
      0LL,
      (__int128 *)(a2 + 208));
    v17 = *(unsigned __int8 *)(a1 + 11);
    v18 = 4112;
    goto LABEL_30;
  }
  if ( !*(_BYTE *)(a2 + 41) )
  {
    TR_TransferEventHandler(a1, *(_QWORD *)(a2 + 96), v8, v9);
    return;
  }
  v12 = *(_QWORD *)a1;
  v13 = *(_QWORD *)(a2 + 152);
  if ( !*(_QWORD *)a1 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_57;
    }
    v19 = 95;
LABEL_38:
    WPP_RECORDER_SF_ddqL(*(PVOID *)(a2 + 88), v7, v8, v19, MessageGuid);
    goto LABEL_57;
  }
  v14 = *(_QWORD *)(v13 + 32);
  v7 = *(_QWORD *)(v14 + 24);
  if ( v12 >= v7 && v12 < v7 + *(unsigned int *)(v14 + 44) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_57;
    }
    v19 = 96;
    goto LABEL_38;
  }
  for ( i = 1; i <= *(_DWORD *)(v13 + 8); ++i )
  {
    if ( TR_TransferEventHandler(a1, *(_QWORD *)(104LL * (i - 1) + *(_QWORD *)(a2 + 152) + 48), v8, v9) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_ddd(
          *(PVOID *)(a2 + 88),
          5u,
          0xDu,
          0x61u,
          (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(a2 + 16) + 143LL),
          *(_DWORD *)(a2 + 160),
          i + 1);
      }
      return;
    }
  }
  if ( (*(_DWORD *)(a1 + 12) & 4) == 0 )
  {
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 11) - 26) <= 2u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dd(
          *(PVOID *)(a2 + 88),
          2u,
          0xDu,
          0x63u,
          (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(a2 + 16) + 143LL),
          *(_DWORD *)(a2 + 160));
      }
LABEL_57:
      if ( Endpoint_HaltedCompletionCode(a2, *(unsigned __int8 *)(a1 + 11)) )
      {
        _m_prefetchw((const void *)(a2 + 32));
        if ( (_InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x20u) & 0x20) != 0 )
        {
          v23 = "Received duplicate Transfer Event TRB with Halted Completion Code";
LABEL_64:
          Controller_HwVerifierBreakIfEnabled(
            *(_QWORD *)a2,
            *(_QWORD *)(a2 + 8),
            *(_QWORD *)(a2 + 24),
            0x2000000LL,
            v23,
            0LL,
            0LL);
          return;
        }
        *(_DWORD *)(*(_QWORD *)(a2 + 152) + 24LL) = v22;
        _InterlockedOr((volatile signed __int32 *)(a2 + 32), 4u);
        v24 = 154;
      }
      else
      {
        if ( !Endpoint_StoppedCompletionCode(v22) )
        {
          return;
        }
        _m_prefetchw((const void *)(a2 + 32));
        if ( (_InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x10u) & 0x10) != 0 )
        {
          v23 = "Received duplicate Stopped Transfer Events";
          goto LABEL_64;
        }
        _m_prefetchw((const void *)(a2 + 32));
        if ( (_InterlockedXor((volatile signed __int32 *)(a2 + 32), 8u) & 8) == 0 )
        {
          return;
        }
        v24 = 118;
      }
      ESM_AddEsmEvent(a2, v24);
      return;
    }
    if ( Endpoint_Stream_IsTransferEventLikelyDuplicate((_QWORD *)a1, a2, &v26) )
    {
      if ( _bittest64((const signed __int64 *)(*(_QWORD *)a2 + 736LL), 0x26u) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v21 = 100;
        goto LABEL_45;
      }
      if ( v26 && Endpoint_StoppedCompletionCode(*(unsigned __int8 *)(a1 + 11)) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v21 = 101;
LABEL_45:
        WPP_RECORDER_SF_ddi(*(PVOID *)(a2 + 88), 3u, v20, v21, MessageGuid);
        return;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddi(*(PVOID *)(a2 + 88), 2u, v20, 0x66u, MessageGuid);
      }
      v17 = 0LL;
      v18 = 4128;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddi(*(PVOID *)(a2 + 88), 2u, v20, 0x67u, MessageGuid);
      }
      v17 = 0LL;
      v18 = 4127;
    }
LABEL_30:
    v16 = *(_QWORD *)a2;
LABEL_32:
    Controller_ReportFatalError(v16, 2u, v18, v17, *(_QWORD *)(a2 + 16), a2, 0LL);
    return;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddi(*(PVOID *)(a2 + 88), 2u, v8, 0x62u, MessageGuid);
  }
  v16 = *(_QWORD *)a2;
  if ( !*(_BYTE *)(*(_QWORD *)a2 + 1166LL) || !_bittest64((const signed __int64 *)(v16 + 736), 0x25u) )
  {
    v17 = 0LL;
    v18 = 4126;
    goto LABEL_32;
  }
  ++*(_DWORD *)(v16 + 964);
  ++*(_DWORD *)(v16 + 1092);
  *(_BYTE *)(v16 + 872) = 1;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 644LL) == 1 )
  {
    v4 = *(unsigned __int16 *)(*(_QWORD *)a2 + 652LL) | (*(unsigned __int16 *)(*(_QWORD *)a2 + 648LL) << 16);
  }
  MicrosoftTelemetryAssertTriggeredArgsMsgKM(
    "USBXHCI.SYS",
    v4,
    1,
    (__int64)"Feature_DropStaleEventsWithEventDataSet was effective");
}
