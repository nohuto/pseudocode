/*
 * XREFs of ??_ECAudioSessionPropertyStore@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioSessionPropertyStore@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAudioSessionPropertyStore *__fastcall CAudioSessionPropertyStore::`vector deleting destructor'(
        CAudioSessionPropertyStore *this,
        char a2)
{
  CAudioSessionPropertyStore::~CAudioSessionPropertyStore(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
