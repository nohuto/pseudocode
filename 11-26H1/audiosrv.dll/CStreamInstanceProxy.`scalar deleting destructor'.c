/*
 * XREFs of ??_GCStreamInstanceProxy@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStreamInstanceProxy@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CStreamInstanceProxy *__fastcall CStreamInstanceProxy::`scalar deleting destructor'(
        CStreamInstanceProxy *this,
        char a2)
{
  CStreamInstanceProxy::~CStreamInstanceProxy(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
