/*
 * XREFs of RtlCompressBufferXpressHuffStandard
 * Callers:
 *     RtlCompressBufferXpressHuff
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpMakeXpressCallback
 *     XpressBuildHuffmanEncodings
 *     XpressDoHuffmanPass
 */

__int64 __fastcall RtlCompressBufferXpressHuffStandard(
        unsigned __int64 a1,
        unsigned int a2,
        char *a3,
        unsigned int a4,
        _DWORD *a5,
        __int64 a6)
{
  __int64 v6; // r14
  unsigned __int64 v7; // rbx
  unsigned __int8 *v8; // rdi
  void *v9; // r9
  __int64 v10; // rbp
  __int64 v11; // r12
  unsigned __int8 *v12; // rcx
  int v13; // r15d
  unsigned __int8 *v14; // r11
  unsigned __int8 *v15; // rbx
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rsi
  char v18; // al
  unsigned __int8 v19; // al
  int v20; // esi
  char *v21; // rax
  unsigned __int8 *v23; // r10
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned __int8 *v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r11
  __int64 v29; // rbp
  __int64 v30; // r14
  __int64 v31; // rbp
  __int64 v32; // r14
  int v33; // ecx
  int v34; // eax
  unsigned __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned __int64 v37; // r9
  _BYTE *v38; // r8
  unsigned __int64 v39; // rdx
  char v40; // cl
  unsigned __int8 v41; // cl
  _WORD *v42; // rbx
  int v43; // eax
  unsigned __int64 XpressCallback; // rax
  __int64 v45; // r8
  unsigned __int8 *v46; // rcx
  unsigned __int64 v47; // rax
  __int64 v48; // rdx
  unsigned __int8 *v49; // rcx
  __int64 v50; // rax
  unsigned __int64 v51; // r8
  unsigned __int8 *v52; // rcx
  __int64 v53; // rax
  int *v54; // rcx
  __int64 v55; // [rsp+30h] [rbp-A8h]
  unsigned __int64 v56; // [rsp+38h] [rbp-A0h]
  __int64 v57; // [rsp+40h] [rbp-98h]
  unsigned __int64 v58; // [rsp+48h] [rbp-90h]
  char *v59; // [rsp+50h] [rbp-88h]
  unsigned __int8 *v60; // [rsp+68h] [rbp-70h]
  unsigned __int64 v61; // [rsp+70h] [rbp-68h]
  __int64 v62; // [rsp+78h] [rbp-60h]
  __int128 v63; // [rsp+80h] [rbp-58h] BYREF
  __int64 v64; // [rsp+90h] [rbp-48h]
  int v66; // [rsp+F0h] [rbp+18h]
  unsigned __int64 v68; // [rsp+110h] [rbp+38h]
  unsigned __int8 *v70; // [rsp+118h] [rbp+40h]

  v66 = (int)a3;
  v6 = a2;
  v64 = 0LL;
  v62 = a2;
  v61 = (unsigned __int64)&a3[a4];
  v7 = a2 + a1;
  v58 = v7;
  v63 = 0LL;
  if ( a4 < 0x12C )
  {
    return 3221225507LL;
  }
  LODWORD(v64) = a2;
  v59 = a3;
  memset64((void *)a6, a1, 0xAF6uLL);
  memset64((void *)(a6 + 22448), a1, 0x12EEuLL);
  v8 = (unsigned __int8 *)a1;
  v9 = (void *)(a6 + 90432);
  while ( 2 )
  {
    v10 = 0LL;
    v57 = 0LL;
    v11 = 0LL;
    v55 = 0LL;
    memset_thunk_772440563353939046(v9, 0, 0x800uLL);
    v12 = v8 + 0x10000;
    v13 = 1;
    v14 = (unsigned __int8 *)(a6 + 92736);
    v70 = (unsigned __int8 *)(a6 + 92736);
    if ( (unsigned __int64)(v8 + 0x10000) > v7 )
    {
      v12 = (unsigned __int8 *)v7;
    }
    v15 = (unsigned __int8 *)(a6 + 92740);
    v16 = (unsigned __int64)&v8[v6];
    v60 = v12;
    v17 = (unsigned __int64)(v12 - 40);
    v56 = (unsigned __int64)(v12 - 40);
    if ( (unsigned __int64)(v12 - 40) < v16 )
    {
      v16 = (unsigned __int64)(v12 - 40);
    }
    v68 = v16;
    if ( v8 == (unsigned __int8 *)a1 )
    {
      v13 = 2;
      ++*(_DWORD *)(a6 + 4LL * *v8 + 90432);
      v18 = *v8++;
      *(_BYTE *)(a6 + 92740) = v18;
      v15 = (unsigned __int8 *)(a6 + 92741);
    }
    if ( (unsigned __int64)v8 >= v17 )
    {
      goto LABEL_10;
    }
    do
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v23 = v8;
          v24 = a6 + 8LL * *v8;
          v25 = v8[2] + 4LL * v8[1];
          v26 = *(unsigned __int8 **)(v24 + 16 * v25);
          *(_QWORD *)(v24 + 16 * v25) = v8;
          if ( *(_WORD *)v26 != *(_WORD *)v8 || v26[2] != v8[2] || v8 - v26 >= 0x10000 )
          {
            break;
          }
          v27 = v26[3];
          v28 = v8[3];
          if ( (_BYTE)v28 != (_BYTE)v27 )
          {
            v45 = *v8 + 2 * v25;
            v46 = *(unsigned __int8 **)(a6 + 8 * (v45 + v28) + 22448);
            *(_QWORD *)(a6 + 8 * (v45 + v27) + 22448) = v26;
            if ( v8 - v46 >= 0x10000 )
            {
              goto LABEL_66;
            }
            v47 = *(unsigned int *)v8;
            if ( (_DWORD)v47 != *(_DWORD *)v46 )
            {
              goto LABEL_66;
            }
            v26 = v46;
            *(_QWORD *)(a6 + 8 * (v45 + (v47 >> 24)) + 22448) = v8;
          }
          v29 = v26[4];
          v30 = v8[4];
          if ( (_BYTE)v30 != (_BYTE)v29 )
          {
            v48 = 2
                * ((unsigned __int8)__ROR1__(v8[1] ^ __ROL1__(v8[3] + *v8, 3), 1)
                 + 4LL * (unsigned __int8)__ROL1__(*v8 ^ __ROR1__(v8[2] + v8[1] + 97, 1), 3));
            v49 = *(unsigned __int8 **)(a6 + 8 * (v48 + v30) + 22448);
            *(_QWORD *)(a6 + 8 * (v48 + v29) + 22448) = v26;
            if ( v8 - v49 >= 0x10000
              || *(_DWORD *)v8 != *(_DWORD *)v49
              || (v50 = v8[4], (_BYTE)v50 != v49[4])
              || v8 == v49 )
            {
              v8 += 4;
              v26 += 4;
              goto LABEL_36;
            }
            v26 = v49;
            *(_QWORD *)(a6 + 8 * (v48 + v50) + 22448) = v8;
          }
          v31 = v26[5];
          v32 = v8[5];
          if ( (_BYTE)v32 == (_BYTE)v31 )
          {
            goto LABEL_30;
          }
          v51 = 2
              * ((v8[2] ^ (unsigned __int64)(unsigned __int8)__ROL1__(*v8, v8[4]))
               + 4
               * ((unsigned __int8)__ROL1__(v8[4] ^ (__ROR1__(*v8, 1) + 69), 3)
                + (unsigned __int64)(unsigned __int8)__ROR1__(v8[1] ^ __ROL1__(v8[3], 3), 1)));
          v52 = *(unsigned __int8 **)(a6 + 8 * (v51 + v32) + 22448);
          *(_QWORD *)(a6 + 8 * (v51 + v31) + 22448) = v26;
          if ( v8 - v52 < 0x10000 && *(_DWORD *)v8 == *(_DWORD *)v52 && v8[4] == v52[4] )
          {
            v53 = v8[5];
            if ( (_BYTE)v53 == v52[5] && v8 != v52 )
            {
              v26 = v52;
              *(_QWORD *)(a6 + 8 * (v51 + v53) + 22448) = v8;
LABEL_30:
              v8 += 6;
              for ( v26 += 6; ; v26 += 32 )
              {
                if ( (unsigned __int64)v8 >= v58 - 40 )
                {
                  for ( ; (unsigned __int64)v8 < v58; ++v26 )
                  {
                    if ( *v8 != *v26 )
                    {
                      break;
                    }
                    ++v8;
                  }
                  goto LABEL_36;
                }
                v33 = *(_DWORD *)v26;
                v34 = *(_DWORD *)v8;
                if ( *(_DWORD *)v8 != *(_DWORD *)v26 )
                {
                  break;
                }
                v33 = *((_DWORD *)v26 + 1);
                v34 = *((_DWORD *)v8 + 1);
                if ( v34 != v33 )
                {
                  v8 += 4;
                  v26 += 4;
                  break;
                }
                v33 = *((_DWORD *)v26 + 2);
                v34 = *((_DWORD *)v8 + 2);
                if ( v34 != v33 )
                {
                  v8 += 8;
                  v26 += 8;
                  break;
                }
                v33 = *((_DWORD *)v26 + 3);
                v34 = *((_DWORD *)v8 + 3);
                if ( v34 != v33 )
                {
                  v8 += 12;
                  v26 += 12;
                  break;
                }
                v33 = *((_DWORD *)v26 + 4);
                v34 = *((_DWORD *)v8 + 4);
                if ( v34 != v33 )
                {
                  v8 += 16;
                  v26 += 16;
                  break;
                }
                v33 = *((_DWORD *)v26 + 5);
                v34 = *((_DWORD *)v8 + 5);
                if ( v34 != v33 )
                {
                  v8 += 20;
                  v26 += 20;
                  break;
                }
                v33 = *((_DWORD *)v26 + 6);
                v34 = *((_DWORD *)v8 + 6);
                if ( v34 != v33 )
                {
                  v8 += 24;
                  v26 += 24;
                  break;
                }
                v33 = *((_DWORD *)v26 + 7);
                v34 = *((_DWORD *)v8 + 7);
                if ( v34 != v33 )
                {
                  v8 += 28;
                  v26 += 28;
                  break;
                }
                v8 += 32;
              }
              if ( (_BYTE)v34 != (_BYTE)v33 )
              {
                goto LABEL_36;
              }
              if ( v8[1] != v26[1] )
              {
                ++v8;
                ++v26;
                goto LABEL_36;
              }
              v16 = v68;
              if ( v8[2] != v26[2] )
              {
                v8 += 2;
                v26 += 2;
                goto LABEL_37;
              }
LABEL_66:
              v8 += 3;
              v26 += 3;
              goto LABEL_37;
            }
          }
          v8 += 5;
          v26 += 5;
LABEL_36:
          v16 = v68;
LABEL_37:
          v35 = v8 - v26;
          if ( v8 - v23 == 3 && v35 > 0x1000 )
          {
            v14 = v70;
            v17 = v56;
            break;
          }
          if ( v35 >= 0x100 )
          {
            v36 = XpressHighBitIndexTable[v35 >> 8] + 8LL;
          }
          else
          {
            v36 = XpressHighBitIndexTable[v35];
          }
          v37 = v8 - v23 - 3;
          v10 = v36 + v57;
          v38 = v15 + 1;
          v57 += v36;
          v39 = v35 - (1LL << v36);
          v40 = 16 * v36;
          if ( v37 >= 0xF )
          {
            v41 = v40 + 15;
            *v15 = v41;
            v42 = v15 + 2;
            if ( (unsigned __int64)(v8 - v23 - 18) >= 0xFF )
            {
              *v38 = -1;
              if ( v37 >= 0x10000 )
              {
                *(_DWORD *)(v38 + 3) = v37;
                v55 += 7LL;
                *v42 = 0;
                v42 = v38 + 7;
              }
              else
              {
                v55 += 3LL;
                *v42 = v37;
                v42 = v38 + 3;
              }
            }
            else
            {
              ++v55;
              *v38 = (_BYTE)v8 - (_BYTE)v23 - 18;
            }
          }
          else
          {
            v41 = v37 + v40;
            *v15 = v41;
            v42 = v15 + 1;
          }
          ++*(_DWORD *)(a6 + 4LL * v41 + 91456);
          v43 = 2 * v13 + 1;
          *v42 = v39;
          v15 = (unsigned __int8 *)(v42 + 1);
          if ( v13 <= 0 )
          {
            v54 = (int *)v70;
            v13 = 1;
            v70 = v15;
            v15 += 4;
            *v54 = v43;
          }
          else
          {
            v13 = 2 * v13 + 1;
          }
          v14 = v70;
          v17 = v56;
          if ( (unsigned __int64)v8 >= v16 )
          {
            if ( (unsigned __int64)v8 >= v56 )
            {
              goto LABEL_82;
            }
LABEL_46:
            XpressCallback = RtlpMakeXpressCallback((__int64)&v63, v17, (__int64)v8);
            v14 = v70;
            v16 = XpressCallback;
            v68 = XpressCallback;
          }
        }
        v8 = v23 + 1;
        ++*(_DWORD *)(a6 + 4LL * *v23 + 90432);
        *v15++ = *v23;
        if ( v13 <= 0 )
        {
          break;
        }
        v13 *= 2;
      }
      *(_DWORD *)v14 = 2 * v13;
      v13 = 1;
      v14 = v15;
      v70 = v15;
      v15 += 4;
    }
    while ( (unsigned __int64)v8 < v16 );
    if ( (unsigned __int64)v8 < v17 )
    {
      goto LABEL_46;
    }
    v10 = v57;
