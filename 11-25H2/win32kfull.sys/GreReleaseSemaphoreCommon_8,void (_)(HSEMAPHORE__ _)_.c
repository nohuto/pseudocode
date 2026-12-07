/*
 * XREFs of ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     ??1ENTER_GRE_DWM_CRIT@@QEAA@XZ
 *     ?SpNotifyLSurface@@YAJPEAUHDEV__@@PEAUHLSURF__@@HKPEAU_CD_HLSURF_CREATIONCONTEXT@@@Z
 *     ?SpNotifyLSurfaceRedirSurfAssoc@@YAJQEAUHDEV__@@PEAUHLSURF__@@PEAU_SURFOBJ@@H@Z
 *     GreRemoveDisplayDriverRealizations
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(__int64 (__fastcall *a1)(__int64), __int64 a2)
{
  struct _GRETHREAD *v4; // rax

  EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", a2);
  v4 = GreGetCurrentThreadCrossSessionCheck();
  if ( v4 )
  {
    if ( (*((_BYTE *)v4 + 16))-- == 1 )
    {
      *(_QWORD *)v4 &= ~0x100uLL;
    }
    if ( !*(_QWORD *)v4 )
    {
      GrepOnAllLocksReleased();
    }
  }
  return a1(a2);
}
