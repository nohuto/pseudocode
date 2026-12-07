/*
 * XREFs of RtlCompressBufferXpressHuffMax
 * Callers:
 *     RtlCompressBufferXpressHuff
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpMakeXpressCallback
 *     XpressBuildHuffmanEncodings
 *     XpressDoHuffmanPass
 */

__int64 __fastcall RtlCompressBufferXpressHuffMax(
        unsigned __int64 a1,
        unsigned int a2,
        char *a3,
        unsigned int a4,
        _DWORD *a5,
        unsigned __int8 *a6)
{
  unsigned __int8 *v8; // rbp
  unsigned __int64 v9; // r15
  unsigned __int8 *v10; // rbx
  unsigned __int8 *v11; // rsi
  int *v12; // rdi
  int v13; // r10d
  unsigned __int8 *v14; // r11
  unsigned __int64 v15; // r12
  unsigned __int8 *v16; // r13
  unsigned __int8 *v17; // r8
  __int64 v18; // r9
  unsigned __int64 v19; // rdx
  __int64 v20; // rax
  unsigned __int64 v21; // r8
  int v22; // ebp
  unsigned __int8 *v23; // rax
  int v24; // ecx
  unsigned __int8 *v25; // r15
  unsigned __int64 v26; // r11
  unsigned __int64 v27; // rsi
  unsigned __int8 *v28; // rdi
  unsigned __int8 *v29; // rbx
  _DWORD *i; // rax
  unsigned __int64 v31; // rbx
  unsigned __int8 *v32; // rcx
  unsigned __int8 *v33; // r9
  unsigned __int8 *v34; // r10
  int v35; // ecx
  int v36; // edx
  unsigned __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned __int64 v39; // r9
  _BYTE *v40; // r8
  unsigned __int64 v41; // rdx
  char v42; // cl
  unsigned __int8 v43; // cl
  _WORD *v44; // r13
  int v45; // eax
  __int64 v46; // rax
  int v47; // ecx
  int v48; // ecx
  unsigned __int64 XpressCallback; // rax
  int v50; // edi
  char *v51; // rax
  unsigned __int8 v53; // al
  unsigned __int8 v54; // al
  unsigned __int8 *v55; // [rsp+30h] [rbp-98h]
  __int64 v56; // [rsp+38h] [rbp-90h]
  __int64 v57; // [rsp+40h] [rbp-88h]
  unsigned __int64 v58; // [rsp+48h] [rbp-80h]
  char *v59; // [rsp+50h] [rbp-78h]
  __int64 v60; // [rsp+58h] [rbp-70h]
  unsigned __int8 *v61; // [rsp+60h] [rbp-68h]
  unsigned __int64 v62; // [rsp+68h] [rbp-60h]
  _QWORD v63[2]; // [rsp+70h] [rbp-58h] BYREF
  unsigned int v64; // [rsp+80h] [rbp-48h]
  int v65; // [rsp+84h] [rbp-44h]
  int v67; // [rsp+D8h] [rbp+10h]
  int v68; // [rsp+E0h] [rbp+18h]
  int *v70; // [rsp+100h] [rbp+38h]
  __int64 v72; // [rsp+108h] [rbp+40h]

  v68 = (int)a3;
  v65 = 0;
  v8 = (unsigned __int8 *)a1;
  v60 = a2;
  v62 = (unsigned __int64)&a3[a4];
  v9 = a2 + a1;
  v58 = v9;
  if ( a4 < 0x12C )
  {
    return 3221225507LL;
  }
  if ( a1 > 0x10001 )
  {
    memset_thunk_772440563353939046(a6, 0, 0x40000uLL);
    v10 = v8;
    v59 = a3;
    *((_QWORD *)a6 + 0x8000) = 0LL;
    v63[0] = 0LL;
    v63[1] = 0LL;
    v64 = a2;
    v55 = 0LL;
    while ( 1 )
    {
      v56 = 0LL;
      v57 = 0LL;
      memset_thunk_772440563353939046(a6 + 1339936, 0, 0x800uLL);
      v70 = (int *)(a6 + 1342240);
      v11 = (unsigned __int8 *)v9;
      v12 = (int *)(a6 + 1342240);
      v13 = 1;
      if ( (unsigned __int64)(v10 + 0x10000) <= v9 )
      {
        v11 = v10 + 0x10000;
      }
      v67 = 1;
      v14 = &v10[v60];
      v61 = v11;
      v15 = (unsigned __int64)(v11 - 5);
      if ( v11 - 5 < &v10[v60] )
      {
        v14 = v11 - 5;
      }
      v16 = a6 + 1342244;
      v72 = (__int64)v14;
      if ( v10 == v8 )
      {
        v13 = 2;
        v67 = 2;
        ++*(_DWORD *)&a6[4 * *v10 + 1339936];
        v54 = *v10++;
        *v16 = v54;
        v16 = a6 + 1342245;
      }
      if ( (unsigned __int64)v10 < v15 )
      {
        break;
      }
LABEL_88:
      while ( v10 < v11 )
      {
        ++*(_DWORD *)&a6[4 * *v10 + 1339936];
        v53 = *v10++;
        *v16++ = v53;
        if ( v13 <= 0 )
        {
          *v12 = 2 * v13;
          v13 = 1;
          v12 = (int *)v16;
          v16 += 4;
        }
        else
        {
          v13 *= 2;
        }
      }
      for ( ; v13 > 0; v13 = 2 * v13 + 1 )
      {
        ;
      }
      *v12 = 2 * v13 + 1;
      if ( (unsigned __int64)v10 >= v9 )
      {
        ++*((_DWORD *)a6 + 335240);
        v50 = 1;
      }
      else
      {
        v50 = 0;
      }
      if ( (unsigned __int64)&v59[4
                                * ((unsigned __int64)(XpressBuildHuffmanEncodings((_QWORD *)a6 + 163840) + v56 + 31) >> 5)
                                + 258
                                + v57] >= v62 )
      {
        return 3221225507LL;
      }
      v51 = XpressDoHuffmanPass((__int64)(a6 + 1310720), a6 + 1342240, (unsigned __int64)v16, v59, v50);
      v59 = v51;
      if ( v50 )
      {
        *a5 = (_DWORD)v51 - v68;
        return 0LL;
      }
    }
    v17 = v10;
    v18 = (v10 - v8) % 0x20000;
    do
    {
      v19 = (unsigned __int16)word_18019C8C0[v17[2]] ^ (unsigned __int16)XpressHashFunction[*v17] ^ (unsigned __int64)(unsigned __int16)word_18019C6C0[v17[1]];
      v20 = *(_QWORD *)&a6[8 * v19];
      *(_QWORD *)&a6[8 * v19] = v17++;
      *(_QWORD *)&a6[8 * v18 + 0x40000] = v20;
      v18 = ((_DWORD)v18 + 1) & 0x1FFFF;
    }
    while ( (unsigned __int64)v17 < v15 );
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v10 >= v14 )
        {
          if ( (unsigned __int64)v10 >= v15 )
          {
            v8 = (unsigned __int8 *)a1;
            v9 = v58;
            v11 = v61;
            goto LABEL_88;
          }
          XpressCallback = RtlpMakeXpressCallback((__int64)v63, v15, (__int64)v10);
          v13 = v67;
          v72 = XpressCallback;
        }
        v21 = a1;
        v22 = *(_DWORD *)v10;
        v23 = *(unsigned __int8 **)&a6[8 * ((__int64)&v10[-a1] % 0x20000) + 0x40000];
        if ( v23 + 0x10000 <= v10 )
        {
          goto LABEL_49;
        }
        v24 = *(_DWORD *)v23 ^ v22;
        if ( v24 )
        {
          if ( (v24 & 0xFFFFFF) != 0 )
          {
            v23 = *(unsigned __int8 **)&a6[8 * ((__int64)&v23[-a1] % 0x20000) + 0x40000];
            if ( v23 + 0x10000 <= v10 )
            {
              goto LABEL_49;
            }
            v47 = *(_DWORD *)v23 ^ v22;
            if ( !v47 )
            {
              goto LABEL_104;
            }
            if ( (v47 & 0xFFFFFF) != 0 )
            {
              v23 = *(unsigned __int8 **)&a6[8 * ((__int64)&v23[-a1] % 0x20000) + 0x40000];
              if ( v23 + 0x10000 <= v10 )
              {
                goto LABEL_49;
              }
              v48 = *(_DWORD *)v23 ^ v22;
              if ( !v48 )
              {
LABEL_104:
                v26 = 0LL;
                v25 = v10 - 0x10000;
                v28 = v10;
                v27 = 3LL;
                goto LABEL_26;
              }
              if ( (v48 & 0xFFFFFF) != 0 )
              {
                goto LABEL_49;
              }
            }
          }
          v55 = v23;
          v28 = v10;
          v25 = v10 - 0x10000;
          v26 = 0LL;
          v27 = 3LL;
          do
          {
            v23 = *(unsigned __int8 **)&a6[8 * ((__int64)&v23[-v21] % 0x20000) + 0x40000];
            if ( v23 <= v25 )
            {
              break;
            }
            if ( v22 == *(_DWORD *)v23 )
            {
              v10 = v28;
              goto LABEL_26;
            }
LABEL_22:
            ++v26;
          }
          while ( v26 < 0xC );
          v33 = v55;
        }
        else
        {
          v25 = v10 - 0x10000;
          v26 = 0LL;
          v27 = 3LL;
          v28 = v10;
LABEL_26:
          v29 = v10 + 4;
          for ( i = v23 + 4; ; i += 8 )
          {
            v34 = v29 + 32;
            if ( (unsigned __int64)(v29 + 32) >= v58 )
            {
              break;
            }
            v35 = *(_DWORD *)v29;
            v36 = *i;
            if ( *(_DWORD *)v29 != *i )
            {
              goto LABEL_18;
            }
            v35 = *((_DWORD *)v29 + 1);
            v36 = i[1];
            if ( v35 != v36 )
            {
              v29 += 4;
              ++i;
              goto LABEL_18;
            }
            v35 = *((_DWORD *)v29 + 2);
            v36 = i[2];
            if ( v35 != v36 )
            {
              v29 += 8;
              i += 2;
              goto LABEL_18;
            }
            v35 = *((_DWORD *)v29 + 3);
            v36 = i[3];
            if ( v35 != v36 )
            {
              v29 += 12;
              i += 3;
              goto LABEL_18;
            }
            v35 = *((_DWORD *)v29 + 4);
            v36 = i[4];
            if ( v35 != v36 )
            {
              v29 += 16;
              i += 4;
              goto LABEL_18;
            }
            v35 = *((_DWORD *)v29 + 5);
            v36 = i[5];
            if ( v35 != v36 )
            {
              v29 += 20;
              i += 5;
              goto LABEL_18;
            }
            v35 = *((_DWORD *)v29 + 6);
            v36 = i[6];
            if ( v35 != v36 )
            {
              v29 += 24;
              i += 6;
LABEL_18:
              if ( (_BYTE)v35 == (_BYTE)v36 )
              {
                if ( v29[1] == *((_BYTE *)i + 1) )
                {
                  if ( v29[2] == *((_BYTE *)i + 2) )
                  {
                    v29 += 3;
                    i = (_DWORD *)((char *)i + 3);
                  }
                  else
                  {
                    v29 += 2;
                    i = (_DWORD *)((char *)i + 2);
                  }
                }
                else
                {
                  ++v29;
                  i = (_DWORD *)((char *)i + 1);
                }
              }
              goto LABEL_19;
            }
            v36 = i[7];
            v29 += 28;
            v35 = *(_DWORD *)v29;
            if ( *(_DWORD *)v29 != v36 )
            {
              i += 7;
              goto LABEL_18;
            }
            v29 = v34;
          }
          for ( ; (unsigned __int64)v29 < v58; i = (_DWORD *)((char *)i + 1) )
          {
            if ( *v29 != *(_BYTE *)i )
            {
              break;
            }
            ++v29;
          }
LABEL_19:
          v31 = v29 - v28;
          v32 = (unsigned __int8 *)i;
          v23 = (unsigned __int8 *)i - v31;
          if ( v31 <= v27 )
          {
            v26 += v31;
LABEL_21:
            v21 = a1;
            goto LABEL_22;
          }
          v55 = v23;
          v27 = v31;
          v33 = v23;
          if ( v32 <= v28 )
          {
            goto LABEL_21;
          }
        }
        v10 = &v28[v27];
        v37 = v28 - v33;
        if ( v27 != 3 || v37 <= 0x1000 )
        {
          break;
        }
        v13 = v67;
        v10 = v28;
        v12 = v70;
LABEL_49:
        ++v10;
        ++*(_DWORD *)&a6[4 * (unsigned __int8)v22 + 1339936];
        *v16++ = v22;
        v45 = 2 * v13;
        if ( v13 <= 0 )
        {
          *v12 = v45;
LABEL_80:
          v14 = (unsigned __int8 *)v72;
          v13 = 1;
          v12 = (int *)v16;
          v70 = (int *)v16;
          v67 = 1;
          v16 += 4;
        }
        else
        {
          v14 = (unsigned __int8 *)v72;
          v13 *= 2;
          v67 = v45;
        }
      }
      if ( v37 >= 0x100 )
      {
        v38 = XpressHighBitIndexTable[v37 >> 8] + 8LL;
      }
      else
      {
        v38 = XpressHighBitIndexTable[v37];
      }
      v56 += v38;
      v39 = v27 - 3;
      v40 = v16 + 1;
      v41 = v37 - (1LL << v38);
      v42 = 16 * v38;
      if ( v27 - 3 < 0xF )
      {
        v43 = v27 - 3 + v42;
        *v16 = v43;
        v44 = v16 + 1;
        goto LABEL_44;
      }
      v43 = v42 + 15;
      *v16 = v43;
      v44 = v16 + 2;
      if ( v27 - 18 < 0xFF )
      {
        break;
      }
      *v40 = -1;
      if ( v39 >= 0x10000 )
      {
        *v44 = 0;
        v46 = 7LL;
        v44 = v40 + 7;
        *(_DWORD *)(v40 + 3) = v39;
        goto LABEL_57;
      }
      *v44 = v39;
      v57 += 3LL;
      v44 = v40 + 3;
LABEL_44:
      ++*(_DWORD *)&a6[4 * v43 + 1340960];
      *v44 = v41;
      v16 = (unsigned __int8 *)(v44 + 1);
      if ( v67 <= 0 )
      {
        *v70 = 2 * v67 + 1;
        goto LABEL_80;
      }
      v14 = (unsigned __int8 *)v72;
      v13 = 2 * v67 + 1;
      v12 = v70;
      v67 = v13;
    }
    *v40 = v27 - 18;
    v46 = 1LL;
LABEL_57:
    v57 += v46;
    goto LABEL_44;
  }
  return 3221225659LL;
}
