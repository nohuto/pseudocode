/*
 * XREFs of NdisIfGetInterfaceIndexFromNetLuid
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NDIS_STATUS __stdcall NdisIfGetInterfaceIndexFromNetLuid(NET_LUID NetLuid, PNET_IFINDEX pIfIndex)
{
  NDIS_STATUS v4; // edi
  KIRQL v5; // r8
  _QWORD *i; // rax

  *pIfIndex = 0;
  v4 = -1071448021;
  v5 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  for ( i = (_QWORD *)ndisIfList; i != &ndisIfList; i = (_QWORD *)*i )
  {
    if ( i[10] == NetLuid.Value )
    {
      if ( i != (_QWORD *)1232 )
      {
        v4 = 0;
        *pIfIndex = *((_DWORD *)i - 307);
      }
      break;
    }
    if ( i[10] > NetLuid.Value )
    {
      break;
    }
  }
  KeReleaseSpinLock(&ndisIfListLock, v5);
  return v4;
}
