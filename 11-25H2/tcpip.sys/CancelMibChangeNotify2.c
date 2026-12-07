/*
 * XREFs of CancelMibChangeNotify2
 * Callers:
 *     WfpUnregisterIfAddrChangeCallbacks
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall CancelMibChangeNotify2(HANDLE NotificationHandle)
{
  NTSTATUS v1; // esi
  unsigned int *v4; // rdi

  v1 = 0;
  if ( !NotificationHandle )
  {
    return 6;
  }
  v4 = (unsigned int *)((char *)NotificationHandle + 8);
  if ( *((_QWORD *)NotificationHandle + 2) )
  {
    v1 = NsiDeregisterChangeNotification((__int64)&NPI_MS_IPV4_MODULEID, *v4);
  }
  if ( *((_QWORD *)NotificationHandle + 3) )
  {
    v1 = NsiDeregisterChangeNotification((__int64)&NPI_MS_IPV6_MODULEID, *v4);
  }
  if ( *((_QWORD *)NotificationHandle + 4) )
  {
    v1 = NsiDeregisterChangeNotification((__int64)&NPI_MS_FL6T_MODULEID, *v4);
  }
  if ( *((_QWORD *)NotificationHandle + 5) )
  {
    v1 = NsiDeregisterChangeNotification((__int64)&NPI_MS_NDIS_MODULEID, *v4);
  }
  if ( *((_QWORD *)NotificationHandle + 6) )
  {
    v1 = STATUS_NOT_IMPLEMENTED;
  }
  ExFreePoolWithTag(NotificationHandle, 'paLN');
  return v1;
}
