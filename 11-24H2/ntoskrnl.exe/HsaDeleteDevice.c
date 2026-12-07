/*
 * XREFs of HsaDeleteDevice
 * Callers:
 *     <none>
 * Callees:
 *     ExtEnvFreeMemory
 *     HsaFreePasidTables
 */

void __fastcall HsaDeleteDevice(__int64 a1, unsigned __int64 a2)
{
  KSPIN_LOCK *v3; // rdx
  __int64 v4; // rcx

  v3 = *(KSPIN_LOCK **)(a2 + 48);
  if ( v3 )
  {
    HsaFreePasidTables(a1, v3);
  }
  ExtEnvFreeMemory(a1, *(_QWORD *)(a2 + 40));
  ExtEnvFreeMemory(v4, a2);
}
