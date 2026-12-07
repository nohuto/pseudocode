/*
 * XREFs of ?_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CACString@@QEAAKXZ
 */

__int64 __fastcall CAutoComplete::_DPADestroyCallback(CACString *p, void *pData)
{
  CACString::Release(p);
  return 1LL;
}
