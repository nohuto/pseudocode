/*
 * XREFs of ??__Fs_isSuppressedByShellConfig@?1??IsStartMenuSuppressedByShellConfigRegistry@@YA_NXZ@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall `IsStartMenuSuppressedByShellConfigRegistry'::`2'::`dynamic atexit destructor for 's_isSuppressedByShellConfig''()
{
  void *v0; // rcx

  v0 = `IsStartMenuSuppressedByShellConfigRegistry'::`2'::s_isSuppressedByShellConfig;
  `IsStartMenuSuppressedByShellConfigRegistry'::`2'::s_isSuppressedByShellConfig = 0LL;
  if ( v0 )
  {
    operator delete(v0, (const struct std::nothrow_t *)1);
  }
}
