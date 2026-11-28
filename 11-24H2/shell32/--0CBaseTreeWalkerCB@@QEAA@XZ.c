/*
 * XREFs of ??0CBaseTreeWalkerCB@@QEAA@XZ @ 0x180488E88
 * Callers:
 *     ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z @ 0x180488FC8 (-FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z.c)
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z @ 0x180489BA8 (-_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z.c)
 * Callees:
 *     <none>
 */

CBaseTreeWalkerCB *__fastcall CBaseTreeWalkerCB::CBaseTreeWalkerCB(CBaseTreeWalkerCB *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CBaseTreeWalkerCB::`vftable';
  return this;
}
