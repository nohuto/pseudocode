/*
 * XREFs of HalpInitializeNMI
 * Callers:
 *     HalpInitializeErrSrc
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpInitializeNMI(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 8) == 3 )
  {
    dword_140E102C4 = 1;
    HalpNmiInfo = *(_DWORD *)(a2 + 28);
    dword_140E102C8 = 0;
  }
  return 0LL;
}
