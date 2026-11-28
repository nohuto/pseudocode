/*
 * XREFs of ??$Shell_Favorites_HomeFolder_DragInto@AEAPEAUIDataObject@@@FavoritesTelemetry@@SAXAEAPEAUIDataObject@@@Z @ 0x1802D8230
 * Callers:
 *     ?TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z @ 0x1801BDE40 (-TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801E4F20 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x1802E8C74 (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z @ 0x1802F02CC (-Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x1802FBA20 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto<IDataObject * &>(
        struct IDataObject **a1,
        unsigned __int64 a2)
{
  __int64 v3; // rcx
  FavoritesTelemetry *v4; // rax

  if ( FavoritesTelemetry::IsEnabled((unsigned __int8)a1, a2) )
  {
    v4 = (FavoritesTelemetry *)wil::details::static_lazy<FavoritesTelemetry>::get(
                                 v3,
                                 _lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
    FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto_(v4, *a1);
  }
}
