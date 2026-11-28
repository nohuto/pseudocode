/*
 * XREFs of PmIoctlPerformance @ 0x140027590
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00 (-PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmPerfCounterIdleUpdate @ 0x140003F90 (PmPerfCounterIdleUpdate.c)
 *     memset @ 0x140012BC0 (memset.c)
 *     PmWmiCounterEnable @ 0x140023670 (PmWmiCounterEnable.c)
 */

int __fastcall PmIoctlPerformance(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  unsigned int v3; // esi
  __int64 v4; // rbx
  int v6; // r15d
  _QWORD *v7; // rdi
  __int64 *v8; // rbp
  __int64 v9; // rbp
  int v10; // r12d
  ULONG64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx
  int result; // eax
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+30h] [rbp-98h] BYREF
  int v16; // [rsp+D0h] [rbp+8h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+D8h] [rbp+10h] BYREF

  v2 = a2[23];
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 64);
  v16 = 0;
  v6 = 0;
  if ( *(_DWORD *)(v2 + 8) < 0x58u )
    return -1073741789;
  v7 = (_QWORD *)a2[3];
  if ( *(_BYTE *)(v4 + 704) )
  {
    v8 = (__int64 *)(v4 + 720);
LABEL_4:
    v9 = *v8;
    v10 = *(_DWORD *)(v4 + 168);
    memset(v7, 0, 0x58uLL);
    KeWaitForSingleObject((PVOID)v9, Executive, 0, 0, 0LL);
    *((_DWORD *)v7 + 12) = *(_DWORD *)(v9 + 64);
    QpcTimeStamp = 0LL;
    v11 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    PmPerfCounterIdleUpdate(v9, v11, 0, 0);
    PmPerfCounterIdleUpdate(v9, v11, 0, 1);
    if ( *(_DWORD *)(v9 + 60) )
    {
      do
      {
        v12 = v3++;
        v13 = *(_QWORD *)(*(_QWORD *)(v9 + 72) + 8 * v12);
        *v7 += *(_QWORD *)v13;
        v7[1] += *(_QWORD *)(v13 + 8);
        *((_DWORD *)v7 + 10) += *(_DWORD *)(v13 + 48);
        *((_DWORD *)v7 + 11) += *(_DWORD *)(v13 + 52);
        *((_DWORD *)v7 + 13) += *(_DWORD *)(v13 + 60);
        v7[2] += *(_QWORD *)(v13 + 16);
        v7[3] += *(_QWORD *)(v13 + 24);
        v7[4] += *(_QWORD *)(v13 + 40);
      }
      while ( v3 < *(_DWORD *)(v9 + 60) );
    }
    v7[7] = MEMORY[0xFFFFF78000000014];
    KeReleaseMutex((PRKMUTEX)v9, 0);
    *((_DWORD *)v7 + 16) = v10;
    result = v6;
    *(_OWORD *)((char *)v7 + 68) = *(_OWORD *)L"Partmgr ";
    a2[7] = 88LL;
    return result;
  }
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[0].Name = (PWSTR)L"EnableCounterForIoctl";
  QueryTable[0].Flags = 288;
  QueryTable[0].EntryContext = &v16;
  QueryTable[0].DefaultType = 0x4000000;
  result = RtlQueryRegistryValuesEx(1u, Path, QueryTable, 0LL, 0LL);
  if ( result >= 0 )
  {
    if ( v16 != 1 )
      return -1073741808;
    v8 = (__int64 *)(v4 + 720);
    result = PmWmiCounterEnable(v4 + 720);
    v6 = result;
    *(_BYTE *)(v4 + 704) = result >= 0;
    if ( result >= 0 )
      goto LABEL_4;
  }
  return result;
}
