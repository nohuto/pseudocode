/*
 * XREFs of ??_GCVoiceTypingFluidDictationSetting@Speech@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Speech::CVoiceTypingFluidDictationSetting *__fastcall SystemSettings::Speech::CVoiceTypingFluidDictationSetting::`scalar deleting destructor'(
        SystemSettings::Speech::CVoiceTypingFluidDictationSetting *this,
        char a2)
{
  SystemSettings::Speech::CVoiceTypingShortcutSetting::~CVoiceTypingShortcutSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
