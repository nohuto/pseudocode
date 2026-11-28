/*
 * XREFs of ??_GVoiceTypingKeyEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180123680
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1VoiceTypingKeyEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x1801235BC (--1VoiceTypingKeyEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::VoiceTypingKeyEnabled *__fastcall SystemSettings::DataModel::VoiceTypingKeyEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::VoiceTypingKeyEnabled *this,
        char a2)
{
  SystemSettings::DataModel::VoiceTypingKeyEnabled::~VoiceTypingKeyEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
