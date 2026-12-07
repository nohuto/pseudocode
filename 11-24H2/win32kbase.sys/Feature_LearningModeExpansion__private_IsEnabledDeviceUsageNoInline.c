/*
 * XREFs of Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CanPerformUIOperation@tagPROCESSINFO@@QEBA_NW4UIOperation@@@Z
 *     ?GrepCreateCompatibleDC@@YAPEAUHDC__@@AEAVOPTAPIDCOBJ@@@Z
 *     ?InitProcessUipiInfo@tagPROCESSINFO@@QEAAJPEAXK@Z
 *     IsHandleEntrySecure
 *     NtGdiCreateMetafileDC
 *     NtUserGetDC
 *     NtUserSystemParametersInfo
 *     UserGetDesktopDC
 *     Win32JobObject::_anonymous_namespace_::ConfigureProcessRestrictions
 * Callees:
 *     Feature_LearningModeExpansion__private_IsEnabledFallback
 */

__int64 Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_LearningModeExpansion__private_featureState & 0x10) != 0 )
  {
    return Feature_LearningModeExpansion__private_featureState & 1;
  }
  else
  {
    return Feature_LearningModeExpansion__private_IsEnabledFallback(
             (unsigned int)Feature_LearningModeExpansion__private_featureState,
             3);
  }
}
