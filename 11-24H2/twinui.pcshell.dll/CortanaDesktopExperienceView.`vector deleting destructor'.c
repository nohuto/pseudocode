/*
 * XREFs of ??_ECortanaDesktopExperienceView@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CortanaDesktopExperienceView@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CortanaDesktopExperienceView *__fastcall CortanaDesktopExperienceView::`vector deleting destructor'(
        CortanaDesktopExperienceView *this,
        char a2)
{
  CortanaDesktopExperienceView::~CortanaDesktopExperienceView(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x120);
  }
  return this;
}
