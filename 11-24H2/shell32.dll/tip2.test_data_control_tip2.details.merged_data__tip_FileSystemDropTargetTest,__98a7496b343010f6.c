/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 * Callers:
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?Release@?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@AEAAKXZ
 */

void __fastcall tip2::test_data_control<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>::~test_data_control<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v2 + 2));
    v3 = *a1;
    *a1 = 0LL;
    if ( v3 )
    {
      tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>::Release(v3);
    }
  }
  if ( *a1 )
  {
    tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>::Release(*a1);
  }
}
