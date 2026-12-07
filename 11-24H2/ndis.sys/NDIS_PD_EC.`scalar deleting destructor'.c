/*
 * XREFs of ??_GNDIS_PD_EC@@QEAAPEAXI@Z
 * Callers:
 *     ?NdisPDStartEC@@YAJPEAUPD_CLIENT_HANDLE__@@PEAPEAUPD_EC_HANDLE__@@@Z
 *     ?NdisPDStopEC@@YAXPEAUPD_EC_HANDLE__@@@Z
 * Callees:
 *     <none>
 */

char *__fastcall NDIS_PD_EC::`scalar deleting destructor'(char *P)
{
  RtlFreeUnicodeString((PUNICODE_STRING)(P + 40));
  if ( P )
  {
    ExFreePoolWithTag(P, 'eADN');
  }
  return P;
}
