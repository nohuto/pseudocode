/*
 * XREFs of ??1TouchKeyboardSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x1801A85D8
 * Callers:
 *     ??_ETouchKeyboardSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801A8660 (--_ETouchKeyboardSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_touchKeyboardSingleton__ @ 0x18028C070 (SystemSettings--Personalization--_dynamic_atexit_destructor_for__g_touchKeyboardSingleton__.c)
 * Callees:
 *     ??1InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAA@XZ @ 0x1801A85A8 (--1InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x1801AD308 (-Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ.c)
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
    SystemSettings::Personalization::InputProfileAvailabilityManager::Uninitialize((SystemSettings::Personalization::TouchKeyboardSingleton *)((char *)this + 248));
  SystemSettings::Personalization::InputProfileAvailabilityManager::~InputProfileAvailabilityManager(v2);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
}
