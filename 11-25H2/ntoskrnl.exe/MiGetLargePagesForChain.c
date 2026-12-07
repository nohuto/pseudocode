/*
 * XREFs of MiGetLargePagesForChain
 * Callers:
 *     MiGetPageChain
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiConvertLargeActivePageToChain
 *     MiGetLargePage
 *     MiIssuePageHeatList
 */

char __fastcall MiGetLargePagesForChain(__int64 a1, unsigned int a2)
{
  _DWORD *v4; // r9
  ULONG64 *v5; // rdx
  int v6; // r8d
  __int64 i; // rax
  unsigned __int64 v8; // r8
  unsigned int v9; // r15d
  unsigned __int64 *v10; // rdi
  __int64 v11; // r14
  __int64 v12; // r12
  __int64 v13; // rcx
  int v14; // r8d
  char v15; // sp
  __int64 v16; // rcx
  unsigned int v18; // [rsp+40h] [rbp-C0h]
  ULONG64 *v19; // [rsp+48h] [rbp-B8h]
  _OWORD v20[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v21; // [rsp+70h] [rbp-90h]
  __int128 v22; // [rsp+80h] [rbp-80h]
  __int128 v23; // [rsp+90h] [rbp-70h] BYREF
  char v24[128]; // [rsp+A0h] [rbp-60h] BYREF

  memset_0(v24, 0, sizeof(v24));
  v5 = *(ULONG64 **)(a1 + 64);
  v6 = *(_DWORD *)(a1 + 32);
  LOBYTE(i) = 0;
  *(_QWORD *)&v22 = 0LL;
  DWORD2(v22) = 0;
  v8 = 16 * (v6 & 1u) + 2;
  v19 = v5;
  v18 = v8;
  v9 = 1;
  v23 = 0LL;
  LODWORD(v23) = 129;
  memset(v20, 0, sizeof(v20));
  v21 = 0LL;
  if ( !v5 )
  {
    v14 = (unsigned __int16)KeNumberNodes;
    if ( ((v15 + 80) & 4) != 0 )
    {
      LODWORD(v20[0]) = (unsigned __int16)KeNumberNodes;
    }
    v4 = v20;
    if ( ((v15 + 80) & 4) != 0 )
    {
      v4 = (_DWORD *)v20 + 1;
    }
    memset64(v4, (unsigned __int16)KeNumberNodes | ((unsigned __int64)(unsigned __int16)KeNumberNodes << 32), 1uLL);
    if ( ((v15 + 80) & 4) == 0 )
    {
      v4[2] = v14;
    }
    v16 = 0LL;
    for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
    {
      if ( MiPageSizes[i] == 16 )
      {
        v16 = MiDemandLargePageCoalesceTimeBounds[i];
        break;
      }
    }
    v8 = v18;
    v5 = (ULONG64 *)v20;
    v19 = (ULONG64 *)v20;
    v22 = 0LL;
    *((_QWORD *)&v21 + 1) = v16;
  }
  if ( *(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 104) >= 0x10uLL )
  {
    while ( 1 )
    {
      v10 = (unsigned __int64 *)(a1 + 16);
      while ( *(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 104) >= (unsigned __int64)MiPageSizes[v9] )
      {
        i = MiGetLargePage(*(_QWORD **)a1, *v10, v9, a2, (*(_DWORD *)(a1 + 48) >> 18) & 3, v8, v5, (__int64)&v23);
        v11 = i;
        if ( !i )
        {
          break;
        }
        v12 = MiPageSizes[v9];
        MiConvertLargeActivePageToChain(i);
        LOBYTE(i) = 0;
        *v10 += v12 << 12;
        v13 = v11 + 48 * v12 - 48;
        if ( *(_QWORD *)(a1 + 88) )
        {
          i = *(_QWORD *)(a1 + 96);
          *(_QWORD *)i = v11;
          *(_QWORD *)(a1 + 104) += v12;
          *(_QWORD *)(a1 + 96) = v13;
        }
        else
        {
          *(_QWORD *)(a1 + 88) = v11;
          *(_QWORD *)(a1 + 96) = v13;
          *(_QWORD *)(a1 + 104) = v12;
        }
        v5 = v19;
        v8 = v18;
        if ( *(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 104) < 0x10uLL )
        {
          goto LABEL_9;
        }
      }
      if ( v9 == 2 )
      {
        break;
      }
      v5 = v19;
      ++v9;
      v8 = v18;
    }
  }
LABEL_9:
  if ( DWORD1(v23) )
  {
    LOBYTE(i) = MiIssuePageHeatList(&v23, (unsigned __int64)v5, (_QWORD *)v8, (unsigned __int64)v4);
  }
  return i;
}
