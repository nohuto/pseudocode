/*
 * XREFs of ??$GreReleaseSemaphoreExclusive@$08PEAUHSEMAPHORE__@@@@YAXPEAUHSEMAPHORE__@@@Z
 * Callers:
 *     ?vSpRedrawSpriteOverlapPresent@@YAXPEAUHDEV__@@@Z
 *     ?vUnlockExclusive@SPRITERANGELOCK@@QEAAXXZ
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall GreReleaseSemaphoreExclusive<9,HSEMAPHORE__ *>(__int64 a1)
{
  struct _GRETHREAD *v2; // rax

  EtwTraceGreLockReleaseSemaphore((__int64)L"SpriteRangeLock", a1);
  v2 = GreGetCurrentThreadCrossSessionCheck();
  if ( v2 )
  {
    if ( (*((_BYTE *)v2 + 17))-- == 1 )
    {
      *(_QWORD *)v2 &= ~0x200uLL;
    }
    if ( !*(_QWORD *)v2 )
    {
      GrepOnAllLocksReleased();
    }
  }
  return GreReleaseSemaphoreExclusiveInternal(a1);
}
