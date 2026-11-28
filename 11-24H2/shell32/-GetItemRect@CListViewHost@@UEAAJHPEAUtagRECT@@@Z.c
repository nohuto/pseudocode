/*
 * XREFs of ?GetItemRect@CListViewHost@@UEAAJHPEAUtagRECT@@@Z @ 0x180468740
 * Callers:
 *     ?ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z @ 0x18046AE5C (-ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z.c)
 * Callees:
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x18013D688 (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::GetItemRect(CListViewHost *this, int a2, struct tagRECT *a3)
{
  __int64 result; // rax
  struct tagLVITEMINDEX v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  *a3 = 0LL;
  result = CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)((char *)this - 56), a2, &v6);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct tagLVITEMINDEX, _QWORD, struct tagRECT *))(**((_QWORD **)this + 107)
                                                                                              + 280LL))(
             *((_QWORD *)this + 107),
             v6,
             0LL,
             a3);
  return result;
}
