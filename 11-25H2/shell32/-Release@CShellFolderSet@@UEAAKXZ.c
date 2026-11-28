/*
 * XREFs of ?Release@CShellFolderSet@@UEAAKXZ @ 0x1801A8CD0
 * Callers:
 *     CShellFolderSet_CreateInstance @ 0x1801A6F50 (CShellFolderSet_CreateInstance.c)
 *     ?Release@CShellFolderSet@@WBA@EAAKXZ @ 0x180435E60 (-Release@CShellFolderSet@@WBA@EAAKXZ.c)
 *     ?Release@CShellFolderSet@@WBI@EAAKXZ @ 0x180435E70 (-Release@CShellFolderSet@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_ECShellFolderSet@@EEAAPEAXI@Z @ 0x1800B8630 (--_ECShellFolderSet@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellFolderSet::Release(CShellFolderSet *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CShellFolderSet::`vector deleting destructor'(this, 1);
  return v1;
}
