/*
 * XREFs of Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline @ 0x14013D558
 * Callers:
 *     UdpConnectRedirectCallbackContinue @ 0x1400F7AF0 (UdpConnectRedirectCallbackContinue.c)
 *     UdpConnectRedirect @ 0x14012AAC0 (UdpConnectRedirect.c)
 *     CreateUdpConnectRedirectCallbackContext @ 0x14013D3B0 (CreateUdpConnectRedirectCallbackContext.c)
 * Callees:
 *     Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledFallback @ 0x14013D590 (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledFallback.c)
 */

__int64 Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 0x10) != 0 )
    return Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 1;
  else
    return Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState,
             3LL);
}
