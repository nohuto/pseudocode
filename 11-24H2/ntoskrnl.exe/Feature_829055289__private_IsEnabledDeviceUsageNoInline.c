/*
 * XREFs of Feature_829055289__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtAddAtomEx
 *     NtDeleteAtom
 *     NtFindAtom
 *     NtQueryInformationAtom
 *     SeCaptureAtomTableCallout
 * Callees:
 *     Feature_829055289__private_IsEnabledFallback
 */

__int64 Feature_829055289__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_829055289__private_featureState & 0x10) != 0 )
  {
    return Feature_829055289__private_featureState & 1;
  }
  else
  {
    return Feature_829055289__private_IsEnabledFallback((unsigned int)Feature_829055289__private_featureState, 3);
  }
}
