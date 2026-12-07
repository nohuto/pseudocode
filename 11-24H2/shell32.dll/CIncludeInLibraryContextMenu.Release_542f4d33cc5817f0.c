/*
 * XREFs of ?Release@CIncludeInLibraryContextMenu@@UEAAKXZ
 * Callers:
 *     ?Release@CIncludeInLibraryContextMenu@@WBA@EAAKXZ
 *     ?Release@CIncludeInLibraryContextMenu@@WBI@EAAKXZ
 *     CIncludeInLibraryContextMenu_CreateInstance
 * Callees:
 *     ??_GCIncludeInLibraryContextMenu@@EEAAPEAXI@Z
 */

__int64 __fastcall CIncludeInLibraryContextMenu::Release(CIncludeInLibraryContextMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CIncludeInLibraryContextMenu::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
