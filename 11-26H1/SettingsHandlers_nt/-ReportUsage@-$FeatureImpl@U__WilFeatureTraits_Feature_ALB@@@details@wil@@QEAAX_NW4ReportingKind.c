/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18013EDF0
 * Callers:
 *     ??0LockScreenBackground3@Personalization@SystemSettings@@QEAA@XZ @ 0x18013C624 (--0LockScreenBackground3@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??1LockScreenBackground3@Personalization@SystemSettings@@UEAA@XZ @ 0x18013C998 (--1LockScreenBackground3@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?HandleNotification@LockScreenBackground3@Personalization@SystemSettings@@UEAAXW4ColorNotification@23@@Z @ 0x18013E4B0 (-HandleNotification@LockScreenBackground3@Personalization@SystemSettings@@UEAAXW4ColorNotificati.c)
 *     ?HandleNotification@LockScreenBackground3@Personalization@SystemSettings@@UEAAXW4LockScreenNotification@23@@Z @ 0x18013E4F0 (-HandleNotification@LockScreenBackground3@Personalization@SystemSettings@@UEAAXW4LockScreenNotif.c)
 *     ?get_IsApplicable@LockScreenBackground3@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180140AB0 (-get_IsApplicable@LockScreenBackground3@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180022C64 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18013D80C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@AEAA-.c)
 */

_UNKNOWN **wil::details::FeatureImpl<__WilFeatureTraits_Feature_ALB>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        __int64 a3,
        ...)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v4 = a2;
  LODWORD(v5) = *(_DWORD *)Feature_ALB__descriptor;
  if ( (*(_DWORD *)Feature_ALB__descriptor & 4) == 0 )
  {
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_ALB>::GetCachedFeatureEnabledState(a1, &v7);
    v7 = v5;
  }
  LODWORD(v8) = 0;
  WORD2(v8) = 3;
  return wil::details::ReportUsageToService(
           (__int64)a1 + 8,
           0x1B7D95Cu,
           ((unsigned int)v5 >> 10) & 1,
           ((unsigned int)v5 >> 11) & 1,
           (__int64)va,
           v4,
           3u);
}
