/*
 * XREFs of ?QueryInterface@CShellMenuCallbackWrapper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18055DA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellMenuCallbackWrapper::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CShellMenuCallbackWrapper::QueryInterface((CShellMenuCallbackWrapper *)(a1 - 8), a2, a3);
}
