/*
 * XREFs of ?_FreeAlternateDataItem@CACLHistory@@KAHPEAX0@Z @ 0x180448820
 * Callers:
 *     ?_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z @ 0x180448530 (-_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLHistory::_FreeAlternateDataItem(HLOCAL *p, void *pData)
{
  LocalFree(*p);
  LocalFree(p[2]);
  return 1LL;
}
