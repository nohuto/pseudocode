/*
 * XREFs of ??0LockScreenWidgetsSingleton@Personalization@SystemSettings@@AEAA@XZ
 * Callers:
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 * Callees:
 *     ??0?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 */

void *__fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsSingleton(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>();
  qword_1803B5E90 = &SystemSettings::Personalization::LockScreenWidgetsSingleton::`vftable';
  result = &qword_1803B5E90;
  xmmword_1803B5F80 = 0LL;
  dword_1803B5F78 = 0;
  word_1803B5F7C = 0;
  qword_1803B5F90 = 0LL;
  qword_1803B5F98 = 0LL;
  return result;
}
