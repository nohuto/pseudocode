/*
 * XREFs of ClassUnlock
 * Callers:
 *     ?xxxSetClassCursor@@YA_KPEAUtagWND@@PEAUtagCLS@@K_K@Z
 *     xxxCreateWindowEx
 *     xxxRecreateSmallIcons
 * Callees:
 *     ?ClassUnlockWorker@@YAPEAUtagCLS@@PEAU1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

struct _CALLPROCDATA **__fastcall ClassUnlock(struct _CALLPROCDATA **a1, _QWORD *a2)
{
  *((_QWORD *)PtiCurrent((__int64)a1, (__int64)a2) + 48) = *a2;
  return ClassUnlockWorker(a1);
}
