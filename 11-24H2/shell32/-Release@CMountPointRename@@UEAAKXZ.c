/*
 * XREFs of ?Release@CMountPointRename@@UEAAKXZ @ 0x1805AE100
 * Callers:
 *     CMountPointRename_CreateInstance @ 0x1805B0960 (CMountPointRename_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMountPointRename::Release(CMountPointRename *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CMountPointRename::`vftable';
    operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
