/*
 * XREFs of ?QueryInterface@CShellMenuCallbackWrapper@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CShellMenuCallbackWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CShellMenuCallbackWrapper::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CShellMenuCallbackWrapper::QueryInterface((CShellMenuCallbackWrapper *)(a1 - 8), a2, a3);
}
