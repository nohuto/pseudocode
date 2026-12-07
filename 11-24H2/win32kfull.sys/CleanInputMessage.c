/*
 * XREFs of ?CleanInputMessage@@YAXIPEAUtagQMSG@@@Z
 * Callers:
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 *     PostInputMessage
 *     SuspendThreadQueue
 * Callees:
 *     _FreeGestureInfo
 *     _FreeTouchInputInfo
 */

void __fastcall CleanInputMessage(int a1, struct tagQMSG *a2)
{
  if ( a1 == 576 )
  {
    FreeTouchInputInfo(*((_QWORD *)a2 + 5), 1LL);
  }
  else if ( a1 == 281 )
  {
    FreeGestureInfo(*((_QWORD *)a2 + 5), 1LL);
  }
}
