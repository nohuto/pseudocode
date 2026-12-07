/*
 * XREFs of ?Release@CNamespaceWalkFilter@@UEAAKXZ
 * Callers:
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

__int64 __fastcall CNamespaceWalkFilter::Release(CNamespaceWalkFilter *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CNamespaceWalkFilter::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
