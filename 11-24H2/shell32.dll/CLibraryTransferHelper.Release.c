/*
 * XREFs of ?Release@CLibraryTransferHelper@@UEAAKXZ
 * Callers:
 *     ?s_CreateInstance@CLibraryTransferHelper@@SAJPEAUITransferHelper@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CLibraryTransferHelper@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CLibraryTransferHelper::Release(CLibraryTransferHelper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CLibraryTransferHelper::~CLibraryTransferHelper(this);
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
