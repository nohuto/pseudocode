/*
 * XREFs of IppStartLocalityModule
 * Callers:
 *     <none>
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 IppStartLocalityModule()
{
  __int64 v0; // r8
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+48h] [rbp+10h] BYREF

  if ( _InterlockedCompareExchange(&dword_14022D890, 1, 0) )
  {
    return 0LL;
  }
  HashTable = &stru_14022D898;
  dword_14022D8C0 = 0;
  if ( RtlCreateHashTable(&HashTable, 0, 0) )
  {
    KeInitializeSpinLock(&qword_14022D8C8);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v2 = 0LL;
    dword_14022D870 = 2;
    IppDeferNetworkStateUpdateProcessing(&v2, -1, 0LL, 2, 0LL);
    _InterlockedAdd(&IpModuleStatus, 0x40u);
    return 0LL;
  }
  if ( unk_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v0,
      L"locality table (IPNG)");
  }
  RtlDeleteHashTable(HashTable);
  _InterlockedExchange(&dword_14022D890, 0);
  return 3221225626LL;
}
