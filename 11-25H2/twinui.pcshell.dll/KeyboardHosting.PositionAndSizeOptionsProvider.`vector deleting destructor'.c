/*
 * XREFs of ??_EPositionAndSizeOptionsProvider@KeyboardHosting@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PositionAndSizeOptionsProvider@KeyboardHosting@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall KeyboardHosting::PositionAndSizeOptionsProvider::`vector deleting destructor'(void **this, char a2)
{
  KeyboardHosting::PositionAndSizeOptionsProvider::~PositionAndSizeOptionsProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x158);
  }
  return this;
}
