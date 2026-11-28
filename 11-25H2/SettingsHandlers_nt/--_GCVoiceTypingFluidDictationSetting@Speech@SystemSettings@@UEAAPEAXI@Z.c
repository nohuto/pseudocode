/*
 * XREFs of ??_GCVoiceTypingFluidDictationSetting@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x180129220
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAA@XZ @ 0x1801287F0 (--1CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::CVoiceTypingFluidDictationSetting *__fastcall SystemSettings::Speech::CVoiceTypingFluidDictationSetting::`scalar deleting destructor'(
        SystemSettings::Speech::CVoiceTypingFluidDictationSetting *this,
        char a2)
{
  SystemSettings::Speech::CVoiceTypingShortcutSetting::~CVoiceTypingShortcutSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
