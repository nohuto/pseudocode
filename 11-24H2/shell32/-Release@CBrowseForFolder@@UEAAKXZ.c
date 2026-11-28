/*
 * XREFs of ?Release@CBrowseForFolder@@UEAAKXZ @ 0x1802CE2F0
 * Callers:
 *     ?Release@CBrowseForFolder@@W7EAAKXZ @ 0x1802CE340 (-Release@CBrowseForFolder@@W7EAAKXZ.c)
 *     ?Release@CBrowseForFolder@@WBA@EAAKXZ @ 0x1802CE350 (-Release@CBrowseForFolder@@WBA@EAAKXZ.c)
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x1802CE410 (-SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrowseForFolder@@AEAA@XZ @ 0x1802CD99C (--1CBrowseForFolder@@AEAA@XZ.c)
 */

__int64 __fastcall CBrowseForFolder::Release(CBrowseForFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CBrowseForFolder::~CBrowseForFolder(this);
    operator delete(this, (const struct std::nothrow_t *)0x80);
  }
  return v2;
}
