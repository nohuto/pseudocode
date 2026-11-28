/*
 * XREFs of ??0CDefViewPersistHistory@@QEAA@XZ @ 0x18005433C
 * Callers:
 *     ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z @ 0x1800533C4 (-_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z.c)
 *     CDefViewPersistHistory_CreateInstance @ 0x1803EDB50 (CDefViewPersistHistory_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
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
