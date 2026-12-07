/*
 * XREFs of ?HmgDecrementExclusiveReferenceCountEx@@YAXPEAU_BASEOBJECT@@W4HandleLockOptions@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HmgDecrementExclusiveReferenceCountExFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@W4HandleLockOptions@@PEAH@Z
 */

void __fastcall HmgDecrementExclusiveReferenceCountEx(unsigned int *a1, int a2, int *a3)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(a1);
  HmgDecrementExclusiveReferenceCountExFastOpt(*(_QWORD *)(SessionState + 88), a1, a2, a3);
}
