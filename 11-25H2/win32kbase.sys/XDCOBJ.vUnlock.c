/*
 * XREFs of ?vUnlock@XDCOBJ@@QEAAXXZ
 * Callers:
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     GreCleanDCAndSetOwnerEx
 *     ReleaseCacheDC
 * Callees:
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

void __fastcall XDCOBJ::vUnlock(struct OBJECT **this)
{
  XDCOBJ::vUnlockNoNullSet(this);
  *this = 0LL;
}
