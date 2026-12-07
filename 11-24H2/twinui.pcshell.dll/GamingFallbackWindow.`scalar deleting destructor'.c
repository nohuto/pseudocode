/*
 * XREFs of ??_GGamingFallbackWindow@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$heap_implements@VGamingFallbackWindow@@@impl@winrt@@W7EAAPEAXI@Z
 * Callees:
 *     ??1GamingFallbackWindow@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

GamingFallbackWindow *__fastcall GamingFallbackWindow::`scalar deleting destructor'(
        GamingFallbackWindow *this,
        char a2)
{
  GamingFallbackWindow::~GamingFallbackWindow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
