/*
 * XREFs of ?Release@CLibrariesTransfer@@UEAAKXZ @ 0x1805AA2D0
 * Callers:
 *     ?s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z @ 0x1805ABD28 (-s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLibrariesTransfer@@AEAA@XZ @ 0x1805A94FC (--1CLibrariesTransfer@@AEAA@XZ.c)
 */

__int64 __fastcall CLibrariesTransfer::Release(CLibrariesTransfer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CLibrariesTransfer::~CLibrariesTransfer(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
