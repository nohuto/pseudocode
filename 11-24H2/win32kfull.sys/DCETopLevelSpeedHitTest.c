/*
 * XREFs of ?DCETopLevelSpeedHitTest@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 * Callers:
 *     ?TopLevelSpeedHitTest@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 * Callees:
 *     ?DCEIsWindowHit@@YAHPEAUtagWND@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 */

struct tagWND *__fastcall DCETopLevelSpeedHitTest(
        struct tagDESKTOP *a1,
        struct tagPOINT *a2,
        const struct _SUBPIXELS *a3)
{
  struct tagWND *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentThreadWin32Thread; // rsi
  struct tagWND *i; // rbx

  v6 = 0LL;
  AtomicExecutionCheck::EnforceConsistency(a1);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v8, v7);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  for ( i = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL) + 112LL);
        i;
        i = (struct tagWND *)*((_QWORD *)i + 11) )
  {
    if ( (unsigned int)DCEIsWindowHit(i, a2, a3) )
    {
      if ( *(char *)(*((_QWORD *)i + 5) + 19LL) < 0 )
      {
        i = 0LL;
      }
      v6 = i;
      break;
    }
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  return v6;
}
