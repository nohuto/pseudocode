/*
 * XREFs of ?AddRef@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x180526820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::AddRef(CIncludeInLibraryContextMenuHelper *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 66);
}
