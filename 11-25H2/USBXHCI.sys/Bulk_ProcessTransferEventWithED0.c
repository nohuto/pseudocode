/*
 * XREFs of Bulk_ProcessTransferEventWithED0
 * Callers:
 *     Bulk_EP_TransferEventHandler
 *     TR_TransferEventHandler
 * Callees:
 *     Bulk_FindStage
 *     Bulk_ProcessTransferEventWithHaltedCompletion
 *     Bulk_ProcessTransferEventWithStoppedCompletion
 *     Bulk_Stage_CalculateBytesTransferred
 *     Bulk_ValidateED0TrbPointerOnMismatch
 *     Controller_HwVerifierBreakIfEnabled
 *     Endpoint_HaltedCompletionCode
 *     Endpoint_StoppedCompletionCode
 *     ESM_AddEvent
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_dddqLddi
 */

char __fastcall Bulk_ProcessTransferEventWithED0(__int64 a1, __int64 a2)
{
  char v2; // bl
  unsigned __int8 *v5; // rbp
  _DWORD *v6; // r13
  __int64 *v7; // rsi
  int v8; // ecx
  KSPIN_LOCK *v9; // r12
  KIRQL *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r13
  unsigned int v13; // eax
  __int64 v14; // r8
  int v15; // edx
  int v16; // edx
  unsigned int v17; // r10d
  __int64 v18; // r10
  int MessageGuid; // [rsp+20h] [rbp-98h]
  char v21[8]; // [rsp+28h] [rbp-90h]
  char v22[8]; // [rsp+30h] [rbp-88h]
  __int64 v23; // [rsp+38h] [rbp-80h]
  char v24[8]; // [rsp+40h] [rbp-78h]
  unsigned int v25; // [rsp+C0h] [rbp+8h]
  unsigned int v26; // [rsp+C8h] [rbp+10h] BYREF
  _DWORD *v27; // [rsp+D0h] [rbp+18h]
  __int64 v28; // [rsp+D8h] [rbp+20h] BYREF

  v2 = 0;
  v26 = 0;
  v28 = 0LL;
  v5 = (unsigned __int8 *)(a1 + 11);
  v6 = (_DWORD *)(a2 + 64);
  v7 = (__int64 *)(a2 + 56);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dddqLddi(
      *(PVOID *)(*v7 + 88),
      *v5,
      *(unsigned __int8 *)(a1 + 15),
      *(_DWORD *)(a1 + 8) & 0xFFFFFF,
      MessageGuid,
      *(_BYTE *)(a1 + 15),
      HIWORD(*(_DWORD *)(a1 + 12)) & 0x1F,
      *v6,
      a1);
  }
  v8 = *v5;
  v27 = v6;
  if ( !Endpoint_StoppedCompletionCode(v8) )
  {
LABEL_6:
    v9 = (KSPIN_LOCK *)(a2 + 96);
    v10 = (KIRQL *)(a2 + 104);
    *(_BYTE *)(a2 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 96));
    if ( Bulk_FindStage(a2, *(_QWORD *)a1, &v28, &v26) )
    {
      v12 = v28;
      if ( v28 )
      {
        v13 = Bulk_Stage_CalculateBytesTransferred(v11, v28, a1);
        v14 = *(unsigned int *)(v12 + 40);
        v25 = v13;
        if ( v13 > (unsigned int)v14 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v24 = v13;
            LODWORD(v23) = *v27;
            *(_DWORD *)v22 = *(_DWORD *)(*v7 + 160);
            WPP_RECORDER_SF_DDDDD(
              *(PVOID *)(*v7 + 88),
              3u,
              v14,
              0x34u,
              (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
              *(_BYTE *)(*(_QWORD *)(a2 + 48) + 143LL),
              *(_QWORD *)v22,
              v23,
              *(_QWORD *)v24,
              v14);
            v7 = (__int64 *)(a2 + 56);
          }
          v25 = 0;
          v10 = (KIRQL *)(a2 + 104);
          v9 = (KSPIN_LOCK *)(a2 + 96);
          v5 = (unsigned __int8 *)(a1 + 11);
        }
        v27 = (_DWORD *)(a2 + 64);
      }
      else
      {
        v25 = 0;
      }
      if ( Endpoint_HaltedCompletionCode(*v7, *(unsigned __int8 *)(a1 + 11)) )
      {
        KeReleaseSpinLock(v9, *v10);
        if ( v12 )
        {
          Bulk_ProcessTransferEventWithHaltedCompletion(a2, v12, *v5, v25);
        }
        return 1;
      }
      if ( Endpoint_StoppedCompletionCode(v15) )
      {
        Bulk_ProcessTransferEventWithStoppedCompletion(a2, (__int64 *)v12, v16, v17, v26);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v24 = *(_DWORD *)(a2 + 360);
          LODWORD(v23) = *v27;
          *(_DWORD *)v22 = *(_DWORD *)(*v7 + 160);
          *(_DWORD *)v21 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 143LL);
          WPP_RECORDER_SF_DDDD(
            *(PVOID *)(*v7 + 88),
            4u,
            0xEu,
            0x35u,
            (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
            *(_QWORD *)v21,
            *(_QWORD *)v22,
            v23,
            *(_QWORD *)v24);
        }
        *(_DWORD *)(a2 + 332) |= 8u;
        KeReleaseSpinLock(v9, *v10);
        v18 = *v7;
        _m_prefetchw((const void *)(*v7 + 32));
        if ( (_InterlockedOr((volatile signed __int32 *)(v18 + 32), 0x10u) & 0x10) != 0 )
        {
          Controller_HwVerifierBreakIfEnabled(
            *(_QWORD *)v18,
            *(_QWORD *)(v18 + 8),
            *(_QWORD *)(v18 + 24),
            0x2000000LL,
            "Received duplicate Stopped Transfer Events",
            0LL,
            0LL);
        }
        else
        {
          _m_prefetchw((const void *)(v18 + 32));
          if ( (_InterlockedXor((volatile signed __int32 *)(v18 + 32), 8u) & 8) != 0 )
          {
            ESM_AddEvent((KSPIN_LOCK *)(v18 + 320), 118);
          }
        }
        return 1;
      }
    }
    else if ( !*v6 )
    {
      Bulk_ValidateED0TrbPointerOnMismatch((_QWORD *)a2, a1);
    }
    KeReleaseSpinLock(v9, *v10);
    return v2;
  }
  if ( (*(_DWORD *)(*v7 + 32) & 0x40) == 0 )
  {
    v27 = (_DWORD *)(a2 + 64);
    v7 = (__int64 *)(a2 + 56);
    v5 = (unsigned __int8 *)(a1 + 11);
    goto LABEL_6;
  }
  return 1;
}
