/*
 * XREFs of ??0LockScreenWidgetsSingleton@Personalization@SystemSettings@@AEAA@XZ
 * Callers:
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 * Callees:
 *     ??0?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

// Hidden C++ exception states: #wind=4
void *__fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsSingleton(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>();
  qword_180433550 = &SystemSettings::Personalization::LockScreenWidgetsSingleton::`vftable';
  dword_180433638 = 0;
  word_18043363C = 0;
  qword_180433640 = 0LL;
  qword_180433648 = 0LL;
  xmmword_180433650 = 0LL;
  qword_180433660 = 0LL;
  qword_180433668 = 0LL;
  qword_180433670 = 0LL;
  qword_180433678 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50179255>::GetImpl'::`2'::impl);
  return &qword_180433550;
}
