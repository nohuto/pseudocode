/*
 * XREFs of ?_CompleteDragPreviewTest@CDragDropHelper@@AEAAXXZ @ 0x18028F63C
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801E3D54 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1801E43A8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18004B98C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C622C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x180127AA4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ??$set_flag_value_without_lock@J@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXGPEBDJ@Z @ 0x18028B508 (--$set_flag_value_without_lock@J@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXGPEBDJ@Z.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x18028B9F4 (--B-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?_GetComputedDragImageHrCF@@YAGXZ @ 0x18028F9D8 (-_GetComputedDragImageHrCF@@YAGXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1802902A8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@detai.c)
 */

void __fastcall CDragDropHelper::_CompleteDragPreviewTest(struct IDataObject **this)
{
  _QWORD *v2; // rbx
  __int16 ComputedDragImageHrCF; // ax
  int DWORD; // edi
  const char *v5; // rdx
  const char *v6; // rsi
  _QWORD *v7; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  v2 = this + 159;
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
        v7 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::ensure_data(v2);
        tip2::details::shared_data<0,0,0>::set_flag_value_without_lock<long>(*v7 + 8LL, 6u, (__int64)v6, DWORD);
      }
    }
    if ( *v2 )
      tip2::details::shared_data<0,0,0>::complete_without_lock(*v2 + 8LL);
  }
}
