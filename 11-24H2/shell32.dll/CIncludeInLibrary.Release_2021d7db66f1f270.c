/*
 * XREFs of ?Release@CIncludeInLibrary@@UEAAKXZ
 * Callers:
 *     ?Release@CIncludeInLibrary@@W7EAAKXZ
 *     ?Release@CIncludeInLibrary@@WBA@EAAKXZ
 *     ?s_CreateInstance@CIncludeInLibrary@@SAJPEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CIncludeInLibrary@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CIncludeInLibrary::Release(CIncludeInLibrary *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CIncludeInLibrary::~CIncludeInLibrary(this);
    operator delete(this, (const struct std::nothrow_t *)0x68);
  }
  return v2;
}
