/*
 * XREFs of ??_GNDIS_PD_CLIENT@@QEAAPEAXI@Z
 * Callers:
 *     ?NdisPDCleanup@@YAXPEAUPD_CLIENT_HANDLE__@@@Z
 *     NdisPDStartup
 * Callees:
 *     <none>
 */

NDIS_PD_CLIENT *__fastcall NDIS_PD_CLIENT::`scalar deleting destructor'(NDIS_PD_CLIENT *this)
{
  if ( this )
  {
    ExFreePoolWithTag(this, 'cADN');
  }
  return this;
}
