/*
 * XREFs of UdpCreateAndActivateEndpointCreateRequestComplete @ 0x140157970
 * Callers:
 *     UdpTlProviderMessageCalloutRoutine @ 0x140083BF0 (UdpTlProviderMessageCalloutRoutine.c)
 * Callees:
 *     UdpActivateEndpoint @ 0x1400839E0 (UdpActivateEndpoint.c)
 *     UdpCloseEndpoint @ 0x1400856F8 (UdpCloseEndpoint.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall UdpCreateAndActivateEndpointCreateRequestComplete(PVOID P, __int64 a2, __int64 a3)
{
  if ( (int)a2 < 0 )
  {
    (*((void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))P + 2))(*((_QWORD *)P + 3), a2, 0LL, 0LL);
  }
  else if ( (int)UdpActivateEndpoint(
                   a3,
                   *((_QWORD *)P + 2),
                   *((_QWORD *)P + 3),
                   (__int64)P + 48,
                   *((_QWORD *)P + 4),
                   *((_QWORD *)P + 5)) < 0 )
  {
    UdpCloseEndpoint(a3, 0LL);
  }
  ExFreePoolWithTag(P, 0x57456455u);
}
