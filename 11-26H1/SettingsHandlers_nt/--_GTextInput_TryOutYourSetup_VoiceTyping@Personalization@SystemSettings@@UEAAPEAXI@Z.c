/*
 * XREFs of ??_GTextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18017D110
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@UEAA@XZ @ 0x18017CAEC (--1TextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_TryOutYourSetup_VoiceTyping *__fastcall SystemSettings::Personalization::TextInput_TryOutYourSetup_VoiceTyping::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_TryOutYourSetup_VoiceTyping *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_TryOutYourSetup_VoiceTyping::~TextInput_TryOutYourSetup_VoiceTyping(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
