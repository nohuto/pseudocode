/*
 * XREFs of RaspScanConvert
 * Callers:
 *     RaspRasterize
 * Callees:
 *     BgpFmRoundUp
 *     BgpGxInitializeRectangle
 *     memset_0
 *     RaspAllocateMemory
 *     RaspCreateSegmentList
 *     RaspDestroySegmentList
 *     RaspFreeMemory
 *     RaspTestIntersection
 */

__int64 __fastcall RaspScanConvert(
        __int64 a1,
        __int64 a2,
        signed int a3,
        int a4,
        unsigned int a5,
        __int64 **a6,
        int *a7,
        __int64 *a8)
{
  __int64 *v8; // r12
  unsigned int v9; // r8d
  __int64 *v12; // rdi
  char v13; // r14
  int v14; // ebx
  int v15; // eax
  int v16; // ecx
  int v17; // ebx
  int v18; // eax
  unsigned int v19; // r9d
  unsigned int v20; // r8d
  int v21; // r11d
  int v22; // esi
  __int64 v23; // rcx
  int v24; // r10d
  int v25; // r9d
  int v26; // r8d
  unsigned int v27; // ecx
  unsigned int v28; // r13d
  int v29; // r13d
  unsigned int v30; // ebx
  __int64 Memory; // r8
  __int64 *v32; // rsi
  int v33; // r14d
  __int64 v34; // r15
  size_t v35; // rcx
  unsigned int v36; // r12d
  int v37; // ebx
  __int64 v38; // r12
  _BYTE *v39; // r14
  signed int v40; // r10d
  _BYTE *v41; // rax
  int v42; // edx
  __int64 i; // rcx
  int v44; // ecx
  __int64 v45; // rcx
  __int64 v47; // rax
  int v48; // r8d
  int v49; // edx
  int v50; // r8d
  int v51; // r9d
  __int64 v52; // rcx
  int v53; // r11d
  signed int v54; // edx
  bool v55; // cc
  int v56; // edx
  unsigned int v57; // ecx
  __int64 *v58; // r8
  signed int v59; // [rsp+30h] [rbp-30h] BYREF
  int v60; // [rsp+34h] [rbp-2Ch]
  int v61; // [rsp+38h] [rbp-28h]
  int v62[4]; // [rsp+40h] [rbp-20h] BYREF
  int v63; // [rsp+50h] [rbp-10h]
  __int64 v64; // [rsp+58h] [rbp-8h] BYREF
  unsigned int v65; // [rsp+A0h] [rbp+40h] BYREF
  signed int v66; // [rsp+B0h] [rbp+50h] BYREF
  int v67; // [rsp+B8h] [rbp+58h]

  v67 = a4;
  v66 = a3;
  v8 = a8;
  v9 = *(unsigned __int16 *)(a1 + 24);
  v65 = 0;
  v12 = 0LL;
  v59 = 0;
  v13 = a5 & 1;
  v66 = 0;
  v64 = 0LL;
  v14 = RaspCreateSegmentList(a1, a2, v9, &v64, &v65, a8);
  if ( v14 < 0 )
  {
    goto LABEL_34;
  }
  v15 = BgpFmRoundUp(*(_DWORD *)(a1 + 14));
  v16 = *(_DWORD *)(a1 + 6);
  v17 = v15;
  v67 = v15;
  v18 = BgpFmRoundUp(v16);
  v20 = v19 + 1;
  v21 = v17 - v18 + 1;
  if ( v17 == v18 )
  {
    v56 = *(_DWORD *)(17LL * v20 + a2 + 4);
    v57 = (v56 >> 6) | 0xFC000000;
    if ( v56 >= 0 )
    {
      v57 = *(int *)(17LL * v20 + a2 + 4) >> 6;
    }
    v21 = v57 + 1;
    if ( (v56 & 0x20) == 0 )
    {
      v21 = v57;
    }
    v22 = v21;
    v67 = v21;
  }
  else
  {
    v22 = v67;
  }
  v23 = 17LL * v19;
  v24 = *(_DWORD *)(v23 + a2 + 8);
  v25 = *(_DWORD *)(v23 + a2);
  v26 = *(_DWORD *)(17LL * v20 + a2) + *(_DWORD *)(17LL * v20 + a2 + 8) - v24 - v25;
  v27 = (v26 >> 6) | 0xFC000000;
  if ( v26 >= 0 )
  {
    v27 = v26 >> 6;
  }
  v61 = 4 * v21;
  v62[1] = 4 * v21;
  v28 = v27 + 1;
  if ( (v26 & 0x20) == 0 )
  {
    v28 = v27;
  }
  v29 = 4 * v28;
  v63 = v24 + v25;
  v62[0] = v29;
  v62[2] = v29;
  if ( v13 )
  {
    v12 = qword_141029870;
    v14 = BgpGxInitializeRectangle(v62, 1, (__int64)qword_141029870, 0xC44u);
    if ( v14 < 0 )
    {
      goto LABEL_34;
    }
  }
  else
  {
    v30 = ((unsigned int)(4 * v21 * v29) >> 3) + 72;
    Memory = RaspAllocateMemory(v30, v8);
    if ( Memory )
    {
      v14 = BgpGxInitializeRectangle(v62, 1, Memory, v30);
      v12 = v58;
    }
    else
    {
      v14 = -1073741801;
    }
    if ( v14 < 0 )
    {
      goto LABEL_68;
    }
  }
  memset_0((void *)v12[3], 0, *((unsigned int *)v12 + 3));
  if ( !v64 )
  {
    *a6 = v12;
    *a7 = v22;
    return 0LL;
  }
  if ( v13 )
  {
    if ( v29 <= 104 )
    {
      v32 = qword_1410296D0;
LABEL_15:
      a5 = 0;
      v33 = 0;
      v60 = 0;
      v34 = v29;
      if ( v61 <= 0 )
      {
        goto LABEL_31;
      }
      v35 = 4LL * v29;
      v36 = a5;
      v62[0] = v67 << 6;
      while ( 1 )
      {
        memset_0(v32, 0, v35);
        v37 = v62[0] + -16 * (v33 & 3) - ((unsigned int)v33 >> 2 << 6);
        if ( v65 )
        {
          break;
        }
LABEL_23:
        v41 = (_BYTE *)(v12[3] + ((unsigned __int64)v36 >> 3));
        v42 = 128 >> (v36 & 7);
        for ( i = 0LL; i < v34; ++i )
        {
          if ( *((_DWORD *)v32 + i) )
          {
            *v41 |= v42;
          }
          LOBYTE(v42) = (unsigned __int8)v42 >> 1;
          if ( !(_BYTE)v42 )
          {
            LOBYTE(v42) = 0x80;
            ++v41;
          }
        }
        v36 += v29;
        v35 = 4 * v34;
        ++v33;
        a5 = v36;
        v60 = v33;
        if ( v33 >= v61 )
        {
          v8 = a8;
LABEL_31:
          v14 = 0;
          v44 = v67;
          *a6 = v12;
          *a7 = v44;
          if ( v32 != qword_1410296D0 )
          {
            v45 = (__int64)v32;
            goto LABEL_33;
          }
          goto LABEL_34;
        }
      }
      v38 = v65;
      v39 = (_BYTE *)(v64 + 24);
      while ( 1 )
      {
        RaspTestIntersection((__int64)(v39 - 24), v37, &v59, &v66);
        v40 = v59;
        if ( v59 != 0x7FFFFFFF )
        {
          break;
        }
        v34 = v29;
LABEL_21:
        v39 += 25;
        if ( !--v38 )
        {
          v33 = v60;
          v36 = a5;
          goto LABEL_23;
        }
      }
      v47 = *((_QWORD *)v39 - 1);
      v48 = *(_DWORD *)(v47 + 12);
      v49 = v48
          + *(_DWORD *)(v47 + 4)
          - *(_DWORD *)(*((_QWORD *)v39 - 3) + 12LL)
          - *(_DWORD *)(*((_QWORD *)v39 - 3) + 4LL);
      if ( !v49 )
      {
        if ( *v39 == 1 )
        {
          goto LABEL_64;
        }
        v49 = v48
            + *(_DWORD *)(v47 + 4)
            - *(_DWORD *)(*((_QWORD *)v39 - 2) + 12LL)
            - *(_DWORD *)(*((_QWORD *)v39 - 2) + 4LL);
      }
      if ( v49 > 0 )
      {
        v50 = 1;
LABEL_40:
        v51 = 0;
        v34 = v29;
        v52 = 0LL;
        if ( v29 <= 0 )
        {
          goto LABEL_21;
        }
        v53 = v63;
        while ( 1 )
        {
          v54 = v53 + ((16 * v51) & 0xFFFFFFC0) + 16 * (v51 & 3);
          if ( *v39 == 1 || v66 == 0x7FFFFFFF )
          {
            break;
          }
          if ( v54 >= v40 )
          {
            v55 = v54 <= v66;
LABEL_45:
            if ( v55 )
            {
              *((_DWORD *)v32 + v52) += v50;
            }
          }
          ++v51;
          if ( ++v52 >= v29 )
          {
            goto LABEL_21;
          }
        }
        v55 = v54 <= v40;
        goto LABEL_45;
      }
      if ( v49 < 0 )
      {
        v50 = -1;
        goto LABEL_40;
      }
LABEL_64:
      v50 = 0;
      goto LABEL_40;
    }
  }
  else
  {
    v32 = (__int64 *)RaspAllocateMemory(4LL * v29, v8);
    if ( v32 )
    {
      goto LABEL_15;
    }
  }
  v14 = -1073741670;
LABEL_68:
  if ( v12 )
  {
    v45 = (__int64)v12;
LABEL_33:
    RaspFreeMemory(v45, v8);
  }
LABEL_34:
  if ( v64 )
  {
    RaspDestroySegmentList(v64, v65, v8);
  }
  return (unsigned int)v14;
}
