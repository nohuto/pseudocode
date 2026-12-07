/*
 * XREFs of ?GetItemRect@CListViewHost@@UEAAJHPEAUtagRECT@@@Z
 * Callers:
 *     ?ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z
 * Callees:
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CListViewHost::GetItemRect(CListViewHost *this, unsigned int a2, struct tagRECT *a3)
{
  __int64 result; // rax
  struct tagLVITEMINDEX v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  *a3 = 0LL;
  result = CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)((char *)this - 56), a2, &v6);
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, struct tagLVITEMINDEX, _QWORD, struct tagRECT *))(**((_QWORD **)this + 107)
                                                                                              + 280LL))(
             *((_QWORD *)this + 107),
             v6,
             0LL,
             a3);
  }
  return result;
}
