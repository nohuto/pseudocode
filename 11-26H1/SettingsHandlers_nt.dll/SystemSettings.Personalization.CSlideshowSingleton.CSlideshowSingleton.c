/*
 * XREFs of ??0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__
 * Callees:
 *     ??0?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ
 */

void *__fastcall SystemSettings::Personalization::CSlideshowSingleton::CSlideshowSingleton(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>();
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  qword_1803A8788 = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  SystemSettings::Personalization::CSlideshowFolderHelper::CSlideshowFolderHelper((SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_1803A8790);
  dword_1803A8A90 = 1;
  byte_1803A8A94 = 0;
  xmmword_1803A8A98 = (__int128)GUID_NULL;
  qword_1803A8AA8 = 0LL;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  xmmword_1803A8AC0 = 0LL;
  xmmword_1803A8AB0 = 0LL;
  qword_1803A8AD0 = 0LL;
  return result;
}
