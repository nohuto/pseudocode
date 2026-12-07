/*
 * XREFs of ?Release@CEnumFolderItemsMultiLevel@@UEAAKXZ
 * Callers:
 *     ?_NewEnum@CFolderItemsMultiLevel@@UEAAJPEAPEAUIUnknown@@@Z
 *     ?Clone@CEnumFolderItemsMultiLevel@@UEAAJPEAPEAUIEnumVARIANT@@@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Release@CFolderItemsMultiLevel@@UEAAKXZ
 */

__int64 __fastcall CEnumFolderItemsMultiLevel::Release(CEnumFolderItemsMultiLevel *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CEnumFolderItemsMultiLevel::`vftable';
    CFolderItemsMultiLevel::Release(*((CFolderItemsMultiLevel **)this + 2));
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
