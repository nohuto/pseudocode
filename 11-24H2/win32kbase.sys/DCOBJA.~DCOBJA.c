/*
 * XREFs of ??1DCOBJA@@QEAA@XZ
 * Callers:
 *     GreGetDCOrgEx
 *     GreIntersectVisRect
 * Callees:
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

void __fastcall DCOBJA::~DCOBJA(struct _BASEOBJECT **this)
{
  XDCOBJ::vAltUnlockNoNullSet(this);
  PopThreadGuardedObject(this + 5);
}
