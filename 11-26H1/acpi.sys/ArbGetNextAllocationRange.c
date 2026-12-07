/*
 * XREFs of ArbGetNextAllocationRange
 * Callers:
 *     IrqArbGetNextAllocationRange
 * Callees:
 *     ArbpUpdatePriority
 */

char __fastcall ArbGetNextAllocationRange(__int64 a1, __int64 a2)
{
  unsigned __int64 *v4; // rdx
  unsigned __int64 v5; // rdi
  unsigned __int64 i; // rax
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r8
  unsigned __int64 j; // rdx
  int v10; // edx
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // r11
  unsigned int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  __int64 v17; // r8
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rdi
  char result; // al

  while ( 1 )
  {
    v4 = *(unsigned __int64 **)(a2 + 40);
    if ( v4 )
    {
      ArbpUpdatePriority(a1, v4);
    }
    else
    {
      v5 = *(_QWORD *)(a2 + 56);
      for ( i = v5 + ((unsigned __int64)*(unsigned int *)(a2 + 48) << 6);
            v5 < i;
            i = *(_QWORD *)(a2 + 56) + ((unsigned __int64)*(unsigned int *)(a2 + 48) << 6) )
      {
        *(_DWORD *)(v5 + 32) = 0;
        ArbpUpdatePriority(a1, (unsigned __int64 *)v5);
        v5 += 64LL;
      }
    }
    v7 = *(_QWORD *)(a2 + 56);
    v8 = ((unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 48) - 1) << 6) + v7 + 64;
    for ( j = v7 + 64; j < v8; j += 64LL )
    {
      if ( *(_DWORD *)(j + 32) < *(_DWORD *)(v7 + 32) )
      {
        v7 = j;
      }
    }
    v10 = *(_DWORD *)(v7 + 32);
    if ( v10 == 0x7FFFFFFF )
    {
      return 0;
    }
    v11 = *(_QWORD *)v7;
    v12 = *(_QWORD *)(v7 + 8);
    if ( (unsigned int)(v10 - 2147483645) > 1 )
    {
      v13 = v10 - 1;
      if ( v10 <= 0 )
      {
        v13 = ~v10;
      }
      v14 = *(_QWORD *)(a1 + 64);
      v15 = 2LL * v13;
      v16 = *(_QWORD *)(v14 + 16LL * v13);
      if ( v11 <= v16 )
      {
        v11 = v16;
      }
      if ( v12 >= *(_QWORD *)(v14 + 8 * v15 + 8) )
      {
        v12 = *(_QWORD *)(v14 + 8 * v15 + 8);
      }
    }
    v17 = *(_QWORD *)(v7 + 16);
    if ( !v17 )
    {
      v18 = *(_QWORD *)v7;
      v19 = *(_QWORD *)(v7 + 8);
      goto LABEL_24;
    }
    v20 = *(_QWORD *)(v7 + 24);
    v18 = v20 + v11 - 1 - (v20 + v11 - 1) % v20;
    if ( v17 - 1 <= v12 - v18 )
    {
      v19 = v12 - (v12 - v17 + 1) % v20;
LABEL_24:
      if ( v18 != *(_QWORD *)(a2 + 16) || v19 != *(_QWORD *)(a2 + 24) || *(_QWORD *)(a2 + 40) != v7 )
      {
        *(_QWORD *)(a2 + 16) = v18;
        result = 1;
        *(_QWORD *)(a2 + 24) = v19;
        *(_QWORD *)(a2 + 40) = v7;
        return result;
      }
    }
    else
    {
      *(_QWORD *)(a2 + 40) = v7;
    }
  }
}
