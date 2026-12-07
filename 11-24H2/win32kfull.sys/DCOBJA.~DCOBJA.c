/*
 * XREFs of ??1DCOBJA@@QEAA@XZ
 * Callers:
 *     DxgkEngIsRedirectionDC
 *     GreCancelDC
 *     GreConvertRedirectionToMemDC
 *     GreSelectRedirectionBitmap
 *     GreWatchVisRgnChange
 * Callees:
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

void __fastcall DCOBJA::~DCOBJA(__int64 **this)
{
  XDCOBJ::vAltUnlockNoNullSet(this);
  PopThreadGuardedObject((__int64)(this + 5));
}
