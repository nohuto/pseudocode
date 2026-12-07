/*
 * XREFs of ?Release@CShellFolderSet@@UEAAKXZ
 * Callers:
 *     ?Release@CShellFolderSet@@WBA@EAAKXZ
 *     ?Release@CShellFolderSet@@WBI@EAAKXZ
 *     CShellFolderSet_CreateInstance
 * Callees:
 *     ??_ECShellFolderSet@@EEAAPEAXI@Z
 */

__int64 __fastcall CShellFolderSet::Release(CShellFolderSet *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CShellFolderSet::`vector deleting destructor'(this, 1);
  }
  return v1;
}
