/*
 * XREFs of ?Release@CEnumFolderItemVerbs@@UEAAKXZ
 * Callers:
 *     ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z
 *     ?Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z
 *     ?Release@CEnumFolderItemVerbs@@W7EAAKXZ
 * Callees:
 *     ??1CEnumFolderItemVerbs@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
