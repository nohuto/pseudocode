/*
 * XREFs of ??_G?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_QWORD *__fastcall CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x10);
  }
  return a1;
}
