/*
 * XREFs of NotifyExecute
 * Callers:
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 */

__int64 __fastcall NotifyExecute(__int64 a1, int a2, ULONGLONG a3, void (__fastcall *a4)(_QWORD, unsigned __int16 *))
{
  if ( a2 == 2 )
  {
    return 8255LL;
  }
  else
  {
    return InternalNotifyExecute(a1, a2, a3, a4, 0LL, 0LL);
  }
}
