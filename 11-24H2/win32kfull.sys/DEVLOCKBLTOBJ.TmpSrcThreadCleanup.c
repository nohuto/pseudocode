/*
 * XREFs of ?TmpSrcThreadCleanup@DEVLOCKBLTOBJ@@SAXPEAX@Z
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

void __fastcall DEVLOCKBLTOBJ::TmpSrcThreadCleanup(__int64 a1, __int64 a2)
{
  struct _GRETHREAD *CurrentThread; // rax

  CurrentThread = GreGetCurrentThread(a1, a2);
  if ( CurrentThread )
  {
    *((_QWORD *)CurrentThread + 41) = 0LL;
  }
}
