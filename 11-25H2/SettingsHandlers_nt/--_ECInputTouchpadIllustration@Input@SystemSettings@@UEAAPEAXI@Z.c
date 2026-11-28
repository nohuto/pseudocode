/*
 * XREFs of ??_ECInputTouchpadIllustration@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18021E2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ @ 0x18021E148 (--1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchpadIllustration *__fastcall SystemSettings::Input::CInputTouchpadIllustration::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchpadIllustration *this,
        char a2)
{
  SystemSettings::Input::CInputTouchpadIllustration::~CInputTouchpadIllustration(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
