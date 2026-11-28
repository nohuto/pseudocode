/*
 * XREFs of ??0CBaseTreeWalkerCB@@QEAA@XZ @ 0x1804945F8
 * Callers:
 *     ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z @ 0x180494738 (-FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z.c)
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z @ 0x180495318 (-_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z.c)
 * Callees:
 *     <none>
 */

CBaseTreeWalkerCB *__fastcall CBaseTreeWalkerCB::CBaseTreeWalkerCB(CBaseTreeWalkerCB *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CBaseTreeWalkerCB::`vftable';
  return this;
}
