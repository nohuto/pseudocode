/*
 * XREFs of ?_InitializeUIThread@CSettingsFlow@@IEAAJXZ @ 0x18000CAD0
 * Callers:
 *     ?PerformDelayedInitialization@CSettingsFlow@@UEAAJXZ @ 0x1800D36D0 (-PerformDelayedInitialization@CSettingsFlow@@UEAAJXZ.c)
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x1802DFB40 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CSettingsFlow::_InitializeUIThread(CSettingsFlow *this)
{
  HANDLE EventW; // rax
  __int64 result; // rax

  if ( *((_QWORD *)this + 15)
    || (EventW = CreateEventW(0LL, 1, 0, 0LL), (*((_QWORD *)this + 15) = EventW) != 0LL)
    || (result = ResultFromKnownLastError(), (int)result >= 0) )
  {
    if ( SHCreateThread(s_RunThread, this, 8u, s_InitThread) )
      return *((_QWORD *)this + 14) == 0LL ? 0x80004005 : 0;
    result = ResultFromKnownLastError();
    if ( (int)result >= 0 )
      return *((_QWORD *)this + 14) == 0LL ? 0x80004005 : 0;
  }
  return result;
}
