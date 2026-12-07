/*
 * XREFs of ??_ENavPanePinnedFolderOptionBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

NavPanePinnedFolderOptionBase *__fastcall NavPanePinnedFolderOptionBase::`vector deleting destructor'(
        NavPanePinnedFolderOptionBase *this,
        char a2)
{
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
