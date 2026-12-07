/*
 * XREFs of ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 * Callers:
 *     ??0TextFormattingSettings@Accessibility@SystemSettings@@QEAA@XZ
 *     ?EmitCurationSnapshot@LockScreenHelper@Personalization@SystemSettings@@SAXAEBV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBG@Z
 *     ?EmitInitialWidgetsOffMeasure@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAAX_N@Z
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z
 *     ?GetLegacyDisplayName@VoiceList@MagnifierSpeech@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@0@Z
 *     ?GetValue@CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z
 *     ?TryMarkWidgetsShownMeasureReported@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NAEBU_GUID@@@Z
 *     _anonymous_namespace_::GetDeviceRegistryProperty
 *     _anonymous_namespace_::ListCompatibleDrivers
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z
 */

__int64 __fastcall wil::details::in1diag3::Log_Hr(wil::details::in1diag3 *this, __int64 a2, __int64 a3, const char *a4)
{
  unsigned int v4; // ebx
  wil::details *v6; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<2>((__int64)this, a2, a3, 0LL, 0LL, retaddr, v6);
  return v4;
}
