/*
 * XREFs of _CacheAppOrderInIDList
 * Callers:
 *     ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 * Callees:
 *     ?ILAppendHiddenStringW@@YAPEFAU_ITEMIDLIST@@PEFAU1@W4IDLHID@@PEBG@Z
 */

struct _ITEMIDLIST *__fastcall CacheAppOrderInIDList(ITEMIDLIST *a1, WCHAR *a2, struct _ITEMIDLIST **a3)
{
  struct _ITEMIDLIST *result; // rax

  *a3 = 0LL;
  if ( *((_QWORD *)a2 + 3) > 7uLL )
  {
    a2 = *(WCHAR **)a2;
  }
  result = ILAppendHiddenStringW(a1, -1091633107, a2);
  *a3 = result;
  return result;
}
