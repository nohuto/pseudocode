/*
 * XREFs of ??_EAppResizeView@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppResizeView@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AppResizeView *__fastcall AppResizeView::`vector deleting destructor'(AppResizeView *this, char a2)
{
  AppResizeView::~AppResizeView(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1F0);
  }
  return this;
}
