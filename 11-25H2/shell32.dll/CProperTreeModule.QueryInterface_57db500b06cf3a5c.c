/*
 * XREFs of ?QueryInterface@CProperTreeModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

int __fastcall CProperTreeModule::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CFrameModule::QueryInterface((CFrameModule *)(a1 - 224), a2, a3);
}
