/*
 * XREFs of DEC_SHARE_REF_CNT
 * Callers:
 *     <none>
 * Callees:
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 */

__int64 __fastcall DEC_SHARE_REF_CNT(struct _BASEOBJECT *a1)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(a1);
  return HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), a1, 0LL);
}
