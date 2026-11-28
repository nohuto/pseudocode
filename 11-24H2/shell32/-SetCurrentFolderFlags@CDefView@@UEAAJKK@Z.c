/*
 * XREFs of ?SetCurrentFolderFlags@CDefView@@UEAAJKK@Z @ 0x1802E8CA0
 * Callers:
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ @ 0x1802EA954 (-ToggleHideFilenames@CDefView@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::SetCurrentFolderFlags(CDefView *this, int a2)
{
  *((_DWORD *)this + 360) |= a2;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 172) + 72LL))(*((_QWORD *)this + 172));
  return 0LL;
}
