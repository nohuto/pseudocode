/*
 * XREFs of ??0ATManager@@QEAA@H@Z
 * Callers:
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 * Callees:
 *     ??0StartList@@QEAA@H@Z
 */

ATManager *__fastcall ATManager::ATManager(ATManager *this)
{
  __int64 v1; // rcx

  StartList::StartList(this);
  *(_DWORD *)(v1 + 344) = 10;
  *(_QWORD *)(v1 + 304) = 0LL;
  *(_QWORD *)(v1 + 312) = 0LL;
  *(_QWORD *)(v1 + 320) = 0LL;
  *(_QWORD *)(v1 + 328) = 0LL;
  *(_QWORD *)(v1 + 336) = 0LL;
  return (ATManager *)v1;
}
