/*
 * XREFs of ExtEnvFreeMemory
 * Callers:
 *     DmrFreeRmrrTree
 *     HalpIvtCreateReservedDevice
 *     HalpIvtLegacyProcessDrhdEntry
 *     HalpIvtProcessDrhdEntry
 *     HsaAllocateRemappingTableEntry
 *     HsaCreateDevice
 *     HsaDeleteDevice
 *     HsaFreePasidTables
 *     HsaFreeRemappingTableEntry
 *     IvtAllocateDevice
 *     IvtCreateDevice
 *     IvtDeleteDevice
 *     IvtFreeScalableModePasidTables
 * Callees:
 *     HalpMmAllocCtxFree
 *     HalpMmIsInsideHalVa
 */

void __fastcall ExtEnvFreeMemory(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // r10
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  LOBYTE(v4) = 0;
  if ( (int)HalpMmIsInsideHalVa(a2, (bool *)&v4) >= 0 && !(_BYTE)v4 )
  {
    HalpMmAllocCtxFree(v2, v3);
  }
}
