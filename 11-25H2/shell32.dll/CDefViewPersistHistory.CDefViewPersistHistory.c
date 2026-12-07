/*
 * XREFs of ??0CDefViewPersistHistory@@QEAA@XZ
 * Callers:
 *     ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z
 *     CDefViewPersistHistory_CreateInstance
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 */

CDefViewPersistHistory *__fastcall CDefViewPersistHistory::CDefViewPersistHistory(CDefViewPersistHistory *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx

  CObjectWithSite::CObjectWithSite((CDefViewPersistHistory *)((char *)this + 8));
  *(_DWORD *)(v1 + 32) = 1;
  *v2 = &CDefViewPersistHistory::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)v1 = &CDefViewPersistHistory::`vftable'{for `IPersistHistory'};
  *(_QWORD *)(v1 + 24) = &CDefViewPersistHistory::`vftable'{for `IOleObject'};
  return (CDefViewPersistHistory *)v1;
}
