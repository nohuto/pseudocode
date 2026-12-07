/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?LogIndexerStatusAndQueuedItemsCount@LibraryQueryFolder@@CAXPEAUISearchCatalogManager@@V?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@@Z
 *     ?LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@AEBU_GUID@@V?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@@Z
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1
 * Callees:
 *     ?Release@?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@AEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>::Release(v1);
  }
  return result;
}
