/*
 * XREFs of MiFreeBootDriverInitializationCode
 * Callers:
 *     <none>
 * Callees:
 *     MiFreeDriverInitialization
 */

__int64 __fastcall MiFreeBootDriverInitializationCode(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 104) & 0x40000000) == 0 )
  {
    MiFreeDriverInitialization(a1);
  }
  return 0LL;
}
