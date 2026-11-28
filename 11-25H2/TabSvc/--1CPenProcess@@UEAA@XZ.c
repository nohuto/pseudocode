/*
 * XREFs of ??1CPenProcess@@UEAA@XZ @ 0x18003231C
 * Callers:
 *     ??_GCPenProcess@@UEAAPEAXI@Z @ 0x180032580 (--_GCPenProcess@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1800109B0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x1800169C4 (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 *     ?ShutdownWatchDogThread@CPenProcess@@MEAAXXZ @ 0x180033FB0 (-ShutdownWatchDogThread@CPenProcess@@MEAAXXZ.c)
 *     memset_0 @ 0x180037BD2 (memset_0.c)
 */

void __fastcall CPenProcess::~CPenProcess(CPenProcess *this)
{
  *(_QWORD *)this = &CPenProcess::`vftable';
  CPenProcess::ShutdownWatchDogThread(this);
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 274) = 487424;
  SH<void *,SH_HANDLE>::Reset((void **)this + 142);
  SH<void *,SH_HANDLE>::Reset((void **)this + 138);
  SafeReleaseAndCloseMutex((void **)this + 141);
  *((_DWORD *)this + 275) = 0;
  SH<void *,SH_HANDLE>::Reset((void **)this + 143);
  SH<void *,SH_HANDLE>::Reset((void **)this + 144);
  memset_0((char *)this + 52, 0, 0x208uLL);
  memset_0((char *)this + 574, 0, 0x208uLL);
  wil::com_ptr_t<CPenSession,wil::err_returncode_policy>::~com_ptr_t<CPenSession,wil::err_returncode_policy>((CPenSession **)this + 1);
}
