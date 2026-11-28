/*
 * XREFs of IppCleanupLocalityModule @ 0x14017F690
 * Callers:
 *     <none>
 * Callees:
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x14010BB38 (IppPersistAndDeleteLocationTableForNetwork.c)
 */

__int64 IppCleanupLocalityModule()
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v0; // rax
  LIST_ENTRY Linkage; // [rsp+30h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+40h] [rbp-38h] BYREF
  LARGE_INTEGER Interval; // [rsp+88h] [rbp+10h] BYREF

  if ( _InterlockedCompareExchange(&dword_14022D920, 0, 1) == 1 )
  {
    if ( _InterlockedDecrement(&dword_14022D900) != 1 )
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    dword_14022E37C = 0;
    Interval.QuadPart = -50000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    memset(&Enumerator, 0, sizeof(Enumerator));
    if ( dword_14022D950 )
    {
      RtlInitEnumerationHashTable(&stru_14022D928, &Enumerator);
      while ( 1 )
      {
        v0 = RtlEnumerateEntryHashTable(&stru_14022D928, &Enumerator);
        if ( !v0 )
          break;
        Linkage = v0[1].Linkage;
        IppPersistAndDeleteLocationTableForNetwork(v0, (__int128 *)&Linkage, 1);
      }
      RtlEndEnumerationHashTable(&stru_14022D928, &Enumerator);
    }
    RtlDeleteHashTable(&stru_14022D928);
  }
  return 0LL;
}
