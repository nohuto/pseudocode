/*
 * XREFs of ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 *     ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     DrvDisableMDEV
 *     GreSfmDwmShutdown
 *     GreSfmOpenTokenEvent
 *     pProcessDfbSurfaces2
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     _guard_dispatch_icall
 *     McTemplateK0pz_EtwWriteTransfer
 */

__int64 __fastcall GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
        __int64 (__fastcall *a1)(__int64),
        __int64 a2,
        __int64 a3)
{
  struct _GRETHREAD *v5; // rax

  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer((__int64)a1, &LockRelease, a3, a2, L"DwmState");
  }
  v5 = GreGetCurrentThreadCrossSessionCheck();
  if ( v5 )
  {
    if ( (*((_BYTE *)v5 + 15))-- == 1 )
    {
      *(_QWORD *)v5 &= ~0x80uLL;
    }
  }
  return a1(a2);
}
