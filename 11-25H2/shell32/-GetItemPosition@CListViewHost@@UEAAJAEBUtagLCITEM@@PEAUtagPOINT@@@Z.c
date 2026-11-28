/*
 * XREFs of ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x180093E40
 * Callers:
 *     ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z @ 0x18013DC50 (-GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z.c)
 *     _lambda_25743d3f26cc82bdc5c2238ed0a8cb99_::operator() @ 0x18047254C (_lambda_25743d3f26cc82bdc5c2238ed0a8cb99_--operator().c)
 *     _lambda_c52c1d72870ba1217118d1af95a32e4b_::operator() @ 0x180472DF0 (_lambda_c52c1d72870ba1217118d1af95a32e4b_--operator().c)
 * Callees:
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x180093EE4 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x180474690 (-GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::GetItemPosition(CListViewHost *this, const struct tagLCITEM *a2, struct tagPOINT *a3)
{
  int ItemGroup; // ebx
  int v6; // esi
  bool v7; // zf
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  ItemGroup = -2147467259;
  v6 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 72), a2);
  if ( v6 != -1 )
  {
    v7 = (*((_DWORD *)this + 204) & 0x200) == 0;
    HIDWORD(v9) = -1;
    if ( v7
      || (ItemGroup = CListViewHost::GetItemGroup((CListViewHost *)((char *)this - 56), v6, 0, (int *)&v9 + 1),
          ItemGroup >= 0) )
    {
      LODWORD(v9) = v6;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, struct tagPOINT *))(**((_QWORD **)this + 105)
                                                                                         + 360LL))(
                             *((_QWORD *)this + 105),
                             v9,
                             a3);
    }
  }
  return (unsigned int)ItemGroup;
}
