/*
 * XREFs of ?QueryInterface@CMyDocsFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ADD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMyDocsFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CMyDocsFolder::QueryInterface((CMyDocsFolder *)(a1 - 8), a2, a3);
}
