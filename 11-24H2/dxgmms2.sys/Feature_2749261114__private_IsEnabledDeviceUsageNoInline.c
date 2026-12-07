/*
 * XREFs of Feature_2749261114__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?OfferOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_D3DKMT_OFFER_PRIORITY@@U_D3DKMT_OFFER_FLAGS@@@Z
 *     ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 * Callees:
 *     Feature_2749261114__private_IsEnabledFallback
 */

__int64 Feature_2749261114__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2749261114__private_featureState & 0x10) != 0 )
  {
    return Feature_2749261114__private_featureState & 1;
  }
  else
  {
    return Feature_2749261114__private_IsEnabledFallback((unsigned int)Feature_2749261114__private_featureState, 3);
  }
}
