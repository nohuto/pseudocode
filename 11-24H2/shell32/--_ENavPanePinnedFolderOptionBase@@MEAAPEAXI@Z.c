/*
 * XREFs of ??_ENavPanePinnedFolderOptionBase@@MEAAPEAXI@Z @ 0x18034D840
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

NavPanePinnedFolderOptionBase *__fastcall NavPanePinnedFolderOptionBase::`vector deleting destructor'(
        NavPanePinnedFolderOptionBase *this,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
