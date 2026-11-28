/*
 * XREFs of ??_ECInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801C35A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAA@XZ @ 0x1801C34BC (--1CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputMultiFingerGestureSetting *__fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::`vector deleting destructor'(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this,
        char a2)
{
  SystemSettings::Input::CInputMultiFingerGestureSetting::~CInputMultiFingerGestureSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
