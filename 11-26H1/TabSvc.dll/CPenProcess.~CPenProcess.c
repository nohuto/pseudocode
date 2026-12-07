/*
 * XREFs of ??1CPenProcess@@UEAA@XZ
 * Callers:
 *     ??_GCPenProcess@@UEAAPEAXI@Z
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z
 *     ?ShutdownWatchDogThread@CPenProcess@@MEAAXXZ
 *     memset_0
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
