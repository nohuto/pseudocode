/*
 * XREFs of ?GetTargetProperty@CGenericMarshaler@DirectComposition@@UEBAPEBUResPropInfo@2@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTargetProperty@CResourceMarshaler@DirectComposition@@UEBAPEBUResPropInfo@2@I@Z
 *     Feature_2795655483__private_IsEnabledDeviceUsageNoInline
 */

const struct DirectComposition::ResPropInfo *__fastcall DirectComposition::CGenericMarshaler::GetTargetProperty(
        DirectComposition::CGenericMarshaler *this,
        int a2)
{
  if ( (unsigned int)Feature_2795655483__private_IsEnabledDeviceUsageNoInline() )
  {
    return 0LL;
  }
  else
  {
    return DirectComposition::CResourceMarshaler::GetTargetProperty(this, a2);
  }
}
