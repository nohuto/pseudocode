/*
 * XREFs of UdpConnectRedirectCallbackContinue @ 0x1400F7D90
 * Callers:
 *     UdpConnectRedirectCallback @ 0x1400F7CB0 (UdpConnectRedirectCallback.c)
 * Callees:
 *     UdpSetDestinationEndpoint @ 0x14001FF50 (UdpSetDestinationEndpoint.c)
 *     UdpDereferenceEndpoint @ 0x1400833A0 (UdpDereferenceEndpoint.c)
 *     DestroyUdpConnectRedirectCallbackContext @ 0x1400F7E60 (DestroyUdpConnectRedirectCallbackContext.c)
 *     Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline @ 0x14013D6E4 (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline.c)
 *     ReleaseUdpConnectRedirectCallbackContext @ 0x1401419B8 (ReleaseUdpConnectRedirectCallbackContext.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UdpConnectRedirectCallbackContinue(PVOID P, int a2)
{
  unsigned int v2; // eax
  int IsEnabledDeviceUsageNoInline; // eax

  v2 = a2;
  if ( a2 >= 0 )
    v2 = UdpSetDestinationEndpoint(*((PKSPIN_LOCK *)P + 4), *((__int16 **)P + 3), 1);
  if ( *((_QWORD *)P + 1) )
    (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))P + 1))(*((_QWORD *)P + 2), v2, 0LL);
  UdpDereferenceEndpoint(*((_QWORD *)P + 4));
  if ( (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
    return ReleaseUdpConnectRedirectCallbackContext(P);
  else
    return DestroyUdpConnectRedirectCallbackContext(P);
}
