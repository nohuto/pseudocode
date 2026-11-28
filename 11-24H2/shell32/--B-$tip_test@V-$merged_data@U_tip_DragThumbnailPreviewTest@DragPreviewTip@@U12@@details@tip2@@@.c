/*
 * XREFs of ??B?$tip_test@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@QEBA_NXZ @ 0x18028F5C0
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1800302C0 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1801E86E4 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x180116E68 (-is_running@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 */

char __fastcall tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::operator bool(
        __int64 *a1)
{
  __int64 v1; // rcx
  char result; // al

  v1 = *a1;
  result = 0;
  if ( v1 )
    return tip2::details::shared_data<0,0,0>::is_running(v1 + 8);
  return result;
}
