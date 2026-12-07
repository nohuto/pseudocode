/*
 * XREFs of UdpConnectRedirectCallbackContinue
 * Callers:
 *     UdpConnectRedirectCallback
 * Callees:
 *     _guard_dispatch_icall
 *     DestroyUdpConnectRedirectCallbackContext
 *     Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline
 *     ReleaseUdpConnectRedirectCallbackContext
 *     UdpDereferenceEndpoint
 *     UdpSetDestinationEndpoint
 */

void __fastcall UdpConnectRedirectCallbackContinue(volatile signed __int64 *P, int a2)
{
  unsigned int v2; // eax
  int IsEnabledDeviceUsageNoInline; // eax

  v2 = a2;
  if ( a2 >= 0 )
  {
    v2 = UdpSetDestinationEndpoint(*((PKSPIN_LOCK *)P + 4), *((SOCKADDR **)P + 3), 1);
  }
  if ( *((_QWORD *)P + 1) )
  {
    (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))P + 1))(*((_QWORD *)P + 2), v2, 0LL);
  }
  UdpDereferenceEndpoint(*((_QWORD *)P + 4));
  if ( (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    ReleaseUdpConnectRedirectCallbackContext(P);
  }
  else
  {
    DestroyUdpConnectRedirectCallbackContext(P);
  }
}
