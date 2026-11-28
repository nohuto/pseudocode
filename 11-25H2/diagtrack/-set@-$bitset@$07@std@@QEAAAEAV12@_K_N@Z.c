/*
 * XREFs of ?set@?$bitset@$07@std@@QEAAAEAV12@_K_N@Z @ 0x1800EED60
 * Callers:
 *     ?GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z @ 0x18016153C (-GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::bitset<8>::set(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v3; // r10
  int v4; // eax
  int v5; // edx
  int v6; // edx

  v3 = a2 >> 5;
  v4 = 1 << (a2 & 0x1F);
  v5 = *(_DWORD *)(a1 + 4 * (a2 >> 5));
  if ( a3 )
    v6 = v4 | v5;
  else
    v6 = ~v4 & v5;
  *(_DWORD *)(a1 + 4 * v3) = v6;
  return a1;
}
