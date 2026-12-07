/*
 * XREFs of ?s_TipThreadProc@CCloseSession@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_TipThreadProc@CCloseSession@@AEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CCloseSession::s_TipThreadProc(HANDLE *lpThreadParameter, __int64 a2, __int64 a3)
{
  return CCloseSession::_TipThreadProc(lpThreadParameter, a2, a3);
}
