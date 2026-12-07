/*
 * XREFs of ?QueryInterface@CXElementModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CXElementModule@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CXElementModule::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CXElementModule::QueryInterface((CXElementModule *)(a1 - 200), a2, a3);
}
