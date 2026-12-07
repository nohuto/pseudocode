/*
 * XREFs of ?CompositionThreadEntryPoint@CConnection@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RunCompositionThread@CConnection@@AEAAJXZ
 */

// attributes: thunk
__int64 __fastcall CConnection::CompositionThreadEntryPoint(CConnection *lpThreadParameter)
{
  return CConnection::RunCompositionThread(lpThreadParameter);
}
