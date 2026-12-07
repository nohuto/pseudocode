/*
 * XREFs of RaidEvaluateDsmLedState
 * Callers:
 *     NvmeDsmGetSupportedLedState
 *     NvmeDsmQuerySupportedFunctionForLedState
 *     RaidDsmGetLedState
 *     RaidDsmGetSupportedLedState
 *     RaidDsmQuerySupportedFunctionForLedState
 *     RaidDsmSetLedState
 * Callees:
 *     memcpy_s
 *     memset_0
 *     RaidAllocatePool
 *     RaidSyncAcpiEvalMethod
 */

__int64 __fastcall RaidEvaluateDsmLedState(PDEVICE_OBJECT DeviceObject, int a2, int a3, LARGE_INTEGER *a4, ULONG *Src)
{
  ULONG *v5; // rsi
  char *Pool; // rax
  void *v11; // rbx
  char *v13; // rax
  int v14; // edi
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF

  v5 = Src;
  LODWORD(v15) = 0;
  memset_0(a4, 0, *Src);
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x40uLL, 0x43416152u, DeviceObject);
  v11 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  *(_DWORD *)Pool = 1130980673;
  *((_DWORD *)Pool + 3) = 4;
  *((_DWORD *)Pool + 1) = 1297302623;
  *((_DWORD *)Pool + 2) = 64;
  *((_DWORD *)Pool + 4) = 1048578;
  LODWORD(Src) = a3;
  *(GUID *)(Pool + 20) = GUID_ACPI_DSM_PCI_SSD_LED_STATE;
  *((_DWORD *)Pool + 9) = 0x40000;
  *((_DWORD *)Pool + 10) = 1;
  *((_DWORD *)Pool + 11) = 0x40000;
  *((_DWORD *)Pool + 12) = a2;
  v13 = Pool + 52;
  *(_WORD *)v13 = 4;
  if ( a2 == 3 )
  {
    *((_WORD *)v13 + 1) = 8;
    *((_DWORD *)v13 + 1) = 262146;
    memcpy_s(v13 + 8, 4uLL, &Src, 4uLL);
  }
  else
  {
    *((_WORD *)v13 + 1) = 0;
  }
  v14 = RaidSyncAcpiEvalMethod(DeviceObject, v11, 0x40u, a4, *v5, &v15);
  if ( v14 >= 0 )
  {
    *v5 = v15;
  }
  ExFreePoolWithTag(v11, 'CAaR');
  return (unsigned int)v14;
}
