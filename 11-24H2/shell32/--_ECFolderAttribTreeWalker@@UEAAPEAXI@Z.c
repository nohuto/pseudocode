/*
 * XREFs of ??_ECFolderAttribTreeWalker@@UEAAPEAXI@Z @ 0x180489180
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CFolderAttribTreeWalker *__fastcall CFolderAttribTreeWalker::`vector deleting destructor'(
        CFolderAttribTreeWalker *this,
        char a2)
{
  *(_QWORD *)this = &CBaseTreeWalkerCB::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
