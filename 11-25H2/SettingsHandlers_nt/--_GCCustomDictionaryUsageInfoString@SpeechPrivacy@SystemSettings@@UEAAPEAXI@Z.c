/*
 * XREFs of ??_GCCustomDictionaryUsageInfoString@SpeechPrivacy@SystemSettings@@UEAAPEAXI@Z @ 0x18012F7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCustomDictionaryUsageInfoString@SpeechPrivacy@SystemSettings@@UEAA@XZ @ 0x18012F624 (--1CCustomDictionaryUsageInfoString@SpeechPrivacy@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::SpeechPrivacy::CCustomDictionaryUsageInfoString *__fastcall SystemSettings::SpeechPrivacy::CCustomDictionaryUsageInfoString::`scalar deleting destructor'(
        SystemSettings::SpeechPrivacy::CCustomDictionaryUsageInfoString *this,
        char a2)
{
  SystemSettings::SpeechPrivacy::CCustomDictionaryUsageInfoString::~CCustomDictionaryUsageInfoString(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
