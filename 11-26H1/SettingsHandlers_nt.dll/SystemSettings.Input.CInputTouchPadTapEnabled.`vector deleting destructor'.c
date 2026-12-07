/*
 * XREFs of ??_ECInputTouchPadTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadTapEnabled@Input@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadTapEnabled::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadTapEnabled::~CInputTouchPadTapEnabled(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
