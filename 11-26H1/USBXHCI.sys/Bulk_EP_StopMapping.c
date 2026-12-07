/*
 * XREFs of Bulk_EP_StopMapping
 * Callers:
 *     <none>
 * Callees:
 *     ESM_AddEsmEvent
 */

void __fastcall Bulk_EP_StopMapping(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rdx

  if ( _InterlockedExchange((volatile __int32 *)(a1 + 108), 1) == 2
    && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 108), 0, 1) == 1 )
  {
    v1 = *(_QWORD *)(a1 + 56);
    if ( !*(_BYTE *)(v1 + 41)
      || (v2 = *(_QWORD *)(v1 + 152), _InterlockedIncrement((volatile signed __int32 *)(v2 + 20)) == *(_DWORD *)(v2 + 8)) )
    {
      ESM_AddEsmEvent(v1, 20);
    }
  }
}
