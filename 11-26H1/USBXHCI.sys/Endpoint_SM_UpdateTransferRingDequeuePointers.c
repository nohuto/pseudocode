/*
 * XREFs of Endpoint_SM_UpdateTransferRingDequeuePointers
 * Callers:
 *     ESM_UpdatingTransferRingDequeuePointers
 * Callees:
 *     Endpoint_OnCancelSetDequeuePointer
 *     ESM_AddEsmEvent
 *     XilEndpoint_FetchStreamContextArray
 */

void __fastcall Endpoint_SM_UpdateTransferRingDequeuePointers(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int i; // edi

  if ( *(_BYTE *)(a1 + 41) )
  {
    v2 = *(_QWORD *)(a1 + 152);
    *(_DWORD *)(v2 + 20) = 0;
    if ( (int)XilEndpoint_FetchStreamContextArray((__int64 *)v2) < 0 )
    {
      _m_prefetchw((const void *)(a1 + 32));
      if ( (_InterlockedOr((volatile signed __int32 *)(a1 + 32), 2u) & 2) == 0 )
      {
        ESM_AddEsmEvent(a1, 12);
      }
    }
    else
    {
      for ( i = 1; i <= *(_DWORD *)(*(_QWORD *)(a1 + 152) + 8LL); ++i )
      {
        Endpoint_OnCancelSetDequeuePointer(a1, i);
      }
    }
  }
  else
  {
    Endpoint_OnCancelSetDequeuePointer(a1, 0);
  }
}
