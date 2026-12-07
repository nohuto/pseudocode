/*
 * XREFs of ?Release@CRecycleBinFinishOperation@@UEAAKXZ
 * Callers:
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z
 * Callees:
 *     ??1CRecycleBinFinishOperation@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
