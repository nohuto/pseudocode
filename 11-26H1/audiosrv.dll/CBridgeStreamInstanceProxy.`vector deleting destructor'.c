/*
 * XREFs of ??_ECBridgeStreamInstanceProxy@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBridgeStreamInstanceProxy@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBridgeStreamInstanceProxy *__fastcall CBridgeStreamInstanceProxy::`vector deleting destructor'(
        CBridgeStreamInstanceProxy *this,
        char a2)
{
  CBridgeStreamInstanceProxy::~CBridgeStreamInstanceProxy(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
