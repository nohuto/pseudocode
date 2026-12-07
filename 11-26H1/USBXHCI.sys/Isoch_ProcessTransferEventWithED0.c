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
  bool v8; // al
  KIRQL v9; // dl
  KSPIN_LOCK *v10; // rcx
  unsigned __int8 *v11; // r14
  unsigned __int8 *v12; // rbx
  __int64 v13; // rcx
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  __int64 v16; // rax
  __int64 *v17; // r10
  int v18; // [rsp+20h] [rbp-58h]
  char v19[8]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+38h] BYREF
  unsigned int v21; // [rsp+B8h] [rbp+40h] BYREF
  __int64 v22; // [rsp+C0h] [rbp+48h] BYREF
  int v23; // [rsp+C8h] [rbp+50h] BYREF

  LODWORD(v22) = 0;
  v21 = 0;
  v23 = 0;
  v6 = 0;
  LOBYTE(v20) = 0;
  *(_QWORD *)v19 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDLDDi(
      *(PVOID *)(*(_QWORD *)(a2 + 56) + 88LL),
      4u,
      *(unsigned __int8 *)(a1 + 11),
      0x28u,
      v18,
      *(_BYTE *)(a1 + 15),
      HIWORD(*(_DWORD *)(a1 + 12)) & 0x1F);
  }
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
          WPP_RECORDER_SF_DDL(*(PVOID *)(*(_QWORD *)(a2 + 56) + 88LL), 4u, *(unsigned __int8 *)(a1 + 11), 0x29u, v18);
        }
        return v6;
      }
    }
LABEL_9:
    *(_BYTE *)(a2 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 96));
    if ( *(_BYTE *)(a1 + 11) == 36 )
    {
      *(_DWORD *)(a2 + 336) |= 0x80u;
      v16 = *(_QWORD *)(a2 + 40);
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 944));
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 1120));
      *(_BYTE *)(v16 + 872) = 1;
    }
    if ( (*(_DWORD *)(a2 + 336) & 0x40) != 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
      return v6;
    }
    Isoch_FindTrbMatch(a2, (signed __int64 *)a1, (__int64 *)v19, &v23, &v21);
    v8 = Endpoint_StoppedCompletionCode(*(unsigned __int8 *)(a1 + 11));
    v10 = (KSPIN_LOCK *)(a2 + 96);
    if ( v8 )
    {
      *(_DWORD *)(a2 + 336) |= 0x40u;
      KeReleaseSpinLock(v10, v9);
      if ( *(_QWORD *)v19 )
      {
        Isoch_Stage_CompleteTD(*(unsigned __int8 **)v19, *(unsigned __int8 *)(a1 + 11), v21, 0, &v20, &v22);
      }
      v17 = *(__int64 **)(a2 + 56);
      _m_prefetchw(v17 + 4);
      v14 = *((_DWORD *)v17 + 8);
      do
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange((volatile signed __int32 *)v17 + 8, v14 | 0x10, v14);
      }
      while ( v15 != v14 );
      if ( (v14 & 0x10) != 0 )
      {
        Controller_HwVerifierBreakIfEnabled(
          *v17,
          v17[1],
          v17[3],
          0x2000000LL,
          "Received duplicate Stopped Transfer Events",
          0LL,
          0LL);
      }
      else
      {
        _m_prefetchw(v17 + 4);
        if ( (_InterlockedXor((volatile signed __int32 *)v17 + 8, 8u) & 8) != 0 )
        {
          ESM_AddEsmEvent((__int64)v17, 118);
        }
      }
    }
    else
    {
      KeReleaseSpinLock(v10, v9);
      v11 = *(unsigned __int8 **)v19;
      if ( !*(_QWORD *)v19 )
      {
        return v6;
      }
      v12 = **(unsigned __int8 ***)v19;
      Isoch_CompleteStaleTransfers(a2, **(__int64 *****)v19);
      Isoch_Transfer_CompleteStaleStages(v13, v12, v11);
      Isoch_Stage_CompleteTD(v11, *(unsigned __int8 *)(a1 + 11), v21, 0, &v20, &v22);
    }
    return 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDLi(
      *(PVOID *)(*(_QWORD *)(a2 + 56) + 88LL),
      *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 143LL),
      *(unsigned __int8 *)(a1 + 11),
      a4,
      v18);
  }
  ((void (__fastcall *)(__int64, _QWORD))qword_140070D70)(UcxDriverGlobals, *(_QWORD *)(*(_QWORD *)(a2 + 56) + 24LL));
  if ( *(_QWORD *)a1 )
  {
    goto LABEL_9;
  }
  return v6;
}
