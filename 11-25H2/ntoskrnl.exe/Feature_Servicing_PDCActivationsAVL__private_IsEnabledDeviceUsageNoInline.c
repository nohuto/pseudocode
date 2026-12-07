/*
 * XREFs of Feature_Servicing_PDCActivationsAVL__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Pdcv2ActivationClientActivate
 *     Pdcv2ActivationClientDeactivate
 *     Pdcv2ActivationClientRegister
 *     Pdcv2pActivationClientCallback
 * Callees:
 *     Feature_Servicing_PDCActivationsAVL__private_IsEnabledFallback
 */

__int64 Feature_Servicing_PDCActivationsAVL__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_PDCActivationsAVL__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_PDCActivationsAVL__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_PDCActivationsAVL__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_PDCActivationsAVL__private_featureState,
             3LL);
  }
}
