/*
 * XREFs of _CacheAppOrderInIDList @ 0x1804BABEC
 * Callers:
 *     ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x1804B3AA0 (-ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ.c)
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x1804B4150 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ.c)
 * Callees:
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z @ 0x1801D35C8 (-ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z.c)
 */

ITEMIDLIST *__fastcall CacheAppOrderInIDList(struct _ITEMIDLIST_RELATIVE *a1, WCHAR *a2, ITEMIDLIST **a3)
{
  ITEMIDLIST *result; // rax

  *a3 = 0LL;
  if ( *((_QWORD *)a2 + 3) > 7uLL )
    a2 = *(WCHAR **)a2;
  result = ILAppendHiddenStringW(a1, -1091633107, a2);
  *a3 = result;
  return result;
}
