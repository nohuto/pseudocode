/*
 * XREFs of ??_ECInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Input::CInputMultiFingerGestureSetting *__fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::`vector deleting destructor'(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this,
        char a2)
{
  SystemSettings::Input::CInputMultiFingerGestureSetting::~CInputMultiFingerGestureSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
