/*
 * XREFs of Isoch_ProcessTransferEventWithED0
 * Callers:
 *     Isoch_EP_TransferEventHandler
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_HwVerifierBreakIfEnabled
 *     Endpoint_StoppedCompletionCode
 *     ESM_AddEsmEvent
 *     Isoch_CompleteStaleTransfers
 *     Isoch_FindTrbMatch
 *     Isoch_ProcessTransferRingEmptyEvent
 *     Isoch_Stage_CompleteTD
 *     Isoch_Transfer_CompleteStaleStages
 *     WPP_RECORDER_SF_DDL
 *     WPP_RECORDER_SF_DDLDDi
 *     WPP_RECORDER_SF_DDLi
 */

char __fastcall Isoch_ProcessTransferEventWithED0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v6; // r15
  __int64 v7; // r8
  bool v9; // al
  KIRQL v10; // dl
  KSPIN_LOCK *v11; // rcx
  unsigned __int8 *v12; // r14
  unsigned __int8 *v13; // rbx
  __int64 v14; // rcx
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  __int64 v17; // rax
  __int64 *v18; // r10
  int v19; // [rsp+20h] [rbp-58h]
  char v20[8]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+38h] BYREF
  unsigned int v22; // [rsp+B8h] [rbp+40h] BYREF
  __int64 v23; // [rsp+C0h] [rbp+48h] BYREF
  int v24; // [rsp+C8h] [rbp+50h] BYREF

  LODWORD(v23) = 0;
  v22 = 0;
  v24 = 0;
  v6 = 0;
  LOBYTE(v21) = 0;
  *(_QWORD *)v20 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDLDDi(
      *(PVOID *)(*(_QWORD *)(a2 + 56) + 88LL),
      4u,
      *(unsigned __int8 *)(a1 + 11),
      0x28u,
      v19,
      *(_BYTE *)(a1 + 15),
      HIWORD(*(_DWORD *)(a1 + 12)) & 0x1F);
  }
  v7 = *(unsigned __int8 *)(a1 + 11);
  if ( *(_BYTE *)(a1 + 11) == 14 || *(_BYTE *)(a1 + 11) == 15 )
  {
    Isoch_ProcessTransferRingEmptyEvent(a2, a1);
    return v6;
  }
  if ( *(_BYTE *)(a1 + 11) != 20 )
  {
    if ( *(_BYTE *)(a1 + 11) == 23 )
    {
      ++*(_DWORD *)(a2 + 272);
      if ( !*(_QWORD *)a1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDL(*(PVOID *)(*(_QWORD *)(a2 + 56) + 88LL), 4u, *(unsigned __int8 *)(a1 + 11), 0x29u, v19);
        }
        return v6;
      }
    }
LABEL_9:
    *(_BYTE *)(a2 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 96));
    if ( *(_BYTE *)(a1 + 11) == 36 )
    {
      *(_DWORD *)(a2 + 336) |= 0x80u;
      v17 = *(_QWORD *)(a2 + 40);
      _InterlockedIncrement((volatile signed __int32 *)(v17 + 944));
      _InterlockedIncrement((volatile signed __int32 *)(v17 + 1120));
      *(_BYTE *)(v17 + 872) = 1;
    }
    if ( (*(_DWORD *)(a2 + 336) & 0x40) != 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
      return v6;
    }
    Isoch_FindTrbMatch(a2, (signed __int64 *)a1, (__int64 *)v20, &v24, &v22);
    v9 = Endpoint_StoppedCompletionCode(*(unsigned __int8 *)(a1 + 11));
    v11 = (KSPIN_LOCK *)(a2 + 96);
    if ( v9 )
    {
      *(_DWORD *)(a2 + 336) |= 0x40u;
      KeReleaseSpinLock(v11, v10);
      if ( *(_QWORD *)v20 )
      {
        Isoch_Stage_CompleteTD(*(unsigned __int8 **)v20, *(unsigned __int8 *)(a1 + 11), v22, 0, &v21, &v23);
      }
      v18 = *(__int64 **)(a2 + 56);
      _m_prefetchw(v18 + 4);
      v15 = *((_DWORD *)v18 + 8);
      do
      {
        v16 = v15;
        v15 = _InterlockedCompareExchange((volatile signed __int32 *)v18 + 8, v15 | 0x10, v15);
      }
      while ( v16 != v15 );
      if ( (v15 & 0x10) != 0 )
      {
        Controller_HwVerifierBreakIfEnabled(
          *v18,
          v18[1],
          v18[3],
          0x2000000LL,
          "Received duplicate Stopped Transfer Events",
          0LL,
          0LL);
      }
      else
      {
        _m_prefetchw(v18 + 4);
        if ( (_InterlockedXor((volatile signed __int32 *)v18 + 8, 8u) & 8) != 0 )
        {
          ESM_AddEsmEvent((__int64)v18, 118);
        }
      }
    }
    else
    {
      KeReleaseSpinLock(v11, v10);
      v12 = *(unsigned __int8 **)v20;
      if ( !*(_QWORD *)v20 )
      {
        return v6;
      }
      v13 = **(unsigned __int8 ***)v20;
      Isoch_CompleteStaleTransfers(a2, **(__int64 *****)v20);
      Isoch_Transfer_CompleteStaleStages(v14, v13, v12);
      Isoch_Stage_CompleteTD(v12, *(unsigned __int8 *)(a1 + 11), v22, 0, &v21, &v23);
    }
    return 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDLi(
      *(PVOID *)(*(_QWORD *)(a2 + 56) + 88LL),
      *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 143LL),
      v7,
      a4,
      v19);
  }
  ((void (__fastcall *)(__int64, _QWORD, __int64, __int64))qword_140070D70)(
    UcxDriverGlobals,
    *(_QWORD *)(*(_QWORD *)(a2 + 56) + 24LL),
    v7,
    a4);
  if ( *(_QWORD *)a1 )
  {
    goto LABEL_9;
  }
  return v6;
}
