/*
 * XREFs of Control_ProcessTransferEventWithED1
 * Callers:
 *     Control_EP_TransferEventHandler
 * Callees:
 *     Control_Transfer_CompleteCancelable
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     Endpoint_HaltedCompletionCode
 *     Endpoint_StoppedCompletionCode
 *     ESM_AddEsmEvent
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDiqq
 *     WPP_RECORDER_SF_DDqLDDi
 *     WPP_RECORDER_SF_DDqq
 */

char __fastcall Control_ProcessTransferEventWithED1(__int64 *a1, __int64 a2)
{
  __int64 v2; // r12
  __int64 v3; // rdi
  unsigned __int64 v4; // rsi
  __int64 v6; // r8
  __int64 v7; // r12
  char v8; // bp
  const GUID *v9; // r8
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rax
  int v13; // edx
  bool v14; // al
  KSPIN_LOCK *v15; // rcx
  bool v16; // bl
  int v17; // eax
  __int64 v19; // rcx
  __int64 *v20; // r10
  int v21; // edx
  __int64 v22; // rcx
  bool v23; // zf
  int v24; // ecx
  int v25; // eax
  const char *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned int v29; // ebx
  __int64 v30; // rax
  unsigned int v31; // edx
  __int64 v32; // r8
  __int64 v33; // rcx
  int v34; // eax
  int MessageGuid; // [rsp+20h] [rbp-78h]
  char v36[8]; // [rsp+28h] [rbp-70h]
  char v37[8]; // [rsp+30h] [rbp-68h]
  char v38[8]; // [rsp+38h] [rbp-60h]
  char v39[8]; // [rsp+40h] [rbp-58h]

  v2 = *a1;
  v3 = a2;
  v4 = *a1 & 0xFFFFFFFFFFFFFFF8uLL;
  if ( a2 )
  {
    v6 = *(_QWORD *)(a2 + 360);
    if ( v4 != v6 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDiqq(
          *(PVOID *)(*(_QWORD *)(a2 + 56) + 88LL),
          HIWORD(*((_DWORD *)a1 + 3)) & 0x1F,
          v6,
          0x14u,
          MessageGuid,
          *((_BYTE *)a1 + 15));
      }
      v28 = *(_QWORD *)(v3 + 40);
      if ( *(_BYTE *)(v28 + 1166) && (*(_QWORD *)(v28 + 736) & 0x2000000000LL) != 0 )
      {
        v29 = *(_DWORD *)(*(_QWORD *)(v28 + 128) + 20LL);
        ++*(_DWORD *)(v28 + 964);
        ++*(_DWORD *)(v28 + 1092);
        *(_BYTE *)(v28 + 872) = 1;
        v30 = *(_QWORD *)(v3 + 40);
        if ( *(_DWORD *)(v30 + 644) == 1 )
        {
          v31 = *(unsigned __int16 *)(v30 + 652) | (*(unsigned __int16 *)(v30 + 648) << 16);
        }
        else
        {
          v31 = 0;
        }
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          "USBXHCI.SYS",
          v31,
          v29,
          (__int64)"Feature_DropStaleEventsWithEventDataSet was effective (CONTROL)");
        if ( !v29 )
        {
          Controller_HwVerifierBreakIfEnabled(
            *(_QWORD *)(v3 + 40),
            *(_QWORD *)(v3 + 48),
            *(_QWORD *)(v3 + 56),
            0x10000000LL,
            "Event TRB received with invalid Event Data Pointer value (CONTROL)",
            0LL,
            a1);
        }
      }
      else
      {
        Controller_ReportFatalError(v28, 2u, 4126, 0LL, *(_QWORD *)(v3 + 48), *(_QWORD *)(v3 + 56), v3);
      }
      return 0;
    }
  }
  else
  {
    v3 = *(_QWORD *)(v4 + 56);
    v32 = *(_QWORD *)(v3 + 360);
    if ( v4 != v32 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)&v39[4] = (*a1 & 0xFFFFFFFFFFFFFFF8uLL) >> 32;
      *(_DWORD *)&v38[4] = HIDWORD(*a1);
      WPP_RECORDER_SF_DDiqq(
        *(PVOID *)(*(_QWORD *)(v3 + 56) + 88LL),
        HIWORD(*((_DWORD *)a1 + 3)) & 0x1F,
        v32,
        0x15u,
        MessageGuid,
        *((_BYTE *)a1 + 15));
    }
  }
  v7 = v2 & 4;
  v8 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDqLDDi(
      *(PVOID *)(*(_QWORD *)(v3 + 56) + 88LL),
      *((unsigned __int8 *)a1 + 15),
      *((unsigned __int8 *)a1 + 11),
      0x16u,
      MessageGuid,
      *((_BYTE *)a1 + 15),
      HIWORD(*((_DWORD *)a1 + 3)) & 0x1F,
      (char)a1);
  }
  v9 = &WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids;
  v10 = *(_QWORD *)(v3 + 56);
  if ( (HIWORD(*((_DWORD *)a1 + 3)) & 0x1F) != *(_DWORD *)(v10 + 160)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v37 = HIWORD(*((_DWORD *)a1 + 3)) & 0x1F;
    *(_DWORD *)v36 = *((unsigned __int8 *)a1 + 15);
    WPP_RECORDER_SF_DD(
      *(PVOID *)(v10 + 88),
      2u,
      0xEu,
      0x17u,
      (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
      *(_QWORD *)v36,
      *(_QWORD *)v37);
    v9 = &WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids;
  }
  if ( *((_BYTE *)a1 + 15) != *(_BYTE *)(*(_QWORD *)(v3 + 48) + 143LL)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v37 = HIWORD(*((_DWORD *)a1 + 3)) & 0x1F;
    *(_DWORD *)v36 = *((unsigned __int8 *)a1 + 15);
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(v3 + 56) + 88LL),
      2u,
      0xEu,
      0x18u,
      (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
      *(_QWORD *)v36,
      *(_QWORD *)v37);
  }
  v11 = a1[1] & 0xFFFFFF;
  if ( v11 > *(_DWORD *)(v4 + 104) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v33 = *(_QWORD *)(v3 + 56);
      *(_DWORD *)v39 = *(_DWORD *)(v4 + 104);
      *(_DWORD *)v38 = a1[1] & 0xFFFFFF;
      *(_DWORD *)v37 = *(_DWORD *)(v33 + 160);
      *(_DWORD *)v36 = *(unsigned __int8 *)(*(_QWORD *)(v3 + 48) + 143LL);
      WPP_RECORDER_SF_DDDD(
        *(PVOID *)(v33 + 88),
        3u,
        0xEu,
        0x19u,
        (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
        *(_QWORD *)v36,
        *(_QWORD *)v37,
        *(_QWORD *)v38,
        *(_QWORD *)v39);
    }
    v11 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = *(_QWORD *)(v3 + 56);
    *(_DWORD *)v37 = *(_DWORD *)(v19 + 160);
    *(_DWORD *)v36 = *(unsigned __int8 *)(*(_QWORD *)(v3 + 48) + 143LL);
    WPP_RECORDER_SF_DDqq(
      *(PVOID *)(v19 + 88),
      4u,
      (__int64)v9,
      0x1Au,
      (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
      *(_QWORD *)v36,
      *(_QWORD *)v37,
      *(_QWORD *)(v4 + 24),
      v4);
  }
  if ( !v7 )
  {
    v12 = *(_QWORD *)(v4 + 48);
    *(_DWORD *)(v4 + 108) = v11;
    if ( (*(_DWORD *)(v12 + 32) & 1) != 0 && *(_DWORD *)(v4 + 64) == 2 )
    {
      memmove(*(void **)(v4 + 80), *(const void **)(*(_QWORD *)(v4 + 88) + 16LL), v11);
    }
  }
  if ( Endpoint_HaltedCompletionCode(*(_QWORD *)(v3 + 56), *((unsigned __int8 *)a1 + 11)) )
  {
    *(_DWORD *)(v4 + 124) = v13;
    v20 = *(__int64 **)(v3 + 56);
    _m_prefetchw(v20 + 4);
    if ( (_InterlockedOr((volatile signed __int32 *)v20 + 8, 0x20u) & 0x20) == 0 )
    {
      v21 = 154;
LABEL_22:
      v22 = (__int64)v20;
LABEL_23:
      ESM_AddEsmEvent(v22, v21);
      return v8;
    }
    v26 = "Received duplicate Transfer Event TRB with Halted Completion Code";
LABEL_33:
    Controller_HwVerifierBreakIfEnabled(*v20, v20[1], v20[3], 0x2000000LL, v26, 0LL, 0LL);
    return v8;
  }
  v14 = Endpoint_StoppedCompletionCode(v13);
  v15 = (KSPIN_LOCK *)(v3 + 96);
  if ( v14 )
  {
    *(_BYTE *)(v3 + 104) = KeAcquireSpinLockRaiseToDpc(v15);
    v24 = ++*(_DWORD *)(v4 + 132);
    if ( v7 )
    {
      if ( *(_DWORD *)(v4 + 108) == *(_DWORD *)(v4 + 104) )
      {
        *(_DWORD *)(v4 + 124) = 1;
      }
      else if ( *((_BYTE *)a1 + 11) == 28 )
      {
        *(_DWORD *)(v4 + 124) = 28;
      }
      v25 = *(_DWORD *)(v4 + 128) - v24;
    }
    else
    {
      v25 = 0;
    }
    *(_DWORD *)(v3 + 372) = v25;
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 96), *(_BYTE *)(v3 + 104));
    v20 = *(__int64 **)(v3 + 56);
    _m_prefetchw(v20 + 4);
    if ( (_InterlockedOr((volatile signed __int32 *)v20 + 8, 0x10u) & 0x10) == 0 )
    {
      _m_prefetchw(v20 + 4);
      if ( (_InterlockedXor((volatile signed __int32 *)v20 + 8, 8u) & 8) == 0 )
      {
        return v8;
      }
      v21 = 118;
      goto LABEL_22;
    }
    v26 = "Received duplicate Stopped Transfer Events";
    goto LABEL_33;
  }
  v16 = 0;
  *(_BYTE *)(v3 + 104) = KeAcquireSpinLockRaiseToDpc(v15);
  ++*(_DWORD *)(v4 + 132);
  if ( v7 )
  {
    v23 = *(_DWORD *)(v4 + 112) == 3;
    *(_DWORD *)(v4 + 124) = *((unsigned __int8 *)a1 + 11);
    if ( !v23 && *(_DWORD *)(v4 + 116) != 3 )
    {
      Control_Transfer_CompleteCancelable(v3);
    }
  }
  v17 = *(_DWORD *)(v3 + 372);
  if ( v17 )
  {
    v34 = v17 - 1;
    *(_DWORD *)(v3 + 372) = v34;
    if ( !v34 )
    {
      v16 = (*(_BYTE *)(v3 + 368) & 4) != 0;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 96), *(_BYTE *)(v3 + 104));
  if ( v16 )
  {
    v22 = *(_QWORD *)(v3 + 56);
    if ( !*(_BYTE *)(v22 + 41)
      || (v27 = *(_QWORD *)(v22 + 152),
          _InterlockedIncrement((volatile signed __int32 *)(v27 + 20)) == *(_DWORD *)(v27 + 8)) )
    {
      v21 = 150;
      goto LABEL_23;
    }
  }
  return v8;
}
