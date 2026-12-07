/*
 * XREFs of MiObtainSystemVa
 * Callers:
 *     MiExpandPtes
 *     MiExpandSystemCache
 *     MiGetPageTablesForLargeMap
 *     MiInitializeSystemPtes
 *     MiReserveDriverPtes
 *     MiReservePoolMemory
 * Callees:
 *     MiObtainDynamicVa
 *     MiSystemVaToDynamicBitmap
 */

unsigned __int64 __fastcall MiObtainSystemVa(__int64 a1, int a2)
{
  __int64 *v2; // rax
  unsigned int v3; // edx
  unsigned int v4; // r9d

  v2 = MiSystemVaToDynamicBitmap(a2);
  return MiObtainDynamicVa(v2, v4, v3);
}
