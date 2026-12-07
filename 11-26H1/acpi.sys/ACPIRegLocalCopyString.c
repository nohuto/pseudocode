/*
 * XREFs of ACPIRegLocalCopyString
 * Callers:
 *     ACPIRegDumpAcpiTable
 *     ACPIRegGetTableFromSimulatorRegistryEntry
 *     ACPIRegReadAMLRegistryEntry
 *     PnpiUpdateForceActiveBothInterrupts
 * Callees:
 *     <none>
 */

_BYTE *__fastcall ACPIRegLocalCopyString(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 i; // r9
  char v4; // r10
  char v5; // al
  _BYTE *result; // rax

  for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
  {
    v4 = *(_BYTE *)(a2 + i);
    if ( !v4 )
    {
      break;
    }
    v5 = *(_BYTE *)(a2 + i);
    if ( v4 == 32 )
    {
      v5 = 95;
    }
    *(_BYTE *)(a1 + i) = v5;
  }
  result = (_BYTE *)(a1 + (unsigned int)i);
  *result = 0;
  return result;
}
