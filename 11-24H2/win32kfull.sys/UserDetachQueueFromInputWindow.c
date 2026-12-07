/*
 * XREFs of UserDetachQueueFromInputWindow
 * Callers:
 *     UserDetachQueueFromInputWindowApiExt
 * Callees:
 *     ?DetachInputQueueFromWindow@@YAXPEAUtagWND@@PEAVIInputQueue@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     HMValidateHandleNoSecure
 *     IsWindowBeingDestroyed
 */

void __fastcall UserDetachQueueFromInputWindow(__int64 a1, struct IInputQueue *a2)
{
  __int64 v4; // rdx
  bool v5; // bl
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagWND *v9; // r8

  v5 = IS_USERCRIT_OWNED_EXCLUSIVE();
  if ( !v5 )
  {
    EnterCrit(1LL, 0LL);
  }
  LOBYTE(v4) = 1;
  v6 = HMValidateHandleNoSecure(a1, v4);
  v9 = (struct tagWND *)v6;
  if ( v6 && !(unsigned int)IsWindowBeingDestroyed(v6) )
  {
    DetachInputQueueFromWindow(v9, a2);
  }
  if ( !v5 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v8, v7, v9);
  }
}
