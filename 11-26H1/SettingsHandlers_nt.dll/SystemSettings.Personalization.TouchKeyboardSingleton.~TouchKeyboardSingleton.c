/*
 * XREFs of ??1TouchKeyboardSingleton@Personalization@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_ETouchKeyboardSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_touchKeyboardSingleton__
 * Callees:
 *     ??1?$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ??1InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAA@XZ
 *     ?Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::~TouchKeyboardSingleton(
        SystemSettings::Personalization::TouchKeyboardSingleton *this)
{
  bool v1; // zf
  SystemSettings::Personalization::InputProfileAvailabilityManager *v2; // rdi

  v1 = *((_BYTE *)this + 297) == 0;
  *(_QWORD *)this = &SystemSettings::Personalization::TouchKeyboardSingleton::`vftable';
  v2 = (SystemSettings::Personalization::TouchKeyboardSingleton *)((char *)this + 248);
  if ( !v1 )
  {
    SystemSettings::Personalization::InputProfileAvailabilityManager::Uninitialize((SystemSettings::Personalization::TouchKeyboardSingleton *)((char *)this + 248));
  }
  SystemSettings::Personalization::InputProfileAvailabilityManager::~InputProfileAvailabilityManager(v2);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
}
