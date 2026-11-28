/*
 * XREFs of ?Stop@Timer@@QEAA_KXZ @ 0x14003BB94
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400416C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Timer::Stop(_FILETIME *this)
{
  _FILETIME *v1; // rbx

  v1 = this + 1;
  if ( !*(_QWORD *)&this[1] )
    GetSystemTimeAsFileTime(this + 1);
  return (*(_QWORD *)v1 - *(_QWORD *)this) / 0x2710uLL;
}
