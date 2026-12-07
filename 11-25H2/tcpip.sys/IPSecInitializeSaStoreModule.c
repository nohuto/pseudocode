/*
 * XREFs of IPSecInitializeSaStoreModule
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     IPSecCreateHashTable
 *     WfpReportErrorIPSec
 */

__int64 IPSecInitializeSaStoreModule()
{
  __int64 HashTable; // rbx

  HashTable = IPSecCreateHashTable(
                2,
                (__int64)IPSecSASPIHashCalculationCallback,
                (__int64)IPSecSASPILookupComparisonCallback,
                &qword_14022D868);
  if ( !HashTable )
  {
    HashTable = IPSecCreateHashTable(
                  3,
                  (__int64)IPSecSALarvalHashCalculationCallback,
                  (__int64)IPSecSALarvalLookupComparisonCallback,
                  &qword_14022D8D0);
    if ( !HashTable )
    {
      HashTable = IPSecCreateHashTable(
                    4,
                    (__int64)IPSecSATrafficHashCalculationCallback,
                    (__int64)IPSecSATrafficLookupComparisonCallback,
                    qword_14022D980);
      if ( !HashTable )
      {
        HashTable = IPSecCreateHashTable(
                      5,
                      (__int64)IPSecSATrafficHashCalculationCallback,
                      (__int64)IPSecSATrafficLookupComparisonCallback,
                      &qword_14022D988);
        if ( !HashTable )
        {
          HashTable = IPSecCreateHashTable(
                        6,
                        (__int64)IPSecSATrafficHashCalculationCallback,
                        (__int64)IPSecSATrafficLookupComparisonCallback,
                        &qword_14022D990);
        }
      }
    }
  }
  if ( HashTable )
  {
    WfpReportErrorIPSec(HashTable, "IPSecInitializeSaStoreModule", 153LL);
  }
  return HashTable;
}
