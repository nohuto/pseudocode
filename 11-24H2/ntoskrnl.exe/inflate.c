/*
 * XREFs of inflate
 * Callers:
 *     RtlDecompressBufferDeflateInternal
 * Callees:
 *     adler32_z
 *     chunkcopy_core
 *     chunkset_core
 *     inflate_fast_chunk_
 *     inflate_table
 *     inflateStateCheck
 *     memmove
 *     updatewindow
 */

__int64 __fastcall inflate(__int64 a1)
{
  __int64 v2; // rcx
  __m128i **v3; // rax
  __m128i **v4; // rcx
  __int64 v5; // rdi
  __m128i *v6; // r9
  unsigned int v7; // r11d
  int v8; // ebx
  unsigned int v9; // r12d
  unsigned __int8 *v10; // r13
  unsigned int v11; // r15d
  unsigned int v12; // r14d
  _DWORD *v13; // r8
  unsigned int *v14; // r10
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  __int64 result; // rax
  unsigned __int32 v20; // r15d
  int v21; // eax
  char v22; // al
  unsigned int v23; // r15d
  const char *v24; // rax
  unsigned int v25; // eax
  unsigned int v26; // ecx
  int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // ebp
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  char v34; // cl
  unsigned int v35; // r15d
  char v36; // dl
  unsigned int v37; // ecx
  int v38; // eax
  unsigned int v39; // edx
  __int64 v40; // rax
  __int16 v41; // cx
  unsigned int v42; // eax
  __int64 v43; // r8
  int v44; // r9d
  unsigned int v45; // ecx
  int v46; // edx
  int v47; // eax
  int v48; // edx
  int v49; // edx
  __int16 v50; // r9
  unsigned int v51; // r15d
  int v52; // ecx
  unsigned int v53; // r15d
  unsigned int v54; // r8d
  unsigned int v55; // r8d
  unsigned int v56; // r8d
  __int64 v57; // rax
  unsigned int v58; // eax
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  int v62; // ecx
  __int64 v63; // rdx
  int v64; // r8d
  unsigned int v65; // eax
  int v66; // r9d
  unsigned int v67; // edx
  int v68; // ecx
  int v69; // eax
  int v70; // r8d
  unsigned int v71; // eax
  int v72; // r9d
  unsigned int v73; // edx
  int v74; // ecx
  int v75; // eax
  __int64 v76; // rcx
  unsigned int v77; // ecx
  unsigned int v78; // eax
  __int64 v79; // rdx
  unsigned int v80; // r10d
  __int8 *v81; // rdx
  unsigned int v82; // edx
  __m128i *v83; // rax
  bool v84; // zf
  int v85; // ecx
  unsigned int v86; // ebx
  int v87; // eax
  unsigned int v88; // ebp
  int v89; // ecx
  int v90; // ecx
  unsigned int v91; // ebx
  int v92; // eax
  int v93; // r8d
  int v94; // eax
  int v95; // eax
  unsigned int v96; // [rsp+30h] [rbp-58h]
  unsigned int v97; // [rsp+34h] [rbp-54h]
  __m128i *v98; // [rsp+38h] [rbp-50h]
  __m128i **v99; // [rsp+40h] [rbp-48h]
  unsigned int v100; // [rsp+98h] [rbp+10h]
  unsigned int v101; // [rsp+A0h] [rbp+18h]
  int v102; // [rsp+A8h] [rbp+20h]
  unsigned int v103; // [rsp+A8h] [rbp+20h]
  unsigned int v104; // [rsp+A8h] [rbp+20h]

  if ( inflateStateCheck((_QWORD *)a1) )
  {
    return 4294967294LL;
  }
  v3 = (__m128i **)(v2 + 16);
  if ( !*(_QWORD *)(v2 + 16) )
  {
    return 4294967294LL;
  }
  if ( !*(_QWORD *)v2 )
  {
    if ( !*(_DWORD *)(v2 + 8) )
    {
      v4 = (__m128i **)(v2 + 16);
      goto LABEL_7;
    }
    return 4294967294LL;
  }
  v4 = (__m128i **)(v2 + 16);
LABEL_7:
  v5 = *(_QWORD *)(a1 + 40);
  v99 = v3;
  if ( *(_DWORD *)(v5 + 8) == 16191 )
  {
    *(_DWORD *)(v5 + 8) = 16192;
    v99 = v4;
  }
  v6 = *v3;
  v7 = *(_DWORD *)(a1 + 24);
  v8 = v7;
  v9 = *(_DWORD *)(a1 + 8);
  v10 = *(unsigned __int8 **)a1;
  v11 = *(_DWORD *)(v5 + 72);
  v12 = *(_DWORD *)(v5 + 76);
  v98 = *v3;
  v101 = v7;
  v97 = v9;
  v96 = v7;
  v100 = 0;
LABEL_10:
  v13 = (_DWORD *)(v5 + 116);
  v14 = (unsigned int *)(v5 + 112);
  while ( 1 )
  {
    while ( 1 )
    {
      v15 = *(_DWORD *)(v5 + 8);
      if ( v15 > 16199 )
      {
        break;
      }
      if ( v15 == 16199 )
      {
        goto LABEL_131;
      }
      if ( v15 > 16193 )
      {
        v30 = v15 - 16194;
        if ( !v30 )
        {
          goto LABEL_64;
        }
        v31 = v30 - 1;
        if ( v31 )
        {
          v32 = v31 - 1;
          if ( v32 )
          {
            v33 = v32 - 1;
            if ( !v33 )
            {
              goto LABEL_84;
            }
            if ( v33 != 1 )
            {
              return 4294967294LL;
            }
LABEL_95:
            while ( *(_DWORD *)(v5 + 132) < (unsigned int)(*(_DWORD *)(v5 + 124) + *(_DWORD *)(v5 + 128)) )
            {
              v43 = *(_QWORD *)(v5 + 96);
              v44 = (1 << *v14) - 1;
              while ( 1 )
              {
                v45 = (unsigned __int8)BYTE1(*(_DWORD *)(v43 + 4LL * (v11 & v44)));
                v102 = *(_DWORD *)(v43 + 4LL * (v11 & v44));
                if ( v45 <= v12 )
                {
                  break;
                }
                if ( !v9 )
                {
                  goto LABEL_246;
                }
                --v9;
                v11 += *v10++ << v12;
                v12 += 8;
              }
              v46 = HIWORD(*(_DWORD *)(v43 + 4LL * (v11 & v44)));
              if ( (unsigned __int16)v46 >= 0x10u )
              {
                if ( (_WORD)v46 == 16 )
                {
                  while ( v12 < (unsigned int)BYTE1(v102) + 2 )
                  {
                    if ( !v9 )
                    {
                      goto LABEL_246;
                    }
                    --v9;
                    v11 += *v10++ << v12;
                    v12 += 8;
                  }
                  v47 = *(_DWORD *)(v5 + 132);
                  v11 >>= SBYTE1(v102);
                  v12 -= BYTE1(v102);
                  if ( !v47 )
                  {
LABEL_121:
                    *(_QWORD *)(a1 + 32) = "invalid bit length repeat";
                    *(_DWORD *)(v5 + 8) = 16209;
                    break;
                  }
                  v12 -= 2;
                  v48 = v11 & 3;
                  v11 >>= 2;
                  v49 = v48 + 3;
                  v50 = *(_WORD *)(v5 + 2LL * (unsigned int)(v47 - 1) + 144);
                }
                else
                {
                  if ( HIWORD(v102) == 17 )
                  {
                    while ( v12 < (unsigned int)BYTE1(v102) + 3 )
                    {
                      if ( !v9 )
                      {
                        goto LABEL_246;
                      }
                      --v9;
                      v11 += *v10++ << v12;
                      v12 += 8;
                    }
                    v50 = 0;
                    v51 = v11 >> SBYTE1(v102);
                    v52 = -3;
                    v49 = (v51 & 7) + 3;
                    v11 = v51 >> 3;
                  }
                  else
                  {
                    while ( v12 < (unsigned int)BYTE1(v102) + 7 )
                    {
                      if ( !v9 )
                      {
                        goto LABEL_246;
                      }
                      --v9;
                      v11 += *v10++ << v12;
                      v12 += 8;
                    }
                    v50 = 0;
                    v53 = v11 >> SBYTE1(v102);
                    v52 = -7;
                    v49 = (v53 & 0x7F) + 11;
                    v11 = v53 >> 7;
                  }
                  v12 += v52 - BYTE1(v102);
                }
                v54 = *(_DWORD *)(v5 + 132);
                if ( v54 + v49 > *(_DWORD *)(v5 + 124) + *(_DWORD *)(v5 + 128) )
                {
                  goto LABEL_121;
                }
                do
                {
                  *(_WORD *)(v5 + 2LL * v54 + 144) = v50;
                  v54 = ++*(_DWORD *)(v5 + 132);
                  --v49;
                }
                while ( v49 );
              }
              else
              {
                v12 -= v45;
                v11 >>= v45;
                *(_WORD *)(v5 + 2LL * (unsigned int)(*(_DWORD *)(v5 + 132))++ + 144) = v46;
              }
            }
            v13 = (_DWORD *)(v5 + 116);
            v6 = v98;
            if ( *(_DWORD *)(v5 + 8) != 16209 )
            {
              if ( !*(_WORD *)(v5 + 656) )
              {
                v24 = "invalid code -- missing end-of-block";
                v13 = (_DWORD *)(v5 + 116);
                goto LABEL_236;
              }
              v55 = *(_DWORD *)(v5 + 124);
              *(_QWORD *)(v5 + 96) = v5 + 1360;
              *(_QWORD *)(v5 + 136) = v5 + 1360;
              *v14 = 10;
              v100 = inflate_table(
                       1,
                       (unsigned __int16 *)(v5 + 144),
                       v55,
                       (_QWORD *)(v5 + 136),
                       v14,
                       (__int64 *)(v5 + 784));
              if ( v100 )
              {
                v6 = v98;
                v24 = "invalid literal/lengths set";
                v8 = v96;
                v14 = (unsigned int *)(v5 + 112);
                v7 = v101;
                v13 = (_DWORD *)(v5 + 116);
                goto LABEL_236;
              }
              v56 = *(_DWORD *)(v5 + 128);
              *(_QWORD *)(v5 + 104) = *(_QWORD *)(v5 + 136);
              v57 = *(unsigned int *)(v5 + 124) + 72LL;
              *(_DWORD *)(v5 + 116) = 9;
              v58 = inflate_table(
                      2,
                      (unsigned __int16 *)(v5 + 2 * v57),
                      v56,
                      (_QWORD *)(v5 + 136),
                      (unsigned int *)(v5 + 116),
                      (__int64 *)(v5 + 784));
              v6 = v98;
              v14 = (unsigned int *)(v5 + 112);
              v8 = v96;
              v7 = v101;
              v100 = v58;
              if ( v58 )
              {
                v24 = "invalid distances set";
                goto LABEL_93;
              }
LABEL_131:
              *(_DWORD *)(v5 + 8) = 16200;
              goto LABEL_132;
            }
          }
          else
          {
            while ( v12 < 0xE )
            {
              if ( !v9 )
              {
                goto LABEL_246;
              }
              --v9;
              v11 += *v10++ << v12;
              v12 += 8;
            }
            v34 = v11;
            v12 -= 14;
            v35 = v11 >> 5;
            v36 = v35;
            v37 = (v34 & 0x1F) + 257;
            v35 >>= 5;
            *(_DWORD *)(v5 + 124) = v37;
            v38 = v35 & 0xF;
            v11 = v35 >> 4;
            v39 = (v36 & 0x1F) + 1;
            *(_DWORD *)(v5 + 128) = v39;
            *(_DWORD *)(v5 + 120) = v38 + 4;
            if ( v37 <= 0x11E && v39 <= 0x1E )
            {
              *(_DWORD *)(v5 + 132) = 0;
              *(_DWORD *)(v5 + 8) = 16197;
LABEL_84:
              while ( 1 )
              {
                v40 = *(unsigned int *)(v5 + 132);
                if ( (unsigned int)v40 >= *(_DWORD *)(v5 + 120) )
                {
                  break;
                }
                while ( v12 < 3 )
                {
                  if ( !v9 )
                  {
                    goto LABEL_246;
                  }
                  --v9;
                  v11 += *v10++ << v12;
                  v12 += 8;
                }
                v41 = v11 & 7;
                v11 >>= 3;
                *(_WORD *)(v5
                         + 2LL * *((unsigned __int16 *)qword_140036330 + (unsigned int)(*(_DWORD *)(v5 + 132))++)
                         + 144) = v41;
                v12 -= 3;
              }
              while ( (unsigned int)v40 < 0x13 )
              {
                *(_WORD *)(v5 + 2LL * *((unsigned __int16 *)qword_140036330 + v40) + 144) = 0;
                v40 = (unsigned int)(*(_DWORD *)(v5 + 132) + 1);
                *(_DWORD *)(v5 + 132) = v40;
              }
              *v14 = 7;
              *(_QWORD *)(v5 + 96) = v5 + 1360;
              *(_QWORD *)(v5 + 136) = v5 + 1360;
              v42 = inflate_table(
                      0,
                      (unsigned __int16 *)(v5 + 144),
                      0x13u,
                      (_QWORD *)(v5 + 136),
                      v14,
                      (__int64 *)(v5 + 784));
              v7 = v101;
              v14 = (unsigned int *)(v5 + 112);
              v100 = v42;
              if ( !v42 )
              {
                *(_DWORD *)(v5 + 132) = 0;
                *(_DWORD *)(v5 + 8) = 16198;
                goto LABEL_95;
              }
              v6 = v98;
              v24 = "invalid code lengths set";
LABEL_93:
              v13 = (_DWORD *)(v5 + 116);
              goto LABEL_236;
            }
            v24 = "too many length or distance symbols";
LABEL_236:
            *(_QWORD *)(a1 + 32) = v24;
            *(_DWORD *)(v5 + 8) = 16209;
          }
        }
        else
        {
LABEL_65:
          v28 = *(_DWORD *)(v5 + 80);
          if ( v28 )
          {
            v29 = v9;
            if ( v28 <= v9 )
            {
              v29 = *(_DWORD *)(v5 + 80);
            }
            if ( v29 > v7 )
            {
              v29 = v7;
            }
            if ( !v29 )
            {
LABEL_246:
              v88 = v100;
              goto LABEL_247;
            }
            memmove(v6, v10, v29);
            v10 += v29;
            v7 = v101 - v29;
            *(_DWORD *)(v5 + 80) -= v29;
            v6 = (__m128i *)((char *)v98 + v29);
            v8 = v96;
            v9 -= v29;
            v101 -= v29;
            v98 = v6;
            goto LABEL_54;
          }
          *(_DWORD *)(v5 + 8) = 16191;
        }
      }
      else
      {
        if ( v15 == 16193 )
        {
          v11 >>= v12 & 7;
          for ( v12 -= v12 & 7; v12 < 0x20; v12 += 8 )
          {
            if ( !v9 )
            {
              goto LABEL_246;
            }
            --v9;
            v11 += *v10++ << v12;
          }
          if ( (unsigned __int16)v11 != ~v11 >> 16 )
          {
            v24 = "invalid stored block lengths";
            goto LABEL_236;
          }
          *(_DWORD *)(v5 + 80) = (unsigned __int16)v11;
          v11 = 0;
          v12 = 0;
LABEL_64:
          *(_DWORD *)(v5 + 8) = 16195;
          goto LABEL_65;
        }
        v16 = v15 - 16180;
        if ( v16 )
        {
          v17 = v16 - 9;
          if ( v17 )
          {
            v18 = v17 - 1;
            if ( v18 )
            {
              if ( (unsigned int)(v18 - 1) >= 2 )
              {
                return 4294967294LL;
              }
              goto LABEL_26;
            }
          }
          else
          {
            while ( v12 < 0x20 )
            {
              if ( !v9 )
              {
                goto LABEL_246;
              }
              --v9;
              v11 += *v10++ << v12;
              v12 += 8;
            }
            v20 = _byteswap_ulong(v11);
            *(_DWORD *)(v5 + 32) = v20;
            v12 = 0;
            *(_DWORD *)(a1 + 76) = v20;
            v11 = 0;
            *(_DWORD *)(v5 + 8) = 16190;
          }
          if ( !*(_DWORD *)(v5 + 20) )
          {
            *(_QWORD *)(a1 + 16) = v6;
            result = 2LL;
            *(_DWORD *)(a1 + 24) = v7;
            *(_QWORD *)a1 = v10;
            *(_DWORD *)(a1 + 8) = v9;
            *(_DWORD *)(v5 + 72) = v11;
            *(_DWORD *)(v5 + 76) = v12;
            return result;
          }
          v21 = adler32_z(0, 0LL, 0LL);
          v6 = v98;
          v14 = (unsigned int *)(v5 + 112);
          v7 = v101;
          v13 = (_DWORD *)(v5 + 116);
          *(_DWORD *)(v5 + 32) = v21;
          *(_DWORD *)(a1 + 76) = v21;
          *(_DWORD *)(v5 + 8) = 16191;
LABEL_26:
          if ( *(_DWORD *)(v5 + 12) )
          {
            *(_DWORD *)(v5 + 8) = 16206;
            v11 >>= v12 & 7;
            v12 -= v12 & 7;
          }
          else
          {
            while ( v12 < 3 )
            {
              if ( !v9 )
              {
                goto LABEL_246;
              }
              --v9;
              v11 += *v10++ << v12;
              v12 += 8;
            }
            v22 = v11;
            v23 = v11 >> 1;
            *(_DWORD *)(v5 + 12) = v22 & 1;
            if ( (v23 & 3) != 0 )
            {
              switch ( v23 & 3 )
              {
                case 1u:
                  *v14 = 9;
                  *(_QWORD *)(v5 + 96) = qword_140035AB0;
                  *(_QWORD *)(v5 + 104) = qword_1400362B0;
                  *v13 = 5;
                  *(_DWORD *)(v5 + 8) = 16199;
                  break;
                case 2u:
                  *(_DWORD *)(v5 + 8) = 16196;
                  break;
                case 3u:
                  *(_QWORD *)(a1 + 32) = "invalid block type";
                  *(_DWORD *)(v5 + 8) = 16209;
                  break;
              }
            }
            else
            {
              *(_DWORD *)(v5 + 8) = 16193;
            }
            v11 = v23 >> 2;
            v12 -= 3;
          }
        }
        else
        {
          if ( *(_DWORD *)(v5 + 16) )
          {
            while ( v12 < 0x10 )
            {
              if ( !v9 )
              {
                goto LABEL_246;
              }
              --v9;
              v11 += *v10++ << v12;
              v12 += 8;
            }
            if ( (v11 >> 8) + ((unsigned __int8)v11 << 8) != 31 * (((v11 >> 8) + ((unsigned __int8)v11 << 8)) / 0x1F) )
            {
              v24 = "incorrect header check";
              goto LABEL_236;
            }
            if ( (v11 & 0xF) != 8 )
            {
              v24 = "unknown compression method";
              goto LABEL_236;
            }
            v25 = *(_DWORD *)(v5 + 48);
            v12 -= 4;
            v11 >>= 4;
            v26 = (v11 & 0xF) + 8;
            if ( !v25 )
            {
              *(_DWORD *)(v5 + 48) = v26;
              v25 = (v11 & 0xF) + 8;
            }
            if ( v26 <= 0xF && v26 <= v25 )
            {
              *(_DWORD *)(v5 + 24) = 0;
              *(_DWORD *)(v5 + 28) = 1 << v26;
              v27 = adler32_z(0, 0LL, 0LL);
              v6 = v98;
              v12 = 0;
              v7 = v101;
              *(_DWORD *)(v5 + 32) = v27;
              *(_DWORD *)(a1 + 76) = v27;
              *(_DWORD *)(v5 + 8) = ~BYTE1(v11) & 2 | 0x3F3D;
              v11 = 0;
LABEL_54:
              v14 = (unsigned int *)(v5 + 112);
              goto LABEL_55;
            }
            v24 = "invalid window size";
            goto LABEL_236;
          }
          *(_DWORD *)(v5 + 8) = 16192;
        }
      }
    }
    if ( v15 > 16205 )
    {
      break;
    }
    if ( v15 == 16205 )
    {
      if ( !v7 )
      {
        goto LABEL_246;
      }
      v6->m128i_i8[0] = *(_BYTE *)(v5 + 80);
      v6 = (__m128i *)((char *)v6 + 1);
      --v7;
      v98 = v6;
      v101 = v7;
      *(_DWORD *)(v5 + 8) = 16200;
    }
    else
    {
      v59 = v15 - 16200;
      if ( v59 )
      {
        v60 = v59 - 1;
        if ( !v60 )
        {
          goto LABEL_163;
        }
        v61 = v60 - 1;
        if ( !v61 )
        {
          goto LABEL_169;
        }
        v62 = v61 - 1;
        if ( !v62 )
        {
          goto LABEL_182;
        }
        if ( v62 != 1 )
        {
          return 4294967294LL;
        }
LABEL_188:
        if ( !v7 )
        {
          goto LABEL_246;
        }
        v76 = *(unsigned int *)(v5 + 84);
        if ( (unsigned int)v76 <= v8 - v7 )
        {
          v80 = *(_DWORD *)(v5 + 80);
          if ( v80 > v7 )
          {
            v80 = v7;
          }
          v82 = v80;
          if ( v7 >= 0x30 )
          {
            if ( (unsigned int)v76 >= v80 || (unsigned int)v76 >= 0x10 )
            {
              v81 = &v6->m128i_i8[-v76];
LABEL_219:
              v83 = (__m128i *)chunkcopy_core(v6, v81, v80);
            }
            else
            {
              v83 = chunkset_core(v6, v76, v80);
            }
            v98 = v83;
            goto LABEL_221;
          }
          if ( v80 )
          {
            do
            {
              v6->m128i_i8[0] = v6->m128i_i8[-v76];
              v6 = (__m128i *)((char *)v6 + 1);
              --v82;
            }
            while ( v82 );
          }
        }
        else
        {
          v77 = v76 - (v8 - v7);
          if ( v77 > *(_DWORD *)(v5 + 56) && *(_DWORD *)(v5 + 9056) )
          {
            v24 = "invalid distance too far back";
            goto LABEL_236;
          }
          v78 = *(_DWORD *)(v5 + 60);
          if ( v77 <= v78 )
          {
            v79 = v78 - v77;
          }
          else
          {
            v77 -= v78;
            v79 = *(_DWORD *)(v5 + 52) - v77;
          }
          v80 = *(_DWORD *)(v5 + 80);
          v81 = (__int8 *)(*(_QWORD *)(v5 + 64) + v79);
          if ( v77 <= v80 )
          {
            v80 = v77;
          }
          if ( v80 > v7 )
          {
            v80 = v7;
          }
          if ( v7 >= 0x10 )
          {
            goto LABEL_219;
          }
          if ( (v80 & 8) != 0 )
          {
            v6->m128i_i64[0] = *(_QWORD *)v81;
            v6 = (__m128i *)((char *)v6 + 8);
            v81 += 8;
          }
          if ( (v80 & 4) != 0 )
          {
            v6->m128i_i32[0] = *(_DWORD *)v81;
            v6 = (__m128i *)((char *)v6 + 4);
            v81 += 4;
          }
          if ( (v80 & 2) != 0 )
          {
            v6->m128i_i16[0] = *(_WORD *)v81;
            v6 = (__m128i *)((char *)v6 + 2);
            v81 += 2;
          }
          if ( (v80 & 1) != 0 )
          {
            v6->m128i_i8[0] = *v81;
            v6 = (__m128i *)((char *)v6 + 1);
          }
        }
        v98 = v6;
LABEL_221:
        v6 = v98;
        v13 = (_DWORD *)(v5 + 116);
        v7 -= v80;
        v84 = *(_DWORD *)(v5 + 80) == v80;
        *(_DWORD *)(v5 + 80) -= v80;
        v14 = (unsigned int *)(v5 + 112);
        v101 = v7;
        if ( v84 )
        {
          *(_DWORD *)(v5 + 8) = 16200;
          goto LABEL_10;
        }
      }
      else
      {
LABEL_132:
        if ( v9 < 0xF || v7 < 0x104 )
        {
          v63 = *(_QWORD *)(v5 + 96);
          v64 = (1 << *v14) - 1;
          *(_DWORD *)(v5 + 9060) = 0;
          while ( 1 )
          {
            v65 = *(_DWORD *)(v63 + 4LL * (v11 & v64));
            v103 = v65;
            if ( BYTE1(v65) <= v12 )
            {
              break;
            }
            if ( !v9 )
            {
              goto LABEL_246;
            }
            --v9;
            v11 += *v10++ << v12;
            v12 += 8;
          }
          if ( (_BYTE)v65 && (v65 & 0xF0) == 0 )
          {
            v66 = 1 << (BYTE1(v65) + v65);
            while ( 1 )
            {
              v65 = *(_DWORD *)(*(_QWORD *)(v5 + 96) + 4LL * (HIWORD(v103) + ((v11 & (v66 - 1)) >> SBYTE1(v103))));
              if ( BYTE1(v103) + (unsigned int)BYTE1(v65) <= v12 )
              {
                break;
              }
              if ( !v9 )
              {
                goto LABEL_246;
              }
              --v9;
              v11 += *v10++ << v12;
              v12 += 8;
            }
            *(_DWORD *)(v5 + 9060) = BYTE1(v103);
            v11 >>= SBYTE1(v103);
            v14 = (unsigned int *)(v5 + 112);
            v12 -= BYTE1(v103);
          }
          *(_DWORD *)(v5 + 9060) += BYTE1(v65);
          v11 >>= SBYTE1(v65);
          v12 -= BYTE1(v65);
          *(_DWORD *)(v5 + 80) = HIWORD(v65);
          if ( (_BYTE)v65 )
          {
            if ( (v65 & 0x20) != 0 )
            {
              *(_DWORD *)(v5 + 9060) = -1;
              *(_DWORD *)(v5 + 8) = 16191;
              goto LABEL_157;
            }
            v13 = (_DWORD *)(v5 + 116);
            if ( (v65 & 0x40) != 0 )
            {
              v6 = v98;
              v24 = "invalid literal/length code";
              v7 = v101;
              goto LABEL_236;
            }
            *(_DWORD *)(v5 + 8) = 16201;
            *(_DWORD *)(v5 + 88) = v65 & 0xF;
LABEL_163:
            v67 = *(_DWORD *)(v5 + 88);
            if ( v67 )
            {
              while ( v12 < v67 )
              {
                if ( !v9 )
                {
                  goto LABEL_246;
                }
                --v9;
                v11 += *v10++ << v12;
                v12 += 8;
              }
              v68 = *(_DWORD *)(v5 + 88);
              v12 -= v68;
              v69 = v11 & ((1 << v68) - 1);
              v11 >>= v68;
              *(_DWORD *)(v5 + 80) += v69;
              *(_DWORD *)(v5 + 9060) += v68;
            }
            *(_DWORD *)(v5 + 9064) = *(_DWORD *)(v5 + 80);
            *(_DWORD *)(v5 + 8) = 16202;
LABEL_169:
            v70 = (1 << *v13) - 1;
            while ( 1 )
            {
              v71 = *(_DWORD *)(*(_QWORD *)(v5 + 104) + 4LL * (v11 & v70));
              v104 = v71;
              if ( BYTE1(v71) <= v12 )
              {
                break;
              }
              if ( !v9 )
              {
                goto LABEL_246;
              }
              --v9;
              v11 += *v10++ << v12;
              v12 += 8;
            }
            if ( (v71 & 0xF0) == 0 )
            {
              v72 = 1 << (BYTE1(v71) + v71);
              while ( 1 )
              {
                v71 = *(_DWORD *)(*(_QWORD *)(v5 + 104) + 4LL * (HIWORD(v104) + ((v11 & (v72 - 1)) >> SBYTE1(v104))));
                if ( BYTE1(v104) + (unsigned int)BYTE1(v71) <= v12 )
                {
                  break;
                }
                if ( !v9 )
                {
                  goto LABEL_246;
                }
                --v9;
                v11 += *v10++ << v12;
                v12 += 8;
              }
              v12 -= BYTE1(v104);
              v11 >>= SBYTE1(v104);
              *(_DWORD *)(v5 + 9060) += BYTE1(v104);
            }
            v6 = v98;
            v14 = (unsigned int *)(v5 + 112);
            v7 = v101;
            v13 = (_DWORD *)(v5 + 116);
            *(_DWORD *)(v5 + 9060) += BYTE1(v71);
            v12 -= BYTE1(v71);
            v11 >>= SBYTE1(v71);
            if ( (v71 & 0x40) != 0 )
            {
              v24 = "invalid distance code";
              goto LABEL_236;
            }
            *(_DWORD *)(v5 + 8) = 16203;
            *(_DWORD *)(v5 + 84) = HIWORD(v71);
            *(_DWORD *)(v5 + 88) = v71 & 0xF;
LABEL_182:
            v73 = *(_DWORD *)(v5 + 88);
            if ( v73 )
            {
              while ( v12 < v73 )
              {
                if ( !v9 )
                {
                  goto LABEL_246;
                }
                --v9;
                v11 += *v10++ << v12;
                v12 += 8;
              }
              v74 = *(_DWORD *)(v5 + 88);
              v12 -= v74;
              v75 = v11 & ((1 << v74) - 1);
              v11 >>= v74;
              *(_DWORD *)(v5 + 84) += v75;
              *(_DWORD *)(v5 + 9060) += v74;
            }
            *(_DWORD *)(v5 + 8) = 16204;
            goto LABEL_188;
          }
          *(_DWORD *)(v5 + 8) = 16205;
LABEL_157:
          v6 = v98;
          v7 = v101;
LABEL_55:
          v13 = (_DWORD *)(v5 + 116);
        }
        else
        {
          *(_DWORD *)(a1 + 24) = v7;
          *(_QWORD *)a1 = v10;
          *(_DWORD *)(a1 + 8) = v9;
          *v99 = v6;
          *(_DWORD *)(v5 + 72) = v11;
          *(_DWORD *)(v5 + 76) = v12;
          inflate_fast_chunk_(a1, v8);
          v14 = (unsigned int *)(v5 + 112);
          v6 = *v99;
          v13 = (_DWORD *)(v5 + 116);
          v7 = *(_DWORD *)(a1 + 24);
          v10 = *(unsigned __int8 **)a1;
          v9 = *(_DWORD *)(a1 + 8);
          v11 = *(_DWORD *)(v5 + 72);
          v12 = *(_DWORD *)(v5 + 76);
          v98 = *v99;
          v101 = v7;
          if ( *(_DWORD *)(v5 + 8) == 16191 )
          {
            *(_DWORD *)(v5 + 9060) = -1;
            goto LABEL_10;
          }
        }
      }
    }
  }
  v85 = v15 - 16206;
  if ( v85 )
  {
    v89 = v85 - 2;
    if ( !v89 )
    {
      goto LABEL_240;
    }
    v90 = v89 - 1;
    if ( !v90 )
    {
      v88 = -3;
      goto LABEL_247;
    }
    if ( v90 != 1 )
    {
      return 4294967294LL;
    }
    return 4294967292LL;
  }
  if ( !*(_DWORD *)(v5 + 16) )
  {
    goto LABEL_239;
  }
  while ( v12 < 0x20 )
  {
    if ( !v9 )
    {
      goto LABEL_246;
    }
    --v9;
    v11 += *v10++ << v12;
    v12 += 8;
  }
  v86 = v8 - v7;
  *(_DWORD *)(a1 + 28) += v86;
  *(_DWORD *)(v5 + 36) += v86;
  if ( (*(_DWORD *)(v5 + 16) & 4) != 0 && v86 )
  {
    v87 = adler32_z(*(_DWORD *)(v5 + 32), (__m128i *)((char *)v6 - v86), v86);
    v6 = v98;
    v14 = (unsigned int *)(v5 + 112);
    v7 = v101;
    v13 = (_DWORD *)(v5 + 116);
    *(_DWORD *)(v5 + 32) = v87;
    *(_DWORD *)(a1 + 76) = v87;
  }
  v8 = v7;
  v96 = v7;
  if ( (*(_DWORD *)(v5 + 16) & 4) != 0 && _byteswap_ulong(v11) != *(_DWORD *)(v5 + 32) )
  {
    v24 = "incorrect data check";
    goto LABEL_236;
  }
  v11 = 0;
  v12 = 0;
LABEL_239:
  *(_DWORD *)(v5 + 8) = 16208;
LABEL_240:
  v88 = 1;
LABEL_247:
  *(_QWORD *)(a1 + 16) = v98;
  *(_DWORD *)(a1 + 24) = v101;
  *(_QWORD *)a1 = v10;
  *(_DWORD *)(a1 + 8) = v9;
  *(_DWORD *)(v5 + 76) = v12;
  *(_DWORD *)(v5 + 72) = v11;
  if ( (*(_DWORD *)(v5 + 52) || v8 != *(_DWORD *)(a1 + 24) && *(int *)(v5 + 8) <= 16205)
    && (unsigned int)updatewindow(a1, *(_QWORD *)(a1 + 16), v8 - *(_DWORD *)(a1 + 24)) )
  {
    *(_DWORD *)(v5 + 8) = 16210;
    return 4294967292LL;
  }
  v91 = v8 - *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 28) += v91;
  *(_DWORD *)(a1 + 12) += v97 - *(_DWORD *)(a1 + 8);
  *(_DWORD *)(v5 + 36) += v91;
  if ( (*(_DWORD *)(v5 + 16) & 4) != 0 && v91 )
  {
    v92 = adler32_z(*(_DWORD *)(v5 + 32), (const __m128i *)(*(_QWORD *)(a1 + 16) - v91), v91);
    *(_DWORD *)(v5 + 32) = v92;
    *(_DWORD *)(a1 + 76) = v92;
  }
  v93 = 128;
  v94 = *(_DWORD *)(v5 + 8);
  if ( v94 != 16191 )
  {
    v93 = 0;
  }
  if ( v94 == 16199 || (v84 = v94 == 16194, v95 = 0, v84) )
  {
    v95 = 256;
  }
  *(_DWORD *)(a1 + 72) = v95 + (*(_DWORD *)(v5 + 12) != 0 ? 0x40 : 0) + v93 + *(_DWORD *)(v5 + 76);
  if ( !v88 )
  {
    return (unsigned int)-5;
  }
  return v88;
}
