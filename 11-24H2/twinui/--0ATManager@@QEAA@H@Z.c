/*
 * XREFs of ??0ATManager@@QEAA@H@Z @ 0x1803A0378
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18039FF3C (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1803A1F90 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1803A3620 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ??0StartList@@QEAA@H@Z @ 0x1803A1080 (--0StartList@@QEAA@H@Z.c)
 */

ATManager *__fastcall ATManager::ATManager(ATManager *this, int a2)
{
  __int64 v2; // rcx

  StartList::StartList(this, a2);
  *(_DWORD *)(v2 + 344) = 10;
  *(_QWORD *)(v2 + 304) = 0LL;
  *(_QWORD *)(v2 + 312) = 0LL;
  *(_QWORD *)(v2 + 320) = 0LL;
  *(_QWORD *)(v2 + 328) = 0LL;
  *(_QWORD *)(v2 + 336) = 0LL;
  return (ATManager *)v2;
}
