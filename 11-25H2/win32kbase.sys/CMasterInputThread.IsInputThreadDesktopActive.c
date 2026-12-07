/*
 * XREFs of ?IsInputThreadDesktopActive@CMasterInputThread@@QEBA_NXZ
 * Callers:
 *     ?IsUMSuppressed@CBaseProcessor@@QEBA_NXZ
 *     IsInputThreadDesktopActive
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CMasterInputThread::IsInputThreadDesktopActive(CMasterInputThread *this)
{
  __int64 v2; // rcx
  char v3; // di
  __int64 v4; // rdx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 1, 0);
  v3 = 0;
  v4 = (*((_QWORD *)this + 3) == 0LL) ^ (*((_QWORD *)this + 4) == 0LL) ^ (unsigned int)(*((_DWORD *)this + 10) == 0);
  if ( (_DWORD)v4 != (*((_DWORD *)this + 4) == 0) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 213);
  }
  if ( *((_QWORD *)this + 3)
    && *(_QWORD *)(*((_QWORD *)this + 3) + 496LL) == *(_QWORD *)(W32GetUserSessionState(v2, v4) + 20328) )
  {
    v3 = 1;
  }
  ExReleasePushLockSharedEx((PULONG_PTR)this + 1, 0);
  KeLeaveCriticalRegion();
  return v3;
}
