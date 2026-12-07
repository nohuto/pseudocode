/*
 * XREFs of NdisIfGetNetLuidFromInterfaceIndex
 * Callers:
 *     ?ndisIfEnumerateNsiObjects@@YAJPEAU_NDIS_ENUM_NSI_OBJECTS@@IPEAI@Z
 * Callees:
 *     <none>
 */

NDIS_STATUS __stdcall NdisIfGetNetLuidFromInterfaceIndex(NET_IFINDEX ifIndex, PNET_LUID pNetLuid)
{
  NDIS_STATUS v4; // ebx
  KIRQL v5; // al
  _QWORD *i; // rdx

  pNetLuid->Value = 0LL;
  v4 = -1071448021;
  v5 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  for ( i = (_QWORD *)ndisIfList; i != &ndisIfList; i = (_QWORD *)*i )
  {
    if ( *((_DWORD *)i - 307) == ifIndex )
    {
      v4 = 0;
      pNetLuid->Value = i[10];
      break;
    }
  }
  KeReleaseSpinLock(&ndisIfListLock, v5);
  return v4;
}
