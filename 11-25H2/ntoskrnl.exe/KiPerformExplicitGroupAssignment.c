/*
 * XREFs of KiPerformExplicitGroupAssignment
 * Callers:
 *     KiPerformGroupConfiguration
 * Callees:
 *     __security_check_cookie
 *     KiQueryProximityNode
 */

char __fastcall KiPerformExplicitGroupAssignment(_DWORD *a1, int a2)
{
  unsigned __int16 v2; // bx
  int v3; // esi
  _DWORD *v4; // rdi
  unsigned __int16 i; // dx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbp
  unsigned __int16 j; // dx
  __int64 v11; // r9
  __int16 v12; // ax
  __int64 v13; // rdx
  int v14; // eax
  int *v15; // rdi
  __int64 k; // rcx
  unsigned __int16 m; // cx
  char v18; // al
  __int64 v19; // r8
  unsigned int v20; // edi
  unsigned int v21; // eax
  _DWORD *v22; // rcx
  _WORD v24[8]; // [rsp+20h] [rbp-B8h] BYREF
  _DWORD v25[32]; // [rsp+30h] [rbp-A8h] BYREF

  v2 = 0;
  v3 = a2;
  v24[0] = 0;
  v4 = a1;
  if ( !a1 || a2 != *a1 )
  {
    return 0;
  }
  for ( i = 0; i < (unsigned __int16)KiSubNodeCount; *(_WORD *)(v8 + 8 * v7 + 6) = -1 )
  {
    v6 = i++;
    v7 = 3 * v6;
    v8 = KiSubNodeConfigBlock;
    *(_BYTE *)(KiSubNodeConfigBlock + 8 * v7 + 5) &= ~1u;
  }
  v9 = 32LL;
  while ( v3 )
  {
    --v3;
    if ( (unsigned int)KiQueryProximityNode((unsigned int)v4[1], (__int64)v24) )
    {
      return 0;
    }
    v4 += 2;
    if ( *v4 >= 0x20u && *v4 != 0xFFFF )
    {
      return 0;
    }
    for ( j = 0; j < (unsigned __int16)KiSubNodeCount; ++j )
    {
      v11 = KiSubNodeConfigBlock;
      if ( *(_WORD *)(*((_QWORD *)&KeNodeBlock + *(unsigned __int16 *)(KiSubNodeConfigBlock + 24LL * j + 2)) + 2LL) == v24[0] )
      {
        v12 = *(_WORD *)v4;
        *(_BYTE *)(KiSubNodeConfigBlock + 24LL * j + 5) |= 1u;
        *(_WORD *)(v11 + 24LL * j + 6) = v12;
      }
    }
  }
  v13 = KiSubNodeConfigBlock;
  if ( *(_WORD *)(KiSubNodeConfigBlock + 6) == 0xFFFF )
  {
    return 0;
  }
  v14 = KiMaximumGroupSize;
  v15 = v25;
  for ( k = 32LL; k; --k )
  {
    *v15++ = v14;
  }
  for ( m = 0; m < (unsigned __int16)KiSubNodeCount; ++m )
  {
    v18 = *(_BYTE *)(v13 + 24LL * m + 5);
    if ( (v18 & 1) == 0 )
    {
      return 0;
    }
    v19 = *(unsigned __int16 *)(v13 + 24LL * m + 6);
    if ( (_WORD)v19 == 0xFFFF )
    {
      *(_BYTE *)(v13 + 24LL * m + 5) = v18 & 0xFE;
    }
    else
    {
      v20 = *(unsigned __int8 *)(v13 + 24LL * m + 4);
      v21 = v25[v19];
      if ( v21 < v20 )
      {
        return 0;
      }
      v25[v19] = v21 - v20;
    }
  }
  KiMaximumGroups = 0;
  v22 = v25;
  do
  {
    if ( *v22 < (unsigned int)KiMaximumGroupSize )
    {
      ++KiMaximumGroups;
    }
    ++v22;
    --v9;
  }
  while ( v9 );
  while ( v2 < (unsigned __int16)KeNumberNodes )
  {
    *(_BYTE *)(KiSubNodeConfigBlock + 24LL * v2++ + 5) |= 4u;
  }
  return 1;
}
