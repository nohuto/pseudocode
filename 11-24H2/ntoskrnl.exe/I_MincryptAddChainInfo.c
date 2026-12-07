/*
 * XREFs of I_MincryptAddChainInfo
 * Callers:
 *     MinCryptVerifyCertificateWithPolicy2
 * Callees:
 *     ExAllocatePool2
 *     I_MincryptFreeChainInfo
 *     memmove
 */

__int64 __fastcall I_MincryptAddChainInfo(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        _DWORD *a7,
        const void **a8,
        unsigned __int16 *Src,
        const void **a10)
{
  unsigned int v10; // r13d
  __int64 v11; // r14
  unsigned int v12; // r12d
  __int64 v13; // rbp
  unsigned int v14; // ebx
  unsigned int v16; // edi
  _DWORD *Pool2; // rax
  _DWORD *v18; // rsi
  char *v19; // rcx
  char *v20; // rdi
  __int64 v21; // rax
  _DWORD *v22; // r15
  __int64 v23; // r12
  __int64 v24; // r13
  __int64 v25; // rbp
  char *v26; // rbx
  __int64 v27; // rax
  unsigned int v29; // r13d
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // r12
  char *v33; // rdi
  __int64 v34; // r14
  const void **v35; // rbx
  unsigned int v36; // eax
  void *v37; // rcx
  char *v38; // [rsp+20h] [rbp-48h]

  v10 = a5;
  v11 = a3;
  v12 = a4;
  v13 = a1;
  v14 = a3 + a4;
  if ( !(a3 + a4 + a5) )
  {
    I_MincryptFreeChainInfo(*(void **)(a1 + 16));
    *(_QWORD *)(v13 + 16) = 0LL;
    return 0LL;
  }
  if ( a2 + 104 < a2 )
  {
    return 3221225621LL;
  }
  v16 = a2 + 104;
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, a2 + 104, 'rcIC');
  v18 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = v16;
    v19 = (char *)(Pool2 + 26);
    Pool2[13] = a6;
    *((_QWORD *)Pool2 + 3) = Pool2 + 26;
    v20 = (char *)&Pool2[4 * v14 + 26];
    v38 = (char *)(Pool2 + 26);
    Pool2[8] = v11;
    v21 = 0LL;
    if ( (_DWORD)v11 )
    {
      v22 = a7;
      v23 = v11;
      v24 = (char *)a7 - v19;
      v25 = v19 - (char *)a7;
      do
      {
        v26 = (char *)v22 + v25;
        memmove(v20, *(const void **)((char *)v22 + v25 + v24 + 8), (unsigned int)*v22);
        *((_QWORD *)v26 + 1) = v20;
        *(_DWORD *)v26 = *v22;
        v27 = (unsigned int)*v22;
        v22 += 4;
        v20 += (v27 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
        --v23;
      }
      while ( v23 );
      v13 = a1;
      v21 = v11;
      v12 = a4;
      v10 = a5;
      v19 = v38;
    }
    v18[4] = v12;
    *((_QWORD *)v18 + 1) = &v19[16 * v21];
    if ( v12 )
    {
      v29 = 0;
      do
      {
        memmove(v20, a8[1], *(unsigned int *)a8);
        v30 = (unsigned int)v11 + v29++;
        v30 *= 2LL;
        *(_QWORD *)&v38[8 * v30 + 8] = v20;
        *(_DWORD *)&v38[8 * v30] = *(_DWORD *)a8;
        v31 = *(unsigned int *)a8;
        a8 += 2;
        v20 += (v31 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( v29 < v12 );
      v10 = a5;
    }
    if ( a10 )
    {
      memmove(v20, a10[1], *(unsigned int *)a10);
      *((_QWORD *)v18 + 8) = v20;
      v18[14] = *(_DWORD *)a10;
      v20 += (*(unsigned int *)a10 + 3LL) & 0xFFFFFFFFFFFFFFFCuLL;
    }
    else
    {
      *(_OWORD *)(v18 + 14) = 0LL;
    }
    v32 = v10;
    *((_QWORD *)v18 + 5) = v20;
    v18[12] = v10;
    memmove(v20, Src, 120LL * v10);
    v33 = &v20[120 * v10];
    if ( v10 )
    {
      v34 = -80LL - (_QWORD)Src;
      v35 = (const void **)(Src + 40);
      do
      {
        if ( *(_WORD *)v35 )
        {
          memmove(v33, *(v35 - 1), *(unsigned __int16 *)v35);
          *(const void **)((char *)v35 + v34 + *((_QWORD *)v18 + 5) + 72) = v33;
          v33 += *(unsigned __int16 *)v35;
        }
        if ( *((_WORD *)v35 + 8) )
        {
          memmove(v33, v35[1], *((unsigned __int16 *)v35 + 8));
          *(const void **)((char *)v35 + v34 + *((_QWORD *)v18 + 5) + 88) = v33;
          v33 += *((unsigned __int16 *)v35 + 8);
        }
        v36 = *((_DWORD *)v35 + 6);
        if ( v36 )
        {
          memmove(v33, v35[4], v36);
          *(const void **)((char *)v35 + v34 + *((_QWORD *)v18 + 5) + 112) = v33;
          v33 += *((unsigned int *)v35 + 6);
        }
        v35 += 15;
        --v32;
      }
      while ( v32 );
    }
    v37 = *(void **)(v13 + 16);
    if ( v37 )
    {
      I_MincryptFreeChainInfo(v37);
    }
    *(_QWORD *)(v13 + 16) = v18;
    return 0LL;
  }
  return 3221225495LL;
}