LABEL_82:
    v11 = v55;
    v12 = v60;
LABEL_10:
    while ( v8 < v12 )
    {
      ++*(_DWORD *)(a6 + 4LL * *v8 + 90432);
      v19 = *v8++;
      *v15++ = v19;
      if ( v13 <= 0 )
      {
        *(_DWORD *)v14 = 2 * v13;
        v13 = 1;
        v14 = v15;
        v15 += 4;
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
    *(_DWORD *)v14 = 2 * v13 + 1;
    if ( (unsigned __int64)v8 < v58 )
    {
      v20 = 0;
    }
    else
    {
      ++*(_DWORD *)(a6 + 91456);
      v20 = 1;
    }
    if ( (unsigned __int64)&v59[4
                              * ((unsigned __int64)(v10 + XpressBuildHuffmanEncodings((_QWORD *)(a6 + 61216)) + 31) >> 5)
                              + 258
                              + v11] < v61 )
    {
      v21 = XpressDoHuffmanPass(a6 + 61216, (unsigned __int8 *)(a6 + 92736), (unsigned __int64)v15, v59, v20);
      v7 = v58;
      v6 = v62;
      v9 = (void *)(a6 + 90432);
      v59 = v21;
      if ( v20 )
      {
        *a5 = (_DWORD)v21 - v66;
        return 0LL;
      }
      continue;
    }
    return 3221225507LL;
  }
}
