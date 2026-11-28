/*
 * XREFs of ??1CPenProcess@@UEAA@XZ @ 0x1800308F0
 * Callers:
 *     ??_GCPenProcess@@UEAAPEAXI@Z @ 0x180030B40 (--_GCPenProcess@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18000FFC0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x18001514C (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 *     memset_0 @ 0x180016834 (memset_0.c)
 *     ?ShutdownWatchDogThread@CPenProcess@@MEAAXXZ @ 0x180032370 (-ShutdownWatchDogThread@CPenProcess@@MEAAXXZ.c)
 */

void __fastcall CPenProcess::~CPenProcess(void **this)
{
  *this = &CPenProcess::`vftable';
  CPenProcess::ShutdownWatchDogThread((CPenProcess *)this);
  *((_DWORD *)this + 272) = 487424;
  *((_DWORD *)this + 10) = 0;
  SH<void *,SH_HANDLE>::Reset(this + 141);
  SH<void *,SH_HANDLE>::Reset(this + 137);
  SafeReleaseAndCloseMutex(this + 140);
  *((_DWORD *)this + 273) = 0;
  SH<void *,SH_HANDLE>::Reset(this + 142);
  SH<void *,SH_HANDLE>::Reset(this + 143);
  memset_0((char *)this + 44, 0, 0x208uLL);
  memset_0((char *)this + 566, 0, 0x208uLL);
}
