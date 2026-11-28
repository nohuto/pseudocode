/*
 * XREFs of ??0CDefViewPersistHistory@@QEAA@XZ @ 0x180095DF4
 * Callers:
 *     ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z @ 0x180095D20 (-_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z.c)
 *     CDefViewPersistHistory_CreateInstance @ 0x1803E5730 (CDefViewPersistHistory_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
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
