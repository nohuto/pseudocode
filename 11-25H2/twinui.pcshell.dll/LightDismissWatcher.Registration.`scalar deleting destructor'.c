/*
 * XREFs of ??_GRegistration@LightDismissWatcher@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1Registration@LightDismissWatcher@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

LightDismissWatcher::Registration *__fastcall LightDismissWatcher::Registration::`scalar deleting destructor'(
        LightDismissWatcher::Registration *this,
        char a2)
{
  LightDismissWatcher::Registration::~Registration(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
