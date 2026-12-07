/*
 * XREFs of ??$GreReleaseSemaphoreCommon@$09P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     ?vRelease@HTSEMOBJ@@QEAAXXZ
 *     EngHTBlt
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall GreReleaseSemaphoreCommon<10,void (*)(HSEMAPHORE__ *)>(
        __int64 (__fastcall *a1)(__int64),
        __int64 a2)
{
  struct _GRETHREAD *v4; // rax

  EtwTraceGreLockReleaseSemaphore((__int64)L"HT", a2);
  v4 = GreGetCurrentThreadCrossSessionCheck();
  if ( v4 )
  {
    if ( (*((_BYTE *)v4 + 18))-- == 1 )
    {
      *(_QWORD *)v4 &= ~0x400uLL;
    }
    if ( !*(_QWORD *)v4 )
    {
      GrepOnAllLocksReleased();
    }
  }
  return a1(a2);
}
