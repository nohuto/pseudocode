/*
 * XREFs of ??1_List_node_remove_op@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?EnsureSizePreferenceCleared@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z
 *     ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z
 *     _CompactOverlayPositioner::ViewClosed_::_1_::dtor$0
 *     _CompactOverlayPositioner::ViewClosed_::_1_::dtor$1
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall std::list<ViewSizePair>::_List_node_remove_op::~_List_node_remove_op(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v2; // rbx

  v1 = *(_QWORD **)(a1 + 8);
  if ( v1 )
  {
    do
    {
      v2 = (_QWORD *)*v1;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v1 + 2);
      std::_Deallocate<16,0>(v1, (struct std::nothrow_t *)0x20);
      v1 = v2;
    }
    while ( v2 );
  }
}
