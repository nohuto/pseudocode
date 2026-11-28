/*
 * XREFs of ?Release@CShellFolderSet@@UEAAKXZ @ 0x1801AF040
 * Callers:
 *     CShellFolderSet_CreateInstance @ 0x1801AD400 (CShellFolderSet_CreateInstance.c)
 *     ?Release@CShellFolderSet@@WBA@EAAKXZ @ 0x18042D9E0 (-Release@CShellFolderSet@@WBA@EAAKXZ.c)
 *     ?Release@CShellFolderSet@@WBI@EAAKXZ @ 0x18042D9F0 (-Release@CShellFolderSet@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_ECShellFolderSet@@EEAAPEAXI@Z @ 0x180067C90 (--_ECShellFolderSet@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellFolderSet::Release(CShellFolderSet *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CShellFolderSet::`vector deleting destructor'(this, 1);
  return v1;
}
