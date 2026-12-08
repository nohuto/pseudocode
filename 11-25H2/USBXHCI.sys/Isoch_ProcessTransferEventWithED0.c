/*
 * XREFs of Isoch_ProcessTransferEventWithED0
 * Callers:
 *     Isoch_EP_TransferEventHandler
 *     TR_TransferEventHandler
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
  char v4; // si
  unsigned __int8 *v7; // r14
  __int64 v8; // r13
  __int64 v9; // r8
  unsigned __int8 *v10; // r12
  bool v12; // al
  KIRQL v13; // dl
  KSPIN_LOCK *v14; // rcx
  unsigned __int8 *v15; // r14
  unsigned __int8 *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 *v19; // r10
  int v20; // [rsp+20h] [rbp-58h]
  char v21[8]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v22; // [rsp+C0h] [rbp+48h] BYREF
  unsigned int v23; // [rsp+C8h] [rbp+50h] BYREF
  __int64 v24; // [rsp+D0h] [rbp+58h] BYREF
  int v25; // [rsp+D8h] [rbp+60h] BYREF

  v4 = 0;
  LODWORD(v24) = 0;
  v23 = 0;
  v25 = 0;
  LOBYTE(v22) = 0;
  *(_QWORD *)v21 = 0LL;
  v7 = (unsigned __int8 *)(a1 + 11);
  v8 = a2 + 56;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDLDDi(
      *(PVOID *)(*(_QWORD *)v8 + 88LL),
      4u,
      *v7,
      0x28u,
      v20,
      *(_BYTE *)(a1 + 15),
      HIWORD(*(_DWORD *)(a1 + 12)) & 0x1F);
  }
  v9 = *v7;
  v10 = v7;
  if ( *v7 == 14 || *v7 == 15 )
  {
    Isoch_ProcessTransferRingEmptyEvent(a2, a1);
    return v4;
  }
  if ( *v7 != 20 )
  {
    if ( *v7 == 23 )
    {
      ++*(_DWORD *)(a2 + 272);
      if ( !*(_QWORD *)a1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDL(*(PVOID *)(*(_QWORD *)v8 + 88LL), 4u, *v7, 0x29u, v20);
        }
        return v4;
      }
    }
LABEL_9:
    *(_BYTE *)(a2 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 96));
    if ( *v7 == 36 )
    {
      *(_DWORD *)(a2 + 336) |= 0x80u;
      v18 = *(_QWORD *)(a2 + 40);
      _InterlockedIncrement((volatile signed __int32 *)(v18 + 944));
      _InterlockedIncrement((volatile signed __int32 *)(v18 + 1120));
      *(_BYTE *)(v18 + 872) = 1;
    }
    if ( (*(_DWORD *)(a2 + 336) & 0x40) != 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
      return v4;
    }
    Isoch_FindTrbMatch(a2, (signed __int64 *)a1, (__int64 *)v21, &v25, &v23);
    v12 = Endpoint_StoppedCompletionCode(*v10);
    v14 = (KSPIN_LOCK *)(a2 + 96);
    if ( v12 )
    {
      *(_DWORD *)(a2 + 336) |= 0x40u;
      KeReleaseSpinLock(v14, v13);
      if ( *(_QWORD *)v21 )
      {
        Isoch_Stage_CompleteTD(*(unsigned __int8 **)v21, *v10, v23, 0, &v22, &v24);
      }
      v19 = *(__int64 **)(a2 + 56);
      _m_prefetchw(v19 + 4);
      if ( (_InterlockedOr((volatile signed __int32 *)v19 + 8, 0x10u) & 0x10) != 0 )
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
      KeReleaseSpinLock(v14, v13);
      v15 = *(unsigned __int8 **)v21;
      if ( !*(_QWORD *)v21 )
      {
        return v4;
      }
      v16 = **(unsigned __int8 ***)v21;
      Isoch_CompleteStaleTransfers(a2, **(__int64 *****)v21);
      Isoch_Transfer_CompleteStaleStages(v17, v16, v15);
      Isoch_Stage_CompleteTD(v15, *v10, v23, 0, &v22, &v24);
    }
    return 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDLi(
      *(PVOID *)(*(_QWORD *)v8 + 88LL),
      *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 143LL),
      v9,
      a4,
      v20);
    v10 = (unsigned __int8 *)(a1 + 11);
  }
  ((void (__fastcall *)(__int64, _QWORD, __int64, __int64))qword_140071E90)(
    UcxDriverGlobals,
    *(_QWORD *)(*(_QWORD *)v8 + 24LL),
    v9,
    a4);
  if ( *(_QWORD *)a1 )
  {
    goto LABEL_9;
  }
  return v4;
}
