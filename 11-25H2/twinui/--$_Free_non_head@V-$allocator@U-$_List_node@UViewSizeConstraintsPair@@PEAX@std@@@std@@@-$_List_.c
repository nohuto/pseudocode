/*
 * XREFs of ??$_Free_non_head@V?$allocator@U?$_List_node@UViewSizeConstraintsPair@@PEAX@std@@@std@@@?$_List_node@UViewSizeConstraintsPair@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UViewSizeConstraintsPair@@PEAX@std@@@1@PEAU01@@Z @ 0x1800DA4A4
 * Callers:
 *     ?UnsubscribeFromServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800DA410 (-UnsubscribeFromServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ @ 0x180179660 (--1-$list@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ.c)
 *     ??1CompactOverlayPositioner@@UEAA@XZ @ 0x18017968C (--1CompactOverlayPositioner@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_List_node<ViewSizeConstraintsPair,void *>::_Free_non_head<std::allocator<std::_List_node<ViewSizeConstraintsPair,void *>>>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx

  result = *(_QWORD **)(a2 + 8);
  *result = 0LL;
  v3 = *(_QWORD **)a2;
  if ( *(_QWORD *)a2 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v3 + 2);
      result = (_QWORD *)std::_Deallocate<16,0>(v3, 32LL);
      v3 = v4;
    }
    while ( v4 );
  }
  return result;
}
