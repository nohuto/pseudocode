/*
 * XREFs of ??_GCAutoplayEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CAutoplayEnabled *__fastcall SystemSettings::DataModel::CAutoplayEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CAutoplayEnabled *this,
        char a2)
{
  SystemSettings::Speech::CVoiceTypingShortcutSetting::~CVoiceTypingShortcutSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
