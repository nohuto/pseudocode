/*
 * XREFs of _LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1_::_1_::dtor$0 @ 0x1806082EA
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180463D04 (--1-$tip_test@V-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA@.c)
 */

__int64 __fastcall LibraryQueryFolder::RunIndexerHealthTipTest__ResumeCoro_1_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 120) = *(_QWORD *)(a2 + 40) + 16LL;
  return tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::~tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>(*(void ***)(a2 + 120));
}
