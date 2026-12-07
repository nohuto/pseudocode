/*
 * XREFs of ?SafeCloseHandle@@YAHPEAPEAX@Z
 * Callers:
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ
 * Callees:
 *     <none>
 */

BOOL __fastcall SafeCloseHandle(void **a1)
{
  void *v1; // rdx
  BOOL result; // eax

  v1 = *a1;
  result = 1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CloseHandle(v1);
  }
  return result;
}
