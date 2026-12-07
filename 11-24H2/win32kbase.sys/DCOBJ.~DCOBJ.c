/*
 * XREFs of ??1DCOBJ@@QEAA@XZ
 * Callers:
 *     ??1APIDCOBJ@@QEAA@XZ
 * Callees:
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

void __fastcall DCOBJ::~DCOBJ(struct OBJECT **this)
{
  XDCOBJ::vUnlockNoNullSet(this);
  PopThreadGuardedObject(this + 5);
}
