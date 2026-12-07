/*
 * XREFs of ?TmpSrcThreadCleanup@DEVLOCKBLTOBJ@@SAXPEAX@Z
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

void __fastcall DEVLOCKBLTOBJ::TmpSrcThreadCleanup(void *a1)
{
  struct _GRETHREAD *CurrentThread; // rax

  CurrentThread = GreGetCurrentThread();
  if ( CurrentThread )
  {
    *((_QWORD *)CurrentThread + 41) = 0LL;
  }
}
