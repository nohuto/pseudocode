/*
 * XREFs of ?Release@CCopyMoveToEnumeration@@UEAAKXZ
 * Callers:
 *     ?CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CAutoDestItemsList@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CCopyMoveToEnumeration::Release(CCopyMoveToEnumeration *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CAutoDestItemsList::~CAutoDestItemsList((CCopyMoveToEnumeration *)((char *)this + 16));
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return v2;
}
