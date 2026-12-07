/*
 * XREFs of ?HmgDecrementExclusiveReferenceCountEx@@YAXPEAU_BASEOBJECT@@W4HandleLockOptions@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HmgDecrementExclusiveReferenceCountExFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@W4HandleLockOptions@@PEAH@Z
 */

void __fastcall HmgDecrementExclusiveReferenceCountEx(unsigned int *a1, __int64 a2, int *a3, __int64 a4)
{
  int v5; // edi
  __int64 SessionState; // rax

  v5 = a2;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  HmgDecrementExclusiveReferenceCountExFastOpt(*(_QWORD *)(SessionState + 88), a1, v5, a3);
}
