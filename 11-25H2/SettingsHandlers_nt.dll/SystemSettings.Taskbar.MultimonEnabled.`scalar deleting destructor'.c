/*
 * XREFs of ??_GMultimonEnabled@Taskbar@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultimonEnabled@Taskbar@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Taskbar::MultimonEnabled::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Taskbar::MultimonEnabled::~MultimonEnabled(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
