/*
 * XREFs of Endpoint_TransferEventHandler
 * Callers:
 *     UsbDevice_TransferEventHandler
 * Callees:
 *     _guard_dispatch_icall
 *     Bulk_EP_TransferEventHandler
 *     Control_EP_TransferEventHandler
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     Endpoint_HaltedCompletionCode
 *     Endpoint_StoppedCompletionCode
 *     Endpoint_Stream_IsTransferEventLikelyDuplicate
 *     ESM_AddEsmEvent
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     TR_TransferEventHandler
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_ddi
 *     WPP_RECORDER_SF_ddqL
 */

void __fastcall Endpoint_TransferEventHandler(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10
  _DWORD *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbp
  __int64 v15; // rax
  unsigned int i; // esi
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  const char *v19; // rax
  int v20; // edx
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  USHORT v23; // r9
  void *v24; // rcx
  unsigned int v25; // edx
  __int64 v26; // r8
  USHORT v27; // r9
  int v28; // edx
  int MessageGuid; // [rsp+20h] [rbp-68h]
  char v30; // [rsp+98h] [rbp+10h] BYREF

  v4 = *(_QWORD *)a2;
  v30 = 0;
  v6 = (_DWORD *)a2;
  v7 = *(_QWORD *)(v4 + 744);
  if ( (v7 & 4) != 0 && *(_BYTE *)(a1 + 11) == 2 && (*(_DWORD *)(a1 + 12) & 4) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddqL(*(PVOID *)(a2 + 88), a2, a3, 0x5Du, MessageGuid);
    }
    return;
  }
  v8 = *(unsigned __int8 *)(a1 + 11);
  if ( ((*(_QWORD *)(v4 + 736) & 0x4000000000000000LL) == 0 || (_BYTE)v8 != 0xC7)
    && ((v7 & 0x20) == 0 || (_BYTE)v8 != 0xC6)
    && ((_BYTE)v8 == 5 || (_BYTE)v8 == 33 || (unsigned __int8)(v8 + 64) <= 0x1Fu) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(v4 + 72),
        2u,
        0xDu,
        0x5Eu,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a2 + 16) + 143LL),
        *(_DWORD *)(a2 + 160),
        v8);
    }
    Controller_HwVerifierBreakIfEnabled(
      *(_QWORD *)v6,
      *((_QWORD *)v6 + 1),
      *((_QWORD *)v6 + 3),
      2048LL,
      "Unrecognized completion code in Transfer Event TRB",
      0LL,
      (_OWORD *)v6 + 13);
    v9 = *(unsigned __int8 *)(a1 + 11);
    v10 = 4112;
    goto LABEL_10;
  }
  if ( !*(_BYTE *)(a2 + 41) )
  {
    v12 = *(_QWORD *)(a2 + 96);
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)(v12 + 32) + 88LL))(a1, v12, v8, a4);
    }
    else if ( (*(_DWORD *)a1 & 3) != 0 )
    {
      if ( (*(_DWORD *)a1 & 3) != 1LL && (unsigned __int64)(*(_DWORD *)a1 & 3) - 2 <= 1 )
      {
        Bulk_EP_TransferEventHandler(a1, 0LL, v8, a4);
      }
    }
    else
    {
      Control_EP_TransferEventHandler(a1, 0LL);
    }
    return;
  }
  v13 = *(_QWORD *)a1;
  if ( !*(_QWORD *)a1 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_82;
    }
    v23 = 95;
    v24 = *(void **)(a2 + 88);
