/*
 * XREFs of ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x180516EE0
 * Callers:
 *     CIncludeInLibraryContextMenuHelper_CreateInstance @ 0x180517FB4 (CIncludeInLibraryContextMenuHelper_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CIncludeInLibraryContextMenuHelper@@AEAA@XZ @ 0x1805160F4 (--1CIncludeInLibraryContextMenuHelper@@AEAA@XZ.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::Release(CIncludeInLibraryContextMenuHelper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 66);
  if ( !v2 && this )
  {
    CIncludeInLibraryContextMenuHelper::~CIncludeInLibraryContextMenuHelper(this);
    operator delete(this, (const struct std::nothrow_t *)0x118);
  }
  return v2;
}
