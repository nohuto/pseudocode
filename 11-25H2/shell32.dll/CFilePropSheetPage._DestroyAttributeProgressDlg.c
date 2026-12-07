/*
 * XREFs of ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ
 * Callers:
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFilePropSheetPage::_DestroyAttributeProgressDlg(CFilePropSheetPage *this)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *((_QWORD *)this + 6);
  if ( !v2 )
  {
    return 0LL;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 16LL))(*((_QWORD *)this + 6));
  *((_QWORD *)this + 6) = 0LL;
  result = 1LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 355) = 0;
  return result;
}
