/*
 * XREFs of ?_FreeAlternateDataItem@CACLHistory@@KAHPEAX0@Z
 * Callers:
 *     ?_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLHistory::_FreeAlternateDataItem(HLOCAL *p, void *pData)
{
  LocalFree(*p);
  LocalFree(p[2]);
  return 1LL;
}
