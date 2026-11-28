/*
 * XREFs of ?ElapsedULONG@Timer@@QEAAKXZ @ 0x14002D97C
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x14002D760 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400416C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Timer::ElapsedULONG(Timer *this)
{
  __int64 v1; // rdx
  unsigned __int128 v3; // rax
  unsigned __int64 v4; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    v3 = (unsigned __int64)(v1 - *(_QWORD *)this) * (unsigned __int128)0x346DC5D63886594BuLL;
  }
  else
  {
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v3 = (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)this)
       * (unsigned __int128)0x346DC5D63886594BuLL;
  }
  v4 = *((_QWORD *)&v3 + 1) >> 11;
  if ( v4 > 0x7FFFFFFF )
    LODWORD(v4) = 0x7FFFFFFF;
  return (unsigned int)v4;
}
