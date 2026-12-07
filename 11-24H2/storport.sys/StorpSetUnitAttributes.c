/*
 * XREFs of StorpSetUnitAttributes
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidAdapterFindUnit
 *     RaMiniportGetRaidAdapter
 */

__int64 __fastcall StorpSetUnitAttributes(__int64 a1, __int64 a2, unsigned int a3)
{
  char v3; // bl
  _BYTE *v4; // rcx
  __int64 v6; // rdx
  __int64 RaidAdapter; // r8
  __int64 *Unit; // rax
  int v9; // ecx
  unsigned __int8 v10; // r8
  int v11; // ecx
  int v12; // [rsp+40h] [rbp+18h]

  HIBYTE(v12) = 0;
  v3 = a3;
  if ( a3 >= 0x10 )
  {
    return 3238002694LL;
  }
  v4 = *(_BYTE **)(a1 - 16);
  if ( (v4[248] & 1) != 0 )
  {
    return 3238002690LL;
  }
  RaidAdapter = RaMiniportGetRaidAdapter(v4);
  if ( !RaidAdapter )
  {
    return 3238002694LL;
  }
  if ( !v6 )
  {
    return 3238002694LL;
  }
  if ( *(_WORD *)v6 != 1 )
  {
    return 3238002694LL;
  }
  if ( *(_DWORD *)(v6 + 4) < 4u )
  {
    return 3238002694LL;
  }
  LOWORD(v12) = *(_WORD *)(v6 + 8);
  BYTE2(v12) = *(_BYTE *)(v6 + 10);
  Unit = RaidAdapterFindUnit(RaidAdapter, v12);
  if ( !Unit )
  {
    return 3238002694LL;
  }
  v9 = *((_DWORD *)Unit + 488);
  v10 = 2 * v3;
  v11 = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(2 * v3)) & 2 ^ ((unsigned __int8)(v9 ^ (v9 ^ v10) & 2) ^ v10) & 4 ^ (v10 ^ (unsigned __int8)(v9 ^ (v9 ^ v10) & 2 ^ (v9 ^ (v9 ^ v10) & 2 ^ v10) & 4)) & 8;
  *((_DWORD *)Unit + 488) = v11 ^ ((unsigned __int8)v11 ^ (unsigned __int8)(8 * v3)) & 0x40;
  return 0LL;
}
