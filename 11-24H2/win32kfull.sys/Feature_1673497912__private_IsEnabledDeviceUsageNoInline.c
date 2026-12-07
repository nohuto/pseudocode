/*
 * XREFs of Feature_1673497912__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?QueryFonts@PUBLIC_PFTOBJ@@QEAAHPEAU_UNIVERSAL_FONT_ID@@KPEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     Feature_1673497912__private_IsEnabledFallback
 */

__int64 Feature_1673497912__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1673497912__private_featureState & 0x10) != 0 )
  {
    return Feature_1673497912__private_featureState & 1;
  }
  else
  {
    return Feature_1673497912__private_IsEnabledFallback((unsigned int)Feature_1673497912__private_featureState, 3);
  }
}
