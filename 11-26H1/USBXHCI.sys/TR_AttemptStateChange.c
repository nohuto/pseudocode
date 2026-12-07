/*
 * XREFs of TR_AttemptStateChange
 * Callers:
 *     Bulk_EP_StartMapping
 *     Bulk_EvtDmaCallback
 *     Bulk_MappingLoop
 *     Bulk_MapTransfers
 *     Bulk_ProcessTransferEventWithED1
 *     Isoch_EP_StopMapping
 *     Isoch_EvtDmaCallback
 *     Isoch_MapTransfers
 * Callees:
 *     ESM_AddEvent
 */

__int64 __fastcall TR_AttemptStateChange(__int64 a1, signed __int32 a2, __int32 a3)
{
  unsigned __int32 v3; // ebx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax

  if ( a2 == 5 )
  {
    v3 = _InterlockedExchange((volatile __int32 *)(a1 + 108), a3);
  }
  else
  {
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), a3, a2);
  }
  if ( a2 == v3 || a2 == 5 )
  {
    if ( !a3 )
    {
      v5 = *(_QWORD *)(a1 + 56);
      if ( !*(_BYTE *)(v5 + 41)
        || (v6 = *(_QWORD *)(v5 + 152),
            _InterlockedIncrement((volatile signed __int32 *)(v6 + 20)) == *(_DWORD *)(v6 + 8)) )
      {
LABEL_8:
        ESM_AddEvent((KSPIN_LOCK *)(v5 + 320), 20);
      }
    }
  }
  else if ( a2 == 3 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), 0, 1) == 1 )
  {
    v5 = *(_QWORD *)(a1 + 56);
    if ( !*(_BYTE *)(v5 + 41) )
    {
      goto LABEL_8;
    }
    v7 = *(_QWORD *)(v5 + 152);
    if ( _InterlockedIncrement((volatile signed __int32 *)(v7 + 20)) == *(_DWORD *)(v7 + 8) )
    {
      goto LABEL_8;
    }
  }
  return v3;
}
