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

void __fastcall XDCOBJ::vUnlock(XDCOBJ *this)
{
  XDCOBJ::vUnlockNoNullSet(this);
  *(_QWORD *)this = 0LL;
}
