/*
 * XREFs of ?HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QEAAHXZ @ 0x1801E1AB0
 * Callers:
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180390DAC (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x1804949B0 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilePropSheetPage::HasUserCanceledAttributeProgressDlg(CFilePropSheetPage *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 6);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  return result;
}
