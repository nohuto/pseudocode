/*
 * XREFs of ??1WinRTInAppBackHandler@@UEAA@XZ @ 0x180314D54
 * Callers:
 *     ??_GWinRTInAppBackHandler@@UEAAPEAXI@Z @ 0x180314EB0 (--_GWinRTInAppBackHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1InAppBackInvocation@BackTelemetry@@QEAA@XZ @ 0x180314D28 (--1InAppBackInvocation@BackTelemetry@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall WinRTInAppBackHandler::~WinRTInAppBackHandler(WinRTInAppBackHandler *this)
{
  __int64 v2; // rcx

  BackTelemetry::InAppBackInvocation::~InAppBackInvocation((WinRTInAppBackHandler *)((char *)this + 72));
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    *((_QWORD *)this + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *((_DWORD *)this + 3) = -1073741823;
}
