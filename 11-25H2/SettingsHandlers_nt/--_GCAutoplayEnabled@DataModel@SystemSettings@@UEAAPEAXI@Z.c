/*
 * XREFs of ??_GCAutoplayEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801291E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAA@XZ @ 0x1801287F0 (--1CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAutoplayEnabled *__fastcall SystemSettings::DataModel::CAutoplayEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CAutoplayEnabled *this,
        char a2)
{
  SystemSettings::Speech::CVoiceTypingShortcutSetting::~CVoiceTypingShortcutSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
