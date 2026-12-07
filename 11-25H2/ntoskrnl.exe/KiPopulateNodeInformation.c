/*
 * XREFs of KiPopulateNodeInformation
 * Callers:
 *     KiPerformGroupConfiguration
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     KiQueryProximityNode
 *     MmGetChannelInformation
 */

int *__fastcall KiPopulateNodeInformation(_DWORD *a1, int *a2)
{
  unsigned __int16 v2; // ax
  unsigned __int16 v3; // bx
  int v4; // r13d
  int v5; // r14d
  unsigned __int16 v6; // di
  _WORD *v7; // rsi
  _DWORD *v8; // r15
  unsigned __int16 v9; // cx
  unsigned __int16 j; // di
  unsigned __int16 v11; // si
  __int64 v12; // r15
  unsigned __int16 k; // di
  int ChannelInformation; // eax
  unsigned int m; // ecx
  char v16; // r8
  PVOID v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  int *result; // rax
  int v21; // [rsp+30h] [rbp-28h] BYREF
  PVOID P; // [rsp+38h] [rbp-20h] BYREF
  size_t v23[3]; // [rsp+40h] [rbp-18h] BYREF
  int i; // [rsp+B0h] [rbp+58h] BYREF
  unsigned int v27; // [rsp+B8h] [rbp+60h] BYREF

  v2 = KeNumberNodes;
  v3 = 0;
  v27 = 0;
  v4 = 0;
  v21 = 0;
  v5 = 0;
  v23[0] = 0LL;
  v6 = 0;
  for ( i = 0; v6 < (unsigned __int16)KeNumberNodes; ++v6 )
  {
    v7 = (_WORD *)*((_QWORD *)&KeNodeBlock + v6);
    guard_dispatch_icall_no_overrides(v6, &i);
    v8 = v7 + 2;
    v7[4] = i;
    v4 += i;
    if ( KiNumaQueryProximityId )
    {
      guard_dispatch_icall_no_overrides(v6, v7 + 2, &v27);
      KiQueryProximityNode(v27, (__int64)(v7 + 1));
      if ( *v8 == v27 )
      {
        ++v5;
      }
    }
    else
    {
      v5 = 1;
      *v8 = 0;
      v7[1] = *v7;
    }
    v2 = KeNumberNodes;
  }
  if ( v2 > 1u )
  {
    KeNodeDistance = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * v2 * (unsigned int)v2, '  eK');
    if ( !KeNodeDistance )
    {
      KeBugCheckEx(0x32u, 0xFFFFFFFFC000009AuLL, 0LL, 0LL, 0LL);
    }
  }
  v9 = KeNumberNodes;
  for ( j = 0; j < v9; ++j )
  {
    v11 = 0;
    v12 = *((_QWORD *)&KeNodeBlock + j);
    if ( v9 )
    {
      do
      {
        guard_dispatch_icall_no_overrides(j, v11, &v21);
        *((_DWORD *)KeNodeDistance + v11 + j * (unsigned __int16)KeNumberNodes) = v21;
        if ( j != v11 && v21 != 0xFFFF )
        {
          *(_BYTE *)(v12 + 10) |= 4u;
        }
        v9 = KeNumberNodes;
        ++v11;
      }
      while ( v11 < (unsigned __int16)KeNumberNodes );
      v3 = 0;
    }
  }
  P = 0LL;
  for ( k = 0; k < (unsigned __int16)KeNumberNodes; ++k )
  {
    if ( **((_WORD **)&KeNodeBlock + k) == *(_WORD *)(*((_QWORD *)&KeNodeBlock + k) + 2LL) )
    {
      ChannelInformation = MmGetChannelInformation(0, k, &P, v23);
      if ( ChannelInformation < 0 )
      {
        KeBugCheckEx(0x32u, ChannelInformation, 0LL, 0LL, 0LL);
      }
      for ( m = 0; ; ++m )
      {
        v16 = 1;
        if ( m >= v23[0] / 0x28 )
        {
          break;
        }
        if ( *((_QWORD *)P + 5 * m + 1) )
        {
          v16 = 0;
          break;
        }
      }
      v17 = P;
      *(_BYTE *)(*((_QWORD *)&KeNodeBlock + k) + 10LL) = v16 | *(_BYTE *)(*((_QWORD *)&KeNodeBlock + k) + 10LL) & 0xFE;
      ExFreePoolWithTag(v17, 0);
      P = 0LL;
    }
  }
  if ( (_WORD)KeNumberNodes )
  {
    do
    {
      v18 = *((_QWORD *)&KeNodeBlock + v3);
      v19 = *(unsigned __int16 *)(v18 + 2);
      if ( *(_WORD *)v18 != (_WORD)v19 )
      {
        *(_BYTE *)(v18 + 10) ^= (*(_BYTE *)(*((_QWORD *)&KeNodeBlock + v19) + 10LL) ^ *(_BYTE *)(v18 + 10)) & 1;
      }
      ++v3;
    }
    while ( v3 < (unsigned __int16)KeNumberNodes );
  }
  *a1 = v4;
  result = a2;
  *a2 = v5;
  return result;
}
