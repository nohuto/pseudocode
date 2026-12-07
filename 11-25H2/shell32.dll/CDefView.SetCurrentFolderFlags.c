/*
 * XREFs of ?SetCurrentFolderFlags@CDefView@@UEAAJKK@Z
 * Callers:
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::SetCurrentFolderFlags(CDefView *this, int a2)
{
  *((_DWORD *)this + 360) |= a2;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 172) + 72LL))(*((_QWORD *)this + 172));
  return 0LL;
}
