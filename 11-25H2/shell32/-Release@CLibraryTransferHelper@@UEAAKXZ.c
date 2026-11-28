/*
 * XREFs of ?Release@CLibraryTransferHelper@@UEAAKXZ @ 0x1805BFE40
 * Callers:
 *     ?s_CreateInstance@CLibraryTransferHelper@@SAJPEAUITransferHelper@@AEBU_GUID@@PEAPEAX@Z @ 0x1805C18FC (-s_CreateInstance@CLibraryTransferHelper@@SAJPEAUITransferHelper@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLibraryTransferHelper@@AEAA@XZ @ 0x1805BF048 (--1CLibraryTransferHelper@@AEAA@XZ.c)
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
