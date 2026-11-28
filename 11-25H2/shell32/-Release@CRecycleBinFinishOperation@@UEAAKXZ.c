/*
 * XREFs of ?Release@CRecycleBinFinishOperation@@UEAAKXZ @ 0x1803A9CA0
 * Callers:
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x1803A97B8 (-AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRecycleBinFinishOperation@@AEAA@XZ @ 0x1803A9748 (--1CRecycleBinFinishOperation@@AEAA@XZ.c)
 */

__int64 __fastcall CRecycleBinFinishOperation::Release(CRecycleBinFinishOperation *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CRecycleBinFinishOperation::~CRecycleBinFinishOperation(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
