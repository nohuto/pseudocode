/*
 * XREFs of ?xxxSetActiveWindow@@YAPEAUtagWND@@PEAU1@@Z
 * Callers:
 *     NtUserSetActiveWindow
 *     xxxActivateEnabledPopup
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     HMValidateHandleNoSecure
 */

struct tagWND *__fastcall xxxSetActiveWindow(struct tagWND *a1, __int64 a2)
{
  char *v3; // r8
  _QWORD *v4; // rcx
  __int64 v5; // rdi
  __int64 v7; // rdx

  v3 = (char *)PtiCurrent((__int64)a1, a2) + 472;
  if ( a1 && *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) != *(_QWORD *)v3 )
  {
    return 0LL;
  }
  v4 = *(_QWORD **)(*(_QWORD *)v3 + 144LL);
  v5 = v4 ? *v4 : 0LL;
  if ( !a1 )
  {
    return 0LL;
  }
  xxxActivateWindowWithOptions(a1, 0LL, 0LL, 1LL, 0);
  LOBYTE(v7) = 1;
  return (struct tagWND *)HMValidateHandleNoSecure(v5, v7);
}
