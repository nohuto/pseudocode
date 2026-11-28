/*
 * XREFs of IN6_IS_ADDR_TEREDO @ 0x14007FD00
 * Callers:
 *     InetFilterIndicationBySessionInformationAf @ 0x140026950 (InetFilterIndicationBySessionInformationAf.c)
 *     UdpPortPoolReferenceFunction @ 0x14007EC50 (UdpPortPoolReferenceFunction.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x14007FC10 (IpNlpFilterIndicationBySessionInformation.c)
 *     IPsecStartOffloadWorker @ 0x14018A270 (IPsecStartOffloadWorker.c)
 *     Fl6tMapAddress @ 0x1401A3D00 (Fl6tMapAddress.c)
 *     IPSecIsOffloadStateValid @ 0x14026DCE0 (IPSecIsOffloadStateValid.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_TEREDO(_DWORD *a1)
{
  return *a1 == *(_DWORD *)in6addr_teredoprefix.u.Byte || *a1 == *(_DWORD *)in6addr_teredoprefix_old.u.Byte;
}
