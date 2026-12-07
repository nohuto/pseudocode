/*
 * XREFs of ??$GreReleaseSemaphoreCommon@$08P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?vSpHideSprites@@YAXPEAUHDEV__@@H@Z
 *     ?vUnlockShared@SPRITERANGELOCK@@QEAAXXZ
 *     zzzLockDisplayAreaAndInvalidateDCCache
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall GreReleaseSemaphoreCommon<9,void (*)(HSEMAPHORE__ *)>(__int64 (__fastcall *a1)(__int64), __int64 a2)
{
  struct _GRETHREAD *v4; // rax

  EtwTraceGreLockReleaseSemaphore((__int64)L"SpriteRangeLock", a2);
  v4 = GreGetCurrentThreadCrossSessionCheck();
  if ( v4 )
  {
    if ( (*((_BYTE *)v4 + 17))-- == 1 )
    {
      *(_QWORD *)v4 &= ~0x200uLL;
    }
    if ( !*(_QWORD *)v4 )
    {
      GrepOnAllLocksReleased();
    }
  }
  return a1(a2);
}
