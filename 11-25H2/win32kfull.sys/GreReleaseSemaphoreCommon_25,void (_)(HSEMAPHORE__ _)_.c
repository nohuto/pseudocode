/*
 * XREFs of ??$GreReleaseSemaphoreCommon@$0BJ@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?PutFNTCacheCheckSum@@YAXKK@Z
 *     ?vLoadFontFileView@@YAXPEAGKPEAPEAUFONTFILEVIEW@@KPEAPEAXPEAKPEAUtagDESIGNVECTOR@@KPEA_KPEAPEAUHDEV__@@PEAUFNTCHECKSUM@@HPEAH@Z
 *     InitFNTCache
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall GreReleaseSemaphoreCommon<25,void (*)(HSEMAPHORE__ *)>(
        __int64 (__fastcall *a1)(__int64),
        __int64 a2)
{
  struct _GRETHREAD *v4; // rax
  bool v5; // zf

  EtwTraceGreLockReleaseSemaphore((__int64)L"FntCache", a2);
  v4 = GreGetCurrentThreadCrossSessionCheck();
  if ( v4 )
  {
    v5 = (*(_QWORD *)v4 & 0xFFFFFFFFFDFFFFFFuLL) == 0;
    *(_QWORD *)v4 &= ~0x2000000uLL;
    if ( v5 )
    {
      GrepOnAllLocksReleased();
    }
  }
  return a1(a2);
}
