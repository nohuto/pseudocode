/*
 * XREFs of ArbGetNextAllocationRange @ 0x140070410
 * Callers:
 *     PciIoArbiter_GetNextAllocationRange @ 0x14006F100 (PciIoArbiter_GetNextAllocationRange.c)
 *     PciMemoryArbiter_GetNextAllocationRange @ 0x140070360 (PciMemoryArbiter_GetNextAllocationRange.c)
 * Callees:
 *     ArbpUpdatePriority @ 0x1400705B4 (ArbpUpdatePriority.c)
 */

char __fastcall ArbGetNextAllocationRange(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // r8
  unsigned int v6; // ecx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r9
  int v9; // edx
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  __int64 v14; // r11
  unsigned __int64 v15; // r10
  char result; // al
  unsigned int v17; // eax
  unsigned __int64 *v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rax
  unsigned __int64 i; // rdi

  while ( 1 )
  {
    v4 = *(_QWORD *)(a2 + 40);
    if ( v4 )
    {
      ArbpUpdatePriority(a1, v4);
      v5 = *(_QWORD *)(a2 + 56);
      v6 = *(_DWORD *)(a2 + 48);
    }
    else
    {
      v5 = *(_QWORD *)(a2 + 56);
      v6 = *(_DWORD *)(a2 + 48);
      for ( i = v5; i < v5 + ((unsigned __int64)v6 << 6); v5 = *(_QWORD *)(a2 + 56) )
      {
        *(_DWORD *)(i + 32) = 0;
        ArbpUpdatePriority(a1, i);
        v6 = *(_DWORD *)(a2 + 48);
        i += 64LL;
      }
    }
    v7 = v5 + 64;
    v8 = v5 + ((v6 - 1 + 1LL) << 6);
    while ( v7 < v8 )
    {
      if ( *(_DWORD *)(v7 + 32) < *(_DWORD *)(v5 + 32) )
        v5 = v7;
      v7 += 64LL;
    }
    v9 = *(_DWORD *)(v5 + 32);
    if ( v9 == 0x7FFFFFFF )
      return 0;
    v10 = *(_QWORD *)(v5 + 8);
    v11 = *(_QWORD *)v5;
    v12 = v10;
    if ( (unsigned int)(v9 - 2147483645) > 1 )
    {
      v17 = v9 - 1;
      if ( v9 <= 0 )
        v17 = ~v9;
      v18 = (unsigned __int64 *)(*(_QWORD *)(a1 + 64) + 16LL * v17);
      v19 = v18[1];
      v20 = *v18;
      v13 = *(_QWORD *)v5;
      if ( v11 <= v20 )
        v13 = v20;
      if ( v10 >= v19 )
        v12 = v19;
    }
    else
    {
      v13 = *(_QWORD *)v5;
    }
    v14 = *(_QWORD *)(v5 + 16);
    if ( !v14 )
      goto LABEL_11;
    v15 = *(_QWORD *)(v5 + 24);
    v11 = v15 + v13 - 1 - (v15 + v13 - 1) % v15;
    if ( v14 - 1 > v12 - v11 )
    {
      *(_QWORD *)(a2 + 40) = v5;
    }
    else
    {
      v10 = v12 - (1 - v14 + v12) % v15;
LABEL_11:
      if ( v11 != *(_QWORD *)(a2 + 16) || v10 != *(_QWORD *)(a2 + 24) || *(_QWORD *)(a2 + 40) != v5 )
      {
        *(_QWORD *)(a2 + 16) = v11;
        result = 1;
        *(_QWORD *)(a2 + 24) = v10;
        *(_QWORD *)(a2 + 40) = v5;
        return result;
      }
    }
  }
}
