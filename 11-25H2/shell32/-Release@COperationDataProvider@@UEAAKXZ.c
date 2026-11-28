/*
 * XREFs of ?Release@COperationDataProvider@@UEAAKXZ @ 0x18018D650
 * Callers:
 *     SHELL32_CreateDefaultOperationDataProvider @ 0x18030ABB0 (SHELL32_CreateDefaultOperationDataProvider.c)
 *     ?Release@COperationDataProvider@@W7EAAKXZ @ 0x1803C1340 (-Release@COperationDataProvider@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COperationDataProvider@@AEAA@XZ @ 0x1803BB380 (--1COperationDataProvider@@AEAA@XZ.c)
 */

__int64 __fastcall COperationDataProvider::Release(COperationDataProvider *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    COperationDataProvider::~COperationDataProvider(this);
    operator delete(this, (const struct std::nothrow_t *)0x98);
  }
  return v2;
}
