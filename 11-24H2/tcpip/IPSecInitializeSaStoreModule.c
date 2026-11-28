/*
 * XREFs of IPSecInitializeSaStoreModule @ 0x14026A574
 * Callers:
 *     IPSecInitAllModules @ 0x1402653C0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecCreateHashTable @ 0x14026A0EC (IPSecCreateHashTable.c)
 */

__int64 IPSecInitializeSaStoreModule()
{
  __int64 HashTable; // rbx

  HashTable = IPSecCreateHashTable(
                2,
                (__int64)IPSecSASPIHashCalculationCallback,
                (__int64)IPSecSASPILookupComparisonCallback,
                &qword_14022DA00);
  if ( !HashTable )
  {
    HashTable = IPSecCreateHashTable(
                  3,
                  (__int64)IPSecSALarvalHashCalculationCallback,
                  (__int64)IPSecSALarvalLookupComparisonCallback,
                  &qword_14022DA08);
    if ( !HashTable )
    {
      HashTable = IPSecCreateHashTable(
                    4,
                    (__int64)IPSecSATrafficHashCalculationCallback,
                    (__int64)IPSecSATrafficLookupComparisonCallback,
                    &qword_14022DA10);
      if ( !HashTable )
      {
        HashTable = IPSecCreateHashTable(
                      5,
                      (__int64)IPSecSATrafficHashCalculationCallback,
                      (__int64)IPSecSATrafficLookupComparisonCallback,
                      &qword_14022DA18);
        if ( !HashTable )
          HashTable = IPSecCreateHashTable(
                        6,
                        (__int64)IPSecSATrafficHashCalculationCallback,
                        (__int64)IPSecSATrafficLookupComparisonCallback,
                        &qword_14022DA20);
      }
    }
  }
  if ( HashTable )
    WfpReportErrorIPSec(HashTable, "IPSecInitializeSaStoreModule", 153LL);
  return HashTable;
}
