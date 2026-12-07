/*
 * XREFs of AcpiPccInterruptSupported
 * Callers:
 *     AcpiPccInitTypeLegacySubspace
 * Callees:
 *     <none>
 */

char __fastcall AcpiPccInterruptSupported(__int64 a1)
{
  char v1; // dl

  v1 = 1;
  if ( (unsigned __int8)(*(_BYTE *)a1 - 1) <= 1u
    || (unsigned __int8)(*(_BYTE *)a1 - 5) <= 0xF9u
    || (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    return 0;
  }
  return v1;
}
