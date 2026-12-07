/*
 * XREFs of Bulk_ProcessTransferEventWithED0
 * Callers:
 *     Bulk_EP_TransferEventHandler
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
  char v4; // si
  __int64 v5; // rcx
  __int64 v6; // rbp
  unsigned int v7; // r14d
  int v8; // edx
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // r10
  __int64 v13; // rcx
  int MessageGuid; // [rsp+20h] [rbp-78h]
  char v15[8]; // [rsp+28h] [rbp-70h]
  char v16[8]; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+38h] [rbp-60h]
  char v18[8]; // [rsp+40h] [rbp-58h]
  char v19[4]; // [rsp+48h] [rbp-50h]
  unsigned int v20; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+10h] BYREF

  v20 = 0;
  v21 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dddqLddi(
      *(PVOID *)(*(_QWORD *)(a2 + 56) + 88LL),
      *(unsigned __int8 *)(a1 + 11),
      *(unsigned __int8 *)(a1 + 15),
      *(_DWORD *)(a1 + 8) & 0xFFFFFF,
      MessageGuid,
      *(_BYTE *)(a1 + 15),
      HIWORD(*(_DWORD *)(a1 + 12)) & 0x1F,
      *(_DWORD *)(a2 + 64),
      a1);
  }
  if ( Endpoint_StoppedCompletionCode(*(unsigned __int8 *)(a1 + 11))
    && (*(_DWORD *)(*(_QWORD *)(a2 + 56) + 32LL) & 0x40) != 0 )
  {
    return 1;
  }
  v4 = 0;
  *(_BYTE *)(a2 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 96));
  if ( !Bulk_FindStage(a2, *(_QWORD *)a1, &v21, &v20) )
  {
    if ( !*(_DWORD *)(a2 + 64) )
    {
      Bulk_ValidateED0TrbPointerOnMismatch((_QWORD *)a2, a1);
    }
    goto LABEL_23;
  }
  v6 = v21;
  if ( v21 )
  {
    v7 = Bulk_Stage_CalculateBytesTransferred(v5, v21, a1);
    if ( v7 <= *(_DWORD *)(v6 + 40) )
    {
      goto LABEL_8;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = *(_QWORD *)(a2 + 56);
      *(_DWORD *)v19 = *(_DWORD *)(v6 + 40);
      *(_DWORD *)v18 = v7;
      LODWORD(v17) = *(_DWORD *)(a2 + 64);
      *(_DWORD *)v16 = *(_DWORD *)(v13 + 160);
      WPP_RECORDER_SF_DDDDD(
        *(PVOID *)(v13 + 88),
        3u,
        *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 143LL),
        0x34u,
        (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
        *(_BYTE *)(*(_QWORD *)(a2 + 48) + 143LL),
        *(_QWORD *)v16,
        v17,
        *(_QWORD *)v18,
        *(_DWORD *)v19);
    }
  }
  v7 = 0;
LABEL_8:
  if ( Endpoint_HaltedCompletionCode(*(_QWORD *)(a2 + 56), *(unsigned __int8 *)(a1 + 11)) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
    if ( v6 )
    {
      Bulk_ProcessTransferEventWithHaltedCompletion(a2, v6, *(unsigned __int8 *)(a1 + 11), v7);
    }
    return 1;
  }
  if ( !Endpoint_StoppedCompletionCode(v8) )
  {
LABEL_23:
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
    return v4;
  }
  Bulk_ProcessTransferEventWithStoppedCompletion(a2, (__int64 *)v6, v9, v7, v20);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = *(_QWORD *)(a2 + 56);
    *(_DWORD *)v18 = *(_DWORD *)(a2 + 360);
    LODWORD(v17) = *(_DWORD *)(a2 + 64);
    *(_DWORD *)v16 = *(_DWORD *)(v10 + 160);
    *(_DWORD *)v15 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 143LL);
    WPP_RECORDER_SF_DDDD(
      *(PVOID *)(v10 + 88),
      4u,
      0xEu,
      0x35u,
      (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
      *(_QWORD *)v15,
      *(_QWORD *)v16,
      v17,
      *(_QWORD *)v18);
  }
  *(_DWORD *)(a2 + 332) |= 8u;
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
  v11 = *(_QWORD *)(a2 + 56);
  _m_prefetchw((const void *)(v11 + 32));
  if ( (_InterlockedOr((volatile signed __int32 *)(v11 + 32), 0x10u) & 0x10) != 0 )
  {
    Controller_HwVerifierBreakIfEnabled(
      *(_QWORD *)v11,
      *(_QWORD *)(v11 + 8),
      *(_QWORD *)(v11 + 24),
      0x2000000LL,
      "Received duplicate Stopped Transfer Events",
      0LL,
      0LL);
  }
  else
  {
    _m_prefetchw((const void *)(v11 + 32));
    if ( (_InterlockedXor((volatile signed __int32 *)(v11 + 32), 8u) & 8) != 0 )
    {
      ESM_AddEvent((KSPIN_LOCK *)(v11 + 320), 118);
    }
  }
  return 1;
}
