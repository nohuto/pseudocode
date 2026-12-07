/*
 * XREFs of ??1WinRTInAppBackHandler@@UEAA@XZ
 * Callers:
 *     ??_GWinRTInAppBackHandler@@UEAAPEAXI@Z
 * Callees:
 *     ??1InAppBackInvocation@BackTelemetry@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall WinRTInAppBackHandler::~WinRTInAppBackHandler(WinRTInAppBackHandler *this)
{
  __int64 v2; // rcx

  BackTelemetry::InAppBackInvocation::~InAppBackInvocation((volatile signed __int32 **)this + 9);
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    *((_QWORD *)this + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *((_DWORD *)this + 3) = -1073741823;
}
