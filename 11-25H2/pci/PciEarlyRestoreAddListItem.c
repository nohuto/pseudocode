/*
 * XREFs of PciEarlyRestoreAddListItem @ 0x140074D18
 * Callers:
 *     PciDevice_DeviceUsageNotification @ 0x140074AD0 (PciDevice_DeviceUsageNotification.c)
 *     PciGetDebugPorts @ 0x14008A518 (PciGetDebugPorts.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciEarlyRestoreAddListItem(int a1, _DWORD *a2, int a3)
{
  unsigned int v6; // ebx
  PVOID *i; // r9
  _DWORD *Pool2; // rax
  _QWORD *v10; // rdx
  _QWORD *v11; // rax

  KeEnterCriticalRegion();
  v6 = 0;
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  for ( i = (PVOID *)PciEarlyRestoreList; i != &PciEarlyRestoreList; i = (PVOID *)*i )
  {
    if ( *((_DWORD *)i + 4) == a1
      && (((unsigned __int8)*a2 ^ *((_BYTE *)i + 20)) & 0x1F) == 0
      && (((unsigned __int8)*a2 ^ (unsigned __int8)*((_DWORD *)i + 5)) & 0xE0) == 0 )
    {
      *((_DWORD *)i + 6) |= a3;
LABEL_8:
      KeSetEvent(&PciGlobalLock, 0, 0);
      KeLeaveCriticalRegion();
      return v6;
    }
  }
  Pool2 = (_DWORD *)ExAllocatePool2(64LL, 32LL, 1114202960LL);
  v10 = Pool2;
  if ( !Pool2 )
  {
    v6 = -1073741670;
    goto LABEL_8;
  }
  Pool2[4] = a1;
  Pool2[5] = *a2;
  Pool2[6] = a3;
  v11 = PciEarlyRestoreList;
  if ( *((PVOID **)PciEarlyRestoreList + 1) != &PciEarlyRestoreList )
    __fastfail(3u);
  *v10 = PciEarlyRestoreList;
  v10[1] = &PciEarlyRestoreList;
  v11[1] = v10;
  PciEarlyRestoreList = v10;
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
