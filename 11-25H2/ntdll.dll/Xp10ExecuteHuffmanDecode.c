/*
 * XREFs of Xp10ExecuteHuffmanDecode
 * Callers:
 *     RtlDecompressBuffer2Xp10
 * Callees:
 *     Xp10ReadAndDecodeHuffmanTables
 *     Xp10ScatteredCopyFromPrevious
 *     Xp10ScatteredNextBuffer
 *     Xp10ScatteredReadBytes
 */

__int64 __fastcall Xp10ExecuteHuffmanDecode(unsigned __int16 **a1, __int64 a2, __int64 a3)
{
  __int16 *v3; // rax
  __int16 v6; // r9
  char v7; // cl
  int v8; // ecx
  __int64 v9; // r9
  int v10; // esi
  int v11; // edi
  __int64 result; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // edx
  _QWORD *v16; // rax
  _QWORD *v17; // rsi
  __int64 v18; // r9
  unsigned int v19; // edi
  unsigned int *v20; // r13
  _QWORD *v21; // r15
  unsigned int v22; // edx
  unsigned int *v23; // r8
  int Bytes; // eax
  unsigned int v25; // ecx
  _QWORD *v26; // r14
  __int64 v27; // rax
  unsigned int *v28; // rdi
  unsigned __int64 v29; // rcx
  __int16 v30; // r10
  unsigned int v31; // esi
  _QWORD *v32; // r13
  int v33; // eax
  unsigned int v34; // ecx
  unsigned int v35; // esi
  int v36; // eax
  unsigned int v37; // ecx
  unsigned int v38; // edx
  unsigned int v39; // edx
  unsigned __int64 v40; // r8
  unsigned int v41; // esi
  unsigned int v42; // eax
  int v43; // eax
  unsigned __int16 v44; // r10
  unsigned __int64 v45; // r9
  unsigned int v46; // esi
  unsigned int v47; // edi
  int v48; // eax
  _OWORD *v49; // r14
  __int64 v50; // rdx
  unsigned int v51; // esi
  __int64 v52; // r14
  int v53; // eax
  unsigned int v54; // ecx
  unsigned int v55; // eax
  __int64 v56; // rax
  __int16 v57; // si
  unsigned int v58; // edi
  unsigned int v59; // edx
  int v60; // eax
  int v61; // ecx
  unsigned __int64 v62; // rax
  unsigned int v63; // edi
  int v64; // eax
  int v65; // ecx
  unsigned int v66; // edx
  unsigned int v67; // edx
  unsigned int v68; // edi
  unsigned int v69; // eax
  int v70; // eax
  int v71; // ecx
  __int16 v72; // si
  int v73; // edx
  unsigned int v74; // esi
  unsigned int v75; // edi
  unsigned int v76; // edx
  int v77; // eax
  int v78; // ecx
  unsigned __int64 v79; // rax
  int v80; // r10d
  int v81; // esi
  unsigned int v82; // eax
  unsigned int v83; // eax
  unsigned int v84; // r14d
  unsigned int v85; // edi
  unsigned int v86; // edx
  int v87; // eax
  int v88; // ecx
  unsigned __int64 v89; // rax
  int v90; // r8d
  _QWORD *v91; // r14
  unsigned int v92; // [rsp+30h] [rbp-40h]
  unsigned int v93; // [rsp+30h] [rbp-40h]
  unsigned int v94; // [rsp+40h] [rbp-30h]
  __int64 v95; // [rsp+48h] [rbp-28h]
  __int64 v96; // [rsp+50h] [rbp-20h] BYREF
  _QWORD *v97; // [rsp+58h] [rbp-18h]
  __int64 v98; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v99; // [rsp+B0h] [rbp+40h] BYREF
  _QWORD *v100; // [rsp+C0h] [rbp+50h]
  unsigned int v101; // [rsp+C8h] [rbp+58h] BYREF

  v100 = (_QWORD *)a3;
  v3 = (__int16 *)*a1;
  v96 = 0LL;
  v98 = 0LL;
  v6 = *v3;
  v7 = *v3;
  v99 = 0;
  v8 = v7 & 0x1F;
  v9 = (unsigned __int8)v6 >> 5;
  LODWORD(v3) = (1 << v8) - v9 - 246;
  _BitScanReverse((unsigned int *)&v10, (unsigned int)v3);
  v11 = (unsigned int)v3 & ((1 << v8) - v9 - 247);
  v94 = 16 * (v8 + 20);
  result = Xp10ReadAndDecodeHuffmanTables((__int64)a1, v94, a3, v9, (unsigned int *)a2, (__int64)(a1 + 587), v92, &v98);
  if ( (int)result >= 0 )
  {
    v15 = v10 + 1;
    if ( !v11 )
    {
      v15 = v10;
    }
    result = Xp10ReadAndDecodeHuffmanTables(
               (__int64)a1,
               v15 + 232,
               v13,
               v14,
               (unsigned int *)a2,
               (__int64)(a1 + 2635),
               v93,
               &v96);
    if ( (int)result >= 0 )
    {
      v16 = (_QWORD *)(a2 + 8);
      v17 = (_QWORD *)(a2 + 8);
      while ( 1 )
      {
        v97 = v17;
        if ( !*(_QWORD *)a2 )
        {
          return 0LL;
        }
        v18 = v98;
        v19 = 12;
        v95 = v98;
        v99 = 0;
        if ( *(_QWORD *)a2 < 0xCuLL )
        {
          v19 = *(_DWORD *)a2;
          v17 = v16;
          v97 = v16;
        }
        v20 = (unsigned int *)(a2 + 16);
        v21 = v17;
        v22 = *(_DWORD *)(a2 + 16);
        v23 = (unsigned int *)(a2 + 16);
        if ( v22 < v19 )
        {
          Bytes = Xp10ScatteredReadBytes(a2 + 24, (char *)&v99, 4);
          v25 = *v20;
          v23 = (unsigned int *)(a2 + 16);
          v18 = v95;
          *v17 |= (unsigned __int64)v99 << *v20;
          v22 = v25 + 8 * Bytes;
          *v20 = v22;
          if ( v22 < v19 )
          {
            LOBYTE(v19) = v25 + 8 * Bytes;
            v23 = (unsigned int *)(a2 + 16);
            v21 = (_QWORD *)(a2 + 8);
          }
        }
        v101 = 0;
        v26 = v21;
        v27 = 1LL << v19;
        v28 = v23;
        v29 = *(_QWORD *)a2;
        v30 = *(_WORD *)(v18 + 2LL * (*(_DWORD *)v17 & (unsigned int)(v27 - 1)));
        LOWORD(v99) = v30;
        v31 = v30 & 0xF;
        if ( v29 && (v99 & 0xF) != 0 )
        {
          v28 = (unsigned int *)(a2 + 16);
          v32 = v21;
          if ( (v99 & 0xF) > v29 )
          {
            v31 = v29;
            v32 = (_QWORD *)(a2 + 8);
            v28 = v23;
          }
          if ( v22 < v31 )
          {
            v33 = Xp10ScatteredReadBytes(a2 + 24, (char *)&v101, 4);
            v34 = *v28;
            v30 = v99;
            v18 = v95;
            *v21 |= (unsigned __int64)v101 << *v28;
            v22 = v34 + 8 * v33;
            *v28 = v22;
            if ( v22 < v31 )
            {
              v31 = v34 + 8 * v33;
              v26 = v32;
            }
          }
          *v26 >>= v31;
          *(_QWORD *)a2 -= v31;
          v29 = *(_QWORD *)a2;
          *v28 = v22 - v31;
        }
        if ( v30 < 0 )
        {
          do
          {
            v101 = 0;
            v35 = 6;
            if ( v29 )
            {
              if ( v29 < 6 )
              {
                v35 = *(_DWORD *)a2;
              }
              if ( *v28 < v35 )
              {
                v36 = Xp10ScatteredReadBytes(a2 + 24, (char *)&v101, 4);
                v37 = *v28;
                v30 = v99;
                *v26 |= (unsigned __int64)v101 << *v28;
                v38 = v37 + 8 * v36;
                *v28 = v38;
                if ( v38 < v35 )
                {
                  LOBYTE(v35) = v37 + 8 * v36;
                }
              }
              v18 = v95;
              v29 = *(_QWORD *)a2;
              v39 = *(_DWORD *)v26 & ((1LL << v35) - 1);
              v40 = *(_QWORD *)a2;
            }
            else
            {
              v39 = 0;
              v40 = 0LL;
            }
            v101 = 0;
            v18 += 2 * (v30 & 0xFFFFFFFFFFFFFFF0uLL);
            v95 = v18;
            v30 = *(_WORD *)(v18 + 2LL * v39);
            LOWORD(v99) = v30;
            v41 = v30 & 0xF;
            if ( v40 && (v99 & 0xF) != 0 )
            {
              if ( (v99 & 0xF) > v40 )
              {
                v41 = *(_DWORD *)a2;
              }
              v42 = *v28;
              if ( *v28 < v41 )
              {
                v43 = Xp10ScatteredReadBytes(a2 + 24, (char *)&v101, 4);
                v30 = v99;
                v18 = v95;
                v42 = *v28 + 8 * v43;
                *v26 |= (unsigned __int64)v101 << *v28;
                *v28 = v42;
                if ( v42 < v41 )
                {
                  v41 = v42;
                }
              }
              *v26 >>= v41;
              *(_QWORD *)a2 -= v41;
              v29 = *(_QWORD *)a2;
              *v28 = v42 - v41;
            }
          }
          while ( v30 < 0 );
          v28 = (unsigned int *)(a2 + 16);
        }
        v44 = (unsigned __int16)v30 >> 4;
        LOWORD(v99) = v44;
        if ( v44 < 0x100u )
        {
          v91 = v100;
          while ( *v91 == v91[1] )
          {
            if ( !(unsigned int)Xp10ScatteredNextBuffer(v91) )
            {
              return 3221226050LL;
            }
          }
          *(_BYTE *)(*v91)++ = v44;
          goto LABEL_52;
        }
        if ( (v44 & 0xF) == 0xF )
        {
          v50 = v96;
          v51 = 12;
          v101 = 0;
          v52 = v96;
          if ( v29 )
          {
            if ( v29 < 0xC )
            {
              v51 = *(_DWORD *)a2;
            }
            if ( *v28 < v51 )
            {
              v53 = Xp10ScatteredReadBytes(a2 + 24, (char *)&v101, 4);
              v54 = *v28;
              *(_QWORD *)(a2 + 8) |= (unsigned __int64)v101 << *v28;
              v50 = v96;
              v55 = v54 + 8 * v53;
              *v28 = v55;
              if ( v55 < v51 )
              {
                LOBYTE(v51) = v55;
              }
            }
            v29 = *(_QWORD *)a2;
            v56 = *(_DWORD *)(a2 + 8) & ((unsigned int)(1LL << v51) - 1);
          }
          else
          {
            v56 = 0LL;
          }
          v57 = *(_WORD *)(v50 + 2 * v56);
          v45 = v29;
          v101 = 0;
          v58 = v57 & 0xF;
          if ( v29 && (v57 & 0xF) != 0 )
          {
            if ( (v57 & 0xFu) > v29 )
            {
              v58 = *(_DWORD *)a2;
            }
            v59 = *(_DWORD *)(a2 + 16);
            if ( v59 < v58 )
            {
              v60 = Xp10ScatteredReadBytes(a2 + 24, (char *)&v101, 4);
              v61 = *(_DWORD *)(a2 + 16);
              *(_QWORD *)(a2 + 8) |= (unsigned __int64)v101 << v61;
              v59 = v61 + 8 * v60;
              if ( v59 < v58 )
              {
                v58 = v61 + 8 * v60;
              }
            }
            v62 = *(_QWORD *)(a2 + 8);
            *(_QWORD *)a2 -= v58;
            *(_QWORD *)(a2 + 8) = v62 >> v58;
            *(_DWORD *)(a2 + 16) = v59 - v58;
            goto LABEL_75;
          }
          while ( v57 < 0 )
          {
            v101 = 0;
            v63 = 6;
            if ( v45 )
            {
              if ( v45 < 6 )
              {
                v63 = *(_DWORD *)a2;
              }
              if ( *(_DWORD *)(a2 + 16) < v63 )
              {
                v64 = Xp10ScatteredReadBytes(a2 + 24, (char *)&v101, 4);
                v65 = *(_DWORD *)(a2 + 16);
                *(_QWORD *)(a2 + 8) |= (unsigned __int64)v101 << v65;
                v66 = v65 + 8 * v64;
                *(_DWORD *)(a2 + 16) = v66;
                if ( v66 < v63 )
                {
                  LOBYTE(v63) = v65 + 8 * v64;
                }
              }
              v67 = *(_DWORD *)(a2 + 8) & ((1LL << v63) - 1);
            }
            else
            {
              v67 = 0;
            }
            v45 = *(_QWORD *)a2;
            v101 = 0;
            v52 += 2 * (v57 & 0xFFFFFFFFFFFFFFF0uLL);
            v57 = *(_WORD *)(v52 + 2LL * v67);
            v68 = v57 & 0xF;
            if ( v45 && (*(_WORD *)(v52 + 2LL * v67) & 0xF) != 0 )
            {
              if ( (*(_WORD *)(v52 + 2LL * v67) & 0xFu) > v45 )
              {
                v68 = v45;
              }
              v69 = *(_DWORD *)(a2 + 16);
              if ( v69 < v68 )
              {
                v70 = Xp10ScatteredReadBytes(a2 + 24, (char *)&v101, 4);
                v71 = *(_DWORD *)(a2 + 16);
                *(_QWORD *)(a2 + 8) |= (unsigned __int64)v101 << v71;
                v69 = v71 + 8 * v70;
                if ( v69 < v68 )
                {
                  v68 = v69;
                }
              }
              *(_QWORD *)(a2 + 8) >>= v68;
              *(_QWORD *)a2 -= v68;
              *(_DWORD *)(a2 + 16) = v69 - v68;
LABEL_75:
              v45 = *(_QWORD *)a2;
              continue;
            }
          }
          v72 = (unsigned __int16)v57 >> 4;
          v73 = (unsigned __int8)v72;
          if ( (unsigned __int8)v72 <= 0xE8u )
          {
            v81 = ((**a1 >> 5) & 7) + 15;
          }
          else
          {
            v101 = 0;
            v74 = (unsigned __int8)v72 - 232;
            v75 = v73 - 232;
            if ( v45 && v74 )
            {
              if ( v74 > v45 )
              {
                v75 = *(_DWORD *)a2;
              }
              v76 = *(_DWORD *)(a2 + 16);
              if ( v76 < v75 )
              {
                v77 = Xp10ScatteredReadBytes(a2 + 24, (char *)&v101, 4);
                v78 = *(_DWORD *)(a2 + 16);
                *(_QWORD *)(a2 + 8) |= (unsigned __int64)v101 << v78;
                v76 = v78 + 8 * v77;
                if ( v76 < v75 )
                {
                  v75 = v78 + 8 * v77;
                }
              }
              v79 = *(_QWORD *)(a2 + 8);
              v80 = *(_DWORD *)(a2 + 8) & ((1LL << v75) - 1);
              *(_QWORD *)a2 -= v75;
              v45 = *(_QWORD *)a2;
              *(_QWORD *)(a2 + 8) = v79 >> v75;
              *(_DWORD *)(a2 + 16) = v76 - v75;
            }
            else
            {
              v80 = 0;
              v75 = 0;
            }
            if ( v75 < v74 )
            {
              return 3221226050LL;
            }
            v73 = 1 << v74;
            v81 = v80 + ((**a1 >> 5) & 7) + 246;
          }
          v44 = v99;
          v46 = v73 + v81;
        }
        else
        {
          v45 = v29;
          v46 = (v44 & 0xF) + ((**a1 >> 5) & 7);
        }
        if ( v44 < 0x140u )
        {
          v82 = (v44 - 256) / 16;
          v47 = *((_DWORD *)a1 + v82 + 2);
          if ( !v82 )
          {
            goto LABEL_48;
          }
          if ( v82 < 3 )
          {
            if ( v82 < 2 )
            {
              goto LABEL_47;
            }
            goto LABEL_46;
          }
        }
        else
        {
          if ( v44 >= v94 )
          {
            return 3221226050LL;
          }
          if ( v44 > 0x14Fu )
          {
            v99 = 0;
            v83 = (v44 - 320) / 16;
            v84 = v83;
            v85 = v83;
            if ( v45 && v83 )
            {
              if ( v83 > v45 )
              {
                v85 = *(_DWORD *)a2;
              }
              v86 = *(_DWORD *)(a2 + 16);
              if ( v86 < v85 )
              {
                v87 = Xp10ScatteredReadBytes(a2 + 24, (char *)&v99, 4);
                v88 = *(_DWORD *)(a2 + 16);
                *(_QWORD *)(a2 + 8) |= (unsigned __int64)v99 << v88;
                v86 = v88 + 8 * v87;
                if ( v86 < v85 )
                {
                  v85 = v88 + 8 * v87;
                }
              }
              v89 = *(_QWORD *)(a2 + 8);
              v90 = *(_DWORD *)(a2 + 8) & ((1LL << v85) - 1);
              *(_QWORD *)a2 -= v85;
              *(_QWORD *)(a2 + 8) = v89 >> v85;
              *(_DWORD *)(a2 + 16) = v86 - v85;
            }
            else
            {
              v90 = 0;
              v85 = 0;
            }
            if ( v85 < v84 )
            {
              return 3221226050LL;
            }
            v47 = v90 + (1 << v84);
          }
          else
          {
            v47 = 1;
          }
        }
        *((_DWORD *)a1 + 5) = *((_DWORD *)a1 + 4);
LABEL_46:
        *((_DWORD *)a1 + 4) = *((_DWORD *)a1 + 3);
LABEL_47:
        v48 = *((_DWORD *)a1 + 2);
        *((_DWORD *)a1 + 2) = v47;
        *((_DWORD *)a1 + 3) = v48;
LABEL_48:
        if ( !v47 )
        {
          return 3221226050LL;
        }
        v49 = v100;
        while ( v46 > v47 )
        {
          if ( (unsigned int)Xp10ScatteredCopyFromPrevious(v49, v47, v47) != v47 )
          {
            return 3221226050LL;
          }
          v46 -= v47;
          v47 *= 2;
        }
        if ( v46 && (unsigned int)Xp10ScatteredCopyFromPrevious(v49, v47, v46) != v46 )
        {
          return 3221226050LL;
        }
LABEL_52:
        v17 = v97;
        v16 = (_QWORD *)(a2 + 8);
      }
    }
  }
  return result;
}
