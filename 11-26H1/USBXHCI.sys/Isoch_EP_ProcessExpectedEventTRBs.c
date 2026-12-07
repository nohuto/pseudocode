/*
 * XREFs of Isoch_EP_ProcessExpectedEventTRBs
 * Callers:
 *     <none>
 * Callees:
 *     ESM_AddEsmEvent
 */

void __fastcall Isoch_EP_ProcessExpectedEventTRBs(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 56);
  if ( !*(_BYTE *)(v1 + 41)
    || (v2 = *(_QWORD *)(v1 + 152), _InterlockedIncrement((volatile signed __int32 *)(v2 + 20)) == *(_DWORD *)(v2 + 8)) )
  {
    ESM_AddEsmEvent(v1, 150);
  }
}
