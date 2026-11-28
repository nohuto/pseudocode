/*
 * XREFs of ??0CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B3CD4
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x180008940 (_dynamic_initializer_for__SystemSettings--DataModel--CCorpDeviceNotificationSingleton--_corpDevi.c)
 * Callees:
 *     ??0?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B3BF8 (--0-$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 */

__int64 *__fastcall SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::CCorpDeviceNotificationSingletonInstance(
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *this)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>();
  word_1803AA1C8 = 0;
  qword_1803AA1D0 = 0LL;
  qword_1803AA1D8 = 0LL;
  qword_1803AA1E0 = 0LL;
  qword_1803AA1E8 = 0LL;
  qword_1803AA1F0 = 0LL;
  qword_1803AA1F8 = 0LL;
  qword_1803AA200 = 0LL;
  qword_1803AA208 = 0LL;
  qword_1803AA210 = 0LL;
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = (__int64)&SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vftable';
  InitializeCriticalSectionEx(&stru_1803AA218, 0, 0);
  return &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance;
}