LABEL_50:
    WPP_RECORDER_SF_ddqL(v24, a2, v8, v23, MessageGuid);
    goto LABEL_82;
  }
  v14 = *(_QWORD *)(a2 + 152);
  v15 = *(_QWORD *)(v14 + 32);
  a2 = *(_QWORD *)(v15 + 24);
  if ( v13 >= a2 && v13 < a2 + *(unsigned int *)(v15 + 44) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_82;
    }
    v23 = 96;
    v24 = (void *)*((_QWORD *)v6 + 11);
    goto LABEL_50;
  }
  for ( i = 1; i <= *(_DWORD *)(v14 + 8); ++i )
  {
    if ( TR_TransferEventHandler((_DWORD *)a1, *(_QWORD *)(*((_QWORD *)v6 + 19) + 104LL * (i - 1) + 48), v8, a4) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_ddd(
          *((PVOID *)v6 + 11),
          5u,
          0xDu,
          0x61u,
          (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
          *(unsigned __int8 *)(*((_QWORD *)v6 + 2) + 143LL),
          v6[40],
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
        WPP_RECORDER_SF_DD(
          *((PVOID *)v6 + 11),
          2u,
          0xDu,
          0x63u,
          (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
          *(unsigned __int8 *)(*((_QWORD *)v6 + 2) + 143LL),
          v6[40]);
      }
LABEL_82:
      if ( Endpoint_HaltedCompletionCode((__int64)v6, *(unsigned __int8 *)(a1 + 11)) )
      {
        _m_prefetchw(v6 + 8);
        v17 = v6[8];
        do
        {
          v18 = v17;
          v17 = _InterlockedCompareExchange(v6 + 8, v17 | 0x20, v17);
        }
        while ( v18 != v17 );
        if ( (v17 & 0x20) != 0 )
        {
          v19 = "Received duplicate Transfer Event TRB with Halted Completion Code";
LABEL_30:
          Controller_HwVerifierBreakIfEnabled(
            *(_QWORD *)v6,
            *((_QWORD *)v6 + 1),
            *((_QWORD *)v6 + 3),
            0x2000000LL,
            v19,
            0LL,
            0LL);
          return;
        }
        *(_DWORD *)(*((_QWORD *)v6 + 19) + 24LL) = v28;
        _InterlockedOr(v6 + 8, 4u);
        v20 = 154;
      }
      else
      {
        if ( !Endpoint_StoppedCompletionCode(v28) )
        {
          return;
        }
        _m_prefetchw(v6 + 8);
        v21 = v6[8];
        do
        {
          v22 = v21;
          v21 = _InterlockedCompareExchange(v6 + 8, v21 | 0x10, v21);
        }
        while ( v22 != v21 );
        if ( (v21 & 0x10) != 0 )
        {
          v19 = "Received duplicate Stopped Transfer Events";
          goto LABEL_30;
        }
        _m_prefetchw(v6 + 8);
        if ( (_InterlockedXor(v6 + 8, 8u) & 8) == 0 )
        {
          return;
        }
        v20 = 118;
      }
      ESM_AddEsmEvent((__int64)v6, v20);
      return;
    }
    if ( Endpoint_Stream_IsTransferEventLikelyDuplicate((_QWORD *)a1, (__int64)v6, &v30) )
    {
      if ( (*(_QWORD *)(*(_QWORD *)v6 + 736LL) & 0x4000000000LL) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v27 = 100;
        goto LABEL_69;
      }
      if ( v30 && Endpoint_StoppedCompletionCode(*(unsigned __int8 *)(a1 + 11)) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v27 = 101;
LABEL_69:
        WPP_RECORDER_SF_ddi(*((PVOID *)v6 + 11), 3u, v26, v27, MessageGuid);
        return;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddi(*((PVOID *)v6 + 11), 2u, v26, 0x66u, MessageGuid);
      }
      v9 = 0LL;
      v10 = 4128;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddi(*((PVOID *)v6 + 11), 2u, v26, 0x67u, MessageGuid);
      }
      v9 = 0LL;
      v10 = 4127;
    }
LABEL_10:
    v11 = *(_QWORD *)v6;
LABEL_11:
    Controller_ReportFatalError(v11, 2u, v10, v9, *((_QWORD *)v6 + 2), (__int64)v6, 0LL);
    return;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddi(*((PVOID *)v6 + 11), 2u, v8, 0x62u, MessageGuid);
  }
  v11 = *(_QWORD *)v6;
  if ( !*(_BYTE *)(*(_QWORD *)v6 + 1166LL) || (*(_QWORD *)(v11 + 736) & 0x2000000000LL) == 0 )
  {
    v9 = 0LL;
    v10 = 4126;
    goto LABEL_11;
  }
  ++*(_DWORD *)(v11 + 964);
  ++*(_DWORD *)(v11 + 1092);
  *(_BYTE *)(v11 + 872) = 1;
  if ( *(_DWORD *)(*(_QWORD *)v6 + 644LL) == 1 )
  {
    v25 = *(unsigned __int16 *)(*(_QWORD *)v6 + 652LL) | (*(unsigned __int16 *)(*(_QWORD *)v6 + 648LL) << 16);
  }
  else
  {
    v25 = 0;
  }
  MicrosoftTelemetryAssertTriggeredArgsMsgKM(
    "USBXHCI.SYS",
    v25,
    1u,
    (__int64)"Feature_DropStaleEventsWithEventDataSet was effective");
}
