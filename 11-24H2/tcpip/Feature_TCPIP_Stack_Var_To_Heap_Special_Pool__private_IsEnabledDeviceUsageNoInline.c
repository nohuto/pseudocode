/*
 * XREFs of Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledDeviceUsageNoInline @ 0x14013D504
 * Callers:
 *     CreateUdpConnectRedirectCallbackContext @ 0x14013D3B0 (CreateUdpConnectRedirectCallbackContext.c)
 * Callees:
 *     Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledFallback @ 0x14013D53C (Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledFallback.c)
 */

__int64 Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_featureState & 0x10) != 0 )
    return Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_featureState & 1;
  else
    return Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_featureState,
             3LL);
}
