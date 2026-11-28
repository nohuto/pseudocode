/*
 * XREFs of ?Release@?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@AEAAKXZ @ 0x1801117EC
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800C5ED8 (--1-$test_data_control@V-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800C5F24 (-ensure_data@-$tip_test@V-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1800CF610 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x1801109DC (--1CFSDropTarget@@EEAA@XZ.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180111BE4 (--1-$test_watcher@V-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@QEAA@X.c)
 *     ??1?$tip_test@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801AD308 (--1-$tip_test@V-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 * Callees:
 *     ??1?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@QEAA@XZ @ 0x180111834 (--1-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>::~merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>();
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
