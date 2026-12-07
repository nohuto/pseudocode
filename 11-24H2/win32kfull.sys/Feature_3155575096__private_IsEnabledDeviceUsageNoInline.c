/*
 * XREFs of Feature_3155575096__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?draw_clrt_nf_ntb_o_to_temp_start@@YAXPEAU_GLYPHPOS@@KPEAEKKKK@Z
 * Callees:
 *     Feature_3155575096__private_IsEnabledFallback
 */

__int64 Feature_3155575096__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3155575096__private_featureState & 0x10) != 0 )
  {
    return Feature_3155575096__private_featureState & 1;
  }
  else
  {
    return Feature_3155575096__private_IsEnabledFallback((unsigned int)Feature_3155575096__private_featureState, 3);
  }
}
