/*
 * XREFs of ?Release@CEnumFolderItemVerbs@@UEAAKXZ @ 0x18055FF30
 * Callers:
 *     ?Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x18055F370 (-Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?Release@CEnumFolderItemVerbs@@W7EAAKXZ @ 0x18055FF80 (-Release@CEnumFolderItemVerbs@@W7EAAKXZ.c)
 *     ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180560300 (-_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEnumFolderItemVerbs@@AEAA@XZ @ 0x18055EDD4 (--1CEnumFolderItemVerbs@@AEAA@XZ.c)
 */

__int64 __fastcall CEnumFolderItemVerbs::Release(CEnumFolderItemVerbs *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CEnumFolderItemVerbs::~CEnumFolderItemVerbs(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
