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

struct tagWND *__fastcall xxxSetActiveWindow(struct tagWND *a1)
{
  char *v2; // r8
  __int64 *v3; // rcx
  __int64 v4; // rdi

  v2 = (char *)PtiCurrent() + 472;
  if ( a1 && *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) != *(_QWORD *)v2 )
  {
    return 0LL;
  }
  v3 = *(__int64 **)(*(_QWORD *)v2 + 144LL);
  if ( v3 )
  {
    v4 = *v3;
  }
  else
  {
    LODWORD(v4) = 0;
  }
  if ( !a1 )
  {
    return 0LL;
  }
  xxxActivateWindowWithOptions(a1, 0LL, 0LL, 1LL, 0);
  return (struct tagWND *)HMValidateHandleNoSecure(v4, 1);
}
