/*
 * XREFs of ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z @ 0x18006B228
 * Callers:
 *     ?GetInsertMark@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z @ 0x1801E65A0 (-GetInsertMark@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z.c)
 *     ?OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z @ 0x180469930 (-OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z.c)
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18006BC80 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 */

int __fastcall CListViewHost::_ItemIndexToLCItem(CListViewHost *this, unsigned int a2, struct tagLCITEM *a3)
{
  int result; // eax

  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = -1;
  result = CListViewHost::_GetItem(this, a2, (struct IItem **)a3);
  if ( result >= 0 )
    *((_DWORD *)a3 + 2) = a2;
  return result;
}
