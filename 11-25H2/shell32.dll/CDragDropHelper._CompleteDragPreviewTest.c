/*
 * XREFs of ?_CompleteDragPreviewTest@CDragDropHelper@@AEAAXXZ
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ
 * Callees:
 *     ??$set_flag_value_without_lock@J@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXGPEBDJ@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_GetComputedDragImageHrCF@@YAGXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall CDragDropHelper::_CompleteDragPreviewTest(struct IDataObject **this)
{
  volatile signed __int32 **v2; // rbx
  __int16 ComputedDragImageHrCF; // ax
  int DWORD; // edi
  const char *v5; // rdx
  const char *v6; // rsi
  volatile signed __int32 **v7; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  v2 = (volatile signed __int32 **)(this + 159);
  if ( tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)this + 159) )
  {
    if ( this[20] )
    {
      ComputedDragImageHrCF = _GetComputedDragImageHrCF();
      DWORD = DataObj_GetDWORD(this[20], ComputedDragImageHrCF, 0);
      v6 = tip2::details::reason_string(
             (tip2::details *)"DragPreviewTip::DragThumbnailPreviewTest::reason::preview_extraction_failed",
             v5);
      if ( DWORD < 0 )
      {
        v7 = tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::ensure_data(v2);
        tip2::details::shared_data<0,0,0>::set_flag_value_without_lock<long>((__int64)(*v7 + 2), 6, (__int64)v6, DWORD);
      }
    }
    if ( *v2 )
    {
      tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(*v2 + 2));
    }
  }
}
