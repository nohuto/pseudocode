/*
 * XREFs of PpmAllocWmiEvent
 * Callers:
 *     PpmFireWmiEvent
 *     PpmWmiFireIdleAccountingEvent
 * Callees:
 *     ExAllocatePool2
 *     IoWMIDeviceObjectToProviderId
 */

char *__fastcall PpmAllocWmiEvent(PDEVICE_OBJECT DeviceObject, __int128 *a2, int a3)
{
  int v3; // esi
  char *Pool2; // rbx
  __int128 v8; // xmm0

  v3 = a3 + 64;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(a3 + 64), 'wMPP');
  if ( Pool2 )
  {
    *((_QWORD *)Pool2 + 2) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_DWORD *)Pool2 = v3;
    *((_DWORD *)Pool2 + 1) = IoWMIDeviceObjectToProviderId(DeviceObject);
    v8 = *a2;
    *((_DWORD *)Pool2 + 11) = 138;
    *((_DWORD *)Pool2 + 14) = 64;
    *(_OWORD *)(Pool2 + 24) = v8;
    *((_DWORD *)Pool2 + 15) = a3;
  }
  return Pool2;
}
