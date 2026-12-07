/*
 * XREFs of IN6_IS_ADDR_TEREDO
 * Callers:
 *     Fl6tMapAddress
 *     InetFilterIndicationBySessionInformationAf
 *     IpNlpFilterIndicationBySessionInformation
 *     IPSecIsOffloadStateValid
 *     IPsecStartOffloadWorker
 *     UdpPortPoolReferenceFunction
 * Callees:
 *     <none>
 */

BOOLEAN IN6_IS_ADDR_TEREDO(const IN6_ADDR *a)
{
  return *(_DWORD *)a->u.Byte == *(_DWORD *)in6addr_teredoprefix.u.Byte
      || *(_DWORD *)a->u.Byte == *(_DWORD *)in6addr_teredoprefix_old.u.Byte;
}
