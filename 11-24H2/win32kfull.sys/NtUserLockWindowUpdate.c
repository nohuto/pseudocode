/*
 * XREFs of NtUserLockWindowUpdate
 * Callers:
 *     <none>
 * Callees:
 *     zzzLockWindowUpdate2
 */

__int64 __fastcall NtUserLockWindowUpdate(__int64 a1)
{
  int v2; // ebx
  struct tagWND *v3; // rax

  EnterCrit(0LL, 0LL);
  v2 = 0;
  if ( !a1 )
  {
    v3 = 0LL;
    goto LABEL_4;
  }
  v3 = (struct tagWND *)ValidateHwnd(a1);
  if ( v3 )
  {
LABEL_4:
    v2 = zzzLockWindowUpdate2(v3, 0LL);
  }
  UserSessionSwitchLeaveCrit();
  return v2;
}
