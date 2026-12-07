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
  __int64 v3; // r8
  char v4; // di
  __int64 v5; // rdx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 1, 0);
  v4 = 0;
  v5 = (*((_QWORD *)this + 3) == 0LL) ^ (*((_QWORD *)this + 4) == 0LL) ^ (unsigned int)(*((_DWORD *)this + 10) == 0);
  if ( (_DWORD)v5 != (*((_DWORD *)this + 4) == 0) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 213);
  }
  if ( *((_QWORD *)this + 3)
    && *(_QWORD *)(*((_QWORD *)this + 3) + 496LL) == *(_QWORD *)(W32GetUserSessionState(v2, v5, v3) + 20328) )
  {
    v4 = 1;
  }
  ExReleasePushLockSharedEx((PULONG_PTR)this + 1, 0);
  KeLeaveCriticalRegion();
  return v4;
}
