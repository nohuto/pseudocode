/*
 * XREFs of Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GrepSecureVirtualMemory@@YAPEAXPEAX_KI@Z
 *     ?HmgAllocateSecureUserMemory@@YAPEAXPEAPEAX@Z
 *     ?HmgFreeAllocateSecureUserMemory@@YAXPEAX0@Z
 *     GdiProcessCallout
 * Callees:
 *     Feature_Servicing_GdiMsrc99105__private_IsEnabledFallback
 */

__int64 Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_GdiMsrc99105__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_GdiMsrc99105__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_GdiMsrc99105__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_GdiMsrc99105__private_featureState,
             3);
  }
}
