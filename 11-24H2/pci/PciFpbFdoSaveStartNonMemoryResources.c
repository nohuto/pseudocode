/*
 * XREFs of PciFpbFdoSaveStartNonMemoryResources @ 0x14005D844
 * Callers:
 *     PciBridgeStart @ 0x140053214 (PciBridgeStart.c)
 * Callees:
 *     PciFpbFdoFreeStartNonMemoryResources @ 0x14005D670 (PciFpbFdoFreeStartNonMemoryResources.c)
 */

__int64 __fastcall PciFpbFdoSaveStartNonMemoryResources(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  unsigned int v6; // edi
  __int64 *v7; // rbp
  int v8; // r8d
  __int64 *v9; // r14
  __int64 v10; // r15
  __int64 v11; // rax
  unsigned __int8 *v12; // rbx
  __int64 v13; // rsi
  unsigned __int8 *v14; // rdx
  unsigned __int64 v15; // r12
  unsigned int v16; // ecx
  __int64 Pool2; // r8
  __int64 v18; // r9
  int v19; // r10d
  unsigned int v20; // edx
  __int64 v21; // rcx

  v4 = a2;
  if ( (*(_DWORD *)(a1 + 192) & 2) == 0 )
  {
    PciFpbFdoFreeStartNonMemoryResources(a1);
    v6 = 0;
    v7 = (__int64 *)(a1 + 56);
    v8 = 137;
    while ( 1 )
    {
      if ( v6 >= 2 )
        return 0LL;
      if ( v6 )
      {
        if ( !a3 )
          goto LABEL_25;
        v9 = v7 + 2;
        v10 = 3LL;
        v11 = a3;
      }
      else
      {
        if ( !v4 )
          goto LABEL_25;
        v9 = v7;
        v10 = 1LL;
        v11 = v4;
      }
      v12 = (unsigned __int8 *)(v11 + 20);
      v13 = 0LL;
      v14 = (unsigned __int8 *)(v11 + 20);
      v15 = v11 + 20 + 20LL * *(unsigned int *)(v11 + 16);
      if ( v11 + 20 < v15 )
      {
        do
        {
          v16 = *v14;
          if ( ((unsigned __int8)v16 > 7u || !_bittest(&v8, v16)) && (_BYTE)v16 != 0x81 )
            v13 = (unsigned int)(v13 + 1);
          v14 += 20;
        }
        while ( (unsigned __int64)v14 < v15 );
        if ( (_DWORD)v13 )
        {
          Pool2 = ExAllocatePool2(256LL, 20 * v13, 1114202960LL);
          if ( !Pool2 )
            return 3221225626LL;
          v18 = 0LL;
          v19 = 137;
          do
          {
            v20 = *v12;
            if ( ((unsigned __int8)v20 > 7u || !_bittest(&v19, v20)) && (_BYTE)v20 != 0x81 )
            {
              v21 = 5 * v18;
              v18 = (unsigned int)(v18 + 1);
              *(_OWORD *)(Pool2 + 4 * v21) = *(_OWORD *)v12;
              *(_DWORD *)(Pool2 + 4 * v21 + 16) = *((_DWORD *)v12 + 4);
            }
            v12 += 20;
          }
          while ( (unsigned __int64)v12 < v15 );
          *v9 = Pool2;
          v8 = 137;
          LODWORD(v7[v10]) = v13;
        }
      }
      v4 = a2;
LABEL_25:
      ++v6;
    }
  }
  return 0LL;
}
