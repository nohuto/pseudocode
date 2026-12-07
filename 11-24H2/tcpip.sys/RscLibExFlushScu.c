/*
 * XREFs of RscLibExFlushScu
 * Callers:
 *     FlpCheckAndCoalesceNBLChain
 * Callees:
 *     tcpxsum
 */

__int64 **__fastcall RscLibExFlushScu(unsigned __int8 *a1, __int64 a2, _WORD *a3, _DWORD *a4)
{
  __int64 **v4; // rdi
  __int64 *v9; // r11
  __int64 *v10; // r8
  __int64 v11; // r13
  unsigned __int16 *v12; // r9
  unsigned __int16 *v13; // r15
  _QWORD *v14; // r10
  unsigned __int16 v15; // cx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int16 v20; // r9
  __int64 v21; // r8
  unsigned __int16 v22; // r9
  unsigned __int16 v23; // ax
  unsigned int v24; // edx
  __int64 v25; // r15
  int v26; // eax
  __int16 v27; // ax
  int v28; // edx
  __int16 v29; // ax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  unsigned int v33; // edx
  bool v34; // zf
  __int64 v35; // rax
  __int64 v36; // rax
  int v37; // ecx

  v4 = (__int64 **)*((_QWORD *)a1 + 3);
  if ( !v4 )
  {
    return 0LL;
  }
  if ( a1[42] == 1 )
  {
    *((_QWORD *)a1 + 3) = 0LL;
  }
  else
  {
    v9 = v4[1];
    v10 = *v4;
    v11 = v9[1];
    *v4 = 0LL;
    v12 = (unsigned __int16 *)(v10 + 9);
    v4[6] = v10;
    v13 = (unsigned __int16 *)v10 + 37;
    *((_QWORD *)a1 + 3) = 0LL;
    v14 = (_QWORD *)v11;
    v10[8] = a2;
    *((_WORD *)v10 + 36) = *((_WORD *)v9 + 20) + a1[2] + *a1 + a1[1];
    v15 = *(_WORD *)(v11 + 40) - *((_WORD *)v9 + 12) - *((_WORD *)v9 + 20);
    *((_WORD *)v10 + 37) = v15;
    *(_DWORD *)(v11 + 40) -= v15;
    do
    {
      v16 = *(_QWORD *)(v10[1] + 8);
      *(_DWORD *)(v16 + 40) = *(_DWORD *)(v16 + 40) - *v12 - *v13;
      *(_DWORD *)(v16 + 44) += *v12;
      *(_QWORD *)(v16 + 24) += *v12;
      *v14 = v16;
      v14 = (_QWORD *)v16;
      v10 = (__int64 *)*v10;
    }
    while ( v10 );
    *((_DWORD *)v9 + 6) += *(_DWORD *)(v16 + 40) * (a1[42] - 1);
    v17 = *(_QWORD *)(v11 + 24);
    v18 = *((unsigned int *)v9 + 10);
    v19 = *a1;
    v20 = *((_WORD *)a1 + 20);
    if ( a1[1] == 40 )
    {
      v30 = v17 + v18 + v19;
      *(_WORD *)(v30 + 4) = __ROR2__(v20, 8);
      v25 = v30 + a1[1];
    }
    else
    {
      v21 = v19 + v17 + v18;
      v22 = __ROR2__(v20 + 20, 8);
      v23 = ~*(_WORD *)(v21 + 2);
      *(_WORD *)(v21 + 2) = v22;
      v24 = v22 + (unsigned __int16)~*(_WORD *)(v21 + 10) + v23;
      *(_WORD *)(v21 + 10) = ~(v22
                             + ~*(_WORD *)(v21 + 10)
                             + v23
                             + HIWORD(v24)
                             + ((unsigned int)((unsigned __int16)(v22 + ~*(_WORD *)(v21 + 10) + v23) + HIWORD(v24)) >> 16));
      v25 = v21 + a1[1];
    }
    if ( a1[5] == 6 )
    {
      *(_DWORD *)(v25 + 8) = *((_DWORD *)a1 + 13);
      *(_WORD *)(v25 + 14) = *((_WORD *)a1 + 22);
      if ( a1[43] )
      {
        *(_BYTE *)(v25 + 13) |= 8u;
      }
      if ( a1[2] > 0x14u )
      {
        v34 = *(_BYTE *)(v25 + 20) == 1;
        v35 = 24LL;
        if ( *(_BYTE *)(v25 + 20) != 1 )
        {
          v35 = 22LL;
        }
        *(_DWORD *)(v35 + v25) = _byteswap_ulong(*((_DWORD *)v4 + 17));
        v36 = 28LL;
        if ( !v34 )
        {
          v36 = 26LL;
        }
        *(_DWORD *)(v36 + v25) = _byteswap_ulong(*((_DWORD *)v4 + 18));
        v37 = *((_DWORD *)v4 + 17);
        if ( *((_DWORD *)v4 + 16) - v37 < 0 )
        {
          *((_DWORD *)v4 + 82) = v37 - *((_DWORD *)v4 + 16);
        }
        else
        {
          *((_DWORD *)v4 + 82) = *((_DWORD *)v4 + 16) - v37;
        }
      }
      else
      {
        v4[41] = 0LL;
      }
      v26 = *((_DWORD *)v4 + 36);
      if ( (v26 & 8) != 0 )
      {
        *((_DWORD *)v4 + 36) = v26 | 0x80;
        v27 = 0;
      }
      else
      {
        v31 = a1[1];
        *(_WORD *)(v25 + 16) = 0;
        v32 = 12LL;
        if ( a1[1] != 20 )
        {
          v32 = 8LL;
        }
        v33 = tcpxsum(0, (const char *)(v25 + v32 - v31), a1[2] - (v32 - v31))
            + *((unsigned __int16 *)a1 + 23)
            + (unsigned __int16)__ROR2__(*((_WORD *)a1 + 20), 8)
            + 1536;
        v27 = ~(v33 + HIWORD(v33) + ((unsigned int)((unsigned __int16)v33 + HIWORD(v33)) >> 16));
      }
      *(_WORD *)(v25 + 16) = v27;
      v4[40] = 0LL;
      *((_WORD *)v4 + 160) = a1[42];
    }
    else
    {
      v29 = *((_WORD *)a1 + 20);
      *(_WORD *)(v25 + 6) = 0;
      *(_WORD *)(v25 + 4) = __ROR2__(v29, 8);
      v4[35] = 0LL;
      *((_WORD *)v4 + 140) = a1[42];
      *((_WORD *)v4 + 141) = *((_WORD *)a1 + 4) - a1[1] - *a1 - 8;
    }
    v28 = *((unsigned __int16 *)a1 + 20);
    *a3 = a1[42];
    *a4 = v28 - a1[2];
  }
  return v4;
}
