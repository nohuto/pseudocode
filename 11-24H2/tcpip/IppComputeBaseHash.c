/*
 * XREFs of IppComputeBaseHash @ 0x1400772F0
 * Callers:
 *     IppFindAlternateRoutesForPathAtDpc @ 0x140076FB4 (IppFindAlternateRoutesForPathAtDpc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppComputeBaseHash(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rax
  unsigned int v4; // r8d

  v3 = a3;
  v4 = *(_DWORD *)(a3 + a1 - 4);
  if ( a2 )
    return 1103515245 * (v4 & *(_DWORD *)(v3 + a2 - 4)) + 12345;
  else
    return 1103515245 * v4 + 12345;
}
