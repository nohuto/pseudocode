/*
 * XREFs of GrayShrinkDIB_CY
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AlphaBlendBGRF
 *     GetFixupScan
 *     GrayShrinkDIB_CX
 *     MappingBGRF
 *     memmove
 *     OutputAATo1BPP
 */

__int64 __fastcall GrayShrinkDIB_CY(_OWORD *a1)
{
  int *v1; // rdx
  __int64 v2; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 v10; // rax
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int64 v15; // rdx
  int *v16; // r13
  int v17; // r8d
  size_t v18; // r15
  char *v19; // r14
  char *v20; // rbx
  char *v21; // rsi
  char *v22; // r9
  __int64 v23; // r12
  unsigned int v24; // r12d
  int v25; // eax
  char *v26; // rdi
  unsigned __int8 *v27; // rax
  char *v28; // r15
  _DWORD *v29; // r9
  __int16 v30; // ax
  int *v31; // rcx
  int v32; // r10d
  int v33; // edx
  int v34; // eax
  int v35; // r8d
  int v36; // eax
  _WORD *v37; // r8
  char *v38; // rbx
  __int64 v39; // r10
  _DWORD *v40; // r11
  __int64 v41; // rdx
  __int64 v42; // rax
  __int16 v43; // ax
  unsigned __int16 *v44; // rcx
  __int64 i; // rcx
  _WORD *v46; // rdx
  char *v47; // r8
  signed __int64 v48; // r14
  int v49; // ecx
  __int16 v50; // ax
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rax
  unsigned __int8 *v55; // rax
  int *v56; // rcx
  int v57; // eax
  char *v58; // rdi
  unsigned __int8 *FixupScan; // rax
  char *v60; // rdx
  __int64 v61; // rax
  unsigned __int8 *v62; // rax
  char *v63; // [rsp+58h] [rbp-B0h]
  int v64; // [rsp+60h] [rbp-A8h]
  BOOL v65; // [rsp+64h] [rbp-A4h]
  int v66; // [rsp+68h] [rbp-A0h]
  size_t Size; // [rsp+70h] [rbp-98h]
  __int64 v68; // [rsp+78h] [rbp-90h]
  __int16 *v69; // [rsp+80h] [rbp-88h]
  __int64 v70; // [rsp+88h] [rbp-80h]
  char *v71; // [rsp+90h] [rbp-78h]
  char *v72; // [rsp+98h] [rbp-70h]
  char *v73; // [rsp+A0h] [rbp-68h]
  int v74[34]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE *v75; // [rsp+130h] [rbp+28h]
  int v76; // [rsp+138h] [rbp+30h]
  int v77; // [rsp+144h] [rbp+3Ch]
  void (__fastcall *v78)(int *, __int64, _WORD *); // [rsp+168h] [rbp+60h]
  char (__fastcall *v79)(int *, __int64, unsigned __int64, _BYTE *, int, unsigned __int16 *, unsigned __int64, int, int); // [rsp+1B8h] [rbp+B0h]
  __int64 v80; // [rsp+1C0h] [rbp+B8h]
  void (__fastcall *v81)(__int64, unsigned __int8 *, char *, __int64, int); // [rsp+1C8h] [rbp+C0h]
  __int64 v82; // [rsp+1D8h] [rbp+D0h]
  __int64 v83; // [rsp+1E0h] [rbp+D8h]
  _BYTE *v84; // [rsp+1E8h] [rbp+E0h]
  __int64 v85; // [rsp+228h] [rbp+120h]
  __int64 v86; // [rsp+230h] [rbp+128h]
  unsigned __int16 *v87; // [rsp+240h] [rbp+138h]
  unsigned __int16 *v88; // [rsp+248h] [rbp+140h]
  unsigned __int16 *v89; // [rsp+250h] [rbp+148h]
  int v90; // [rsp+258h] [rbp+150h]
  int v91; // [rsp+25Ch] [rbp+154h]
  int v92; // [rsp+260h] [rbp+158h]
  unsigned __int8 *v93; // [rsp+268h] [rbp+160h]
  unsigned __int8 *v94; // [rsp+270h] [rbp+168h]
  unsigned __int8 *v95; // [rsp+278h] [rbp+170h]
  int v96; // [rsp+280h] [rbp+178h]
  _BYTE *v97; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int8 *v98; // [rsp+2C8h] [rbp+1C0h]
  unsigned __int64 v99; // [rsp+2D0h] [rbp+1C8h]
  __int64 v100; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v101; // [rsp+2E0h] [rbp+1D8h]
  _WORD *v102; // [rsp+2E8h] [rbp+1E0h]
  int v103; // [rsp+2F8h] [rbp+1F0h]

  v1 = v74;
  v73 = 0LL;
  v2 = 4LL;
  do
  {
    v3 = a1[1];
    *(_OWORD *)v1 = *a1;
    v4 = a1[2];
    *((_OWORD *)v1 + 1) = v3;
    v5 = a1[3];
    *((_OWORD *)v1 + 2) = v4;
    v6 = a1[4];
    *((_OWORD *)v1 + 3) = v5;
    v7 = a1[5];
    *((_OWORD *)v1 + 4) = v6;
    v8 = a1[6];
    *((_OWORD *)v1 + 5) = v7;
    v9 = a1[7];
    a1 += 8;
    *((_OWORD *)v1 + 6) = v8;
    v1 += 32;
    *((_OWORD *)v1 - 1) = v9;
    --v2;
  }
  while ( v2 );
  v10 = *((_QWORD *)a1 + 10);
  v11 = a1[1];
  *(_OWORD *)v1 = *a1;
  v12 = a1[2];
  *((_OWORD *)v1 + 1) = v11;
  v13 = a1[3];
  *((_OWORD *)v1 + 2) = v12;
  v14 = a1[4];
  *((_OWORD *)v1 + 3) = v13;
  *((_OWORD *)v1 + 4) = v14;
  *((_QWORD *)v1 + 10) = v10;
  v15 = v83;
  v16 = *(int **)(v83 + 32);
  v17 = *(unsigned __int16 *)(v83 + 14);
  v70 = *(_QWORD *)(v83 + 24);
  v18 = 4 * v76;
  Size = v18;
  v19 = (char *)(v16 + 512);
  v71 = (char *)(v16 + 512);
  v20 = (char *)v16 + v18 + 2048;
  v72 = v20;
  v21 = &v20[v18];
  v73 = &v20[v18];
  v22 = &v20[Size + Size];
  v63 = v22;
  v23 = (__int64)&v22[v76];
  v68 = v23;
  if ( v17 )
  {
    v56 = v16;
    v57 = -v17;
    do
    {
      v57 += v17;
      *v56++ = v57;
    }
    while ( v56 < v16 + 256 );
    v58 = &v20[v18 + v18];
    FixupScan = GetFixupScan((__int64)v74, v97);
    v81(v82, FixupScan, v58, v23, 1);
    v60 = &v20[v18];
    do
    {
      v61 = (unsigned __int8)*v58++;
      *(_DWORD *)v60 = v16[v61];
      v60 += 4;
    }
    while ( v60 < &v21[v18] );
    v15 = v83;
    v22 = v63;
    if ( !*(_WORD *)(v83 + 10) )
    {
      v74[0] |= 0x20u;
    }
  }
  v24 = 0;
  v69 = *(__int16 **)(v15 + 40);
  v25 = *(_DWORD *)(v15 + 16);
  v64 = *(unsigned __int16 *)(v15 + 12);
  if ( v25 )
  {
    v65 = *(unsigned __int16 *)(v15 + 12) == 1;
    do
    {
      v26 = v22;
      v66 = v25 - 1;
      v27 = GetFixupScan((__int64)v74, v97);
      if ( v81 == GrayShrinkDIB_CX )
      {
        GrayShrinkDIB_CX(v82, v27, v63, v68, 1);
      }
      else
      {
        v81(v82, v27, v63, v68, 1);
      }
      v28 = &v21[v18];
      v29 = v21;
      v30 = *v69++;
      if ( (v30 & 0x4000) != 0 )
      {
        v31 = v16;
        v32 = v30 & 0x3FFF;
        v33 = -v32;
        v34 = *(_DWORD *)(v70 + 4) + ((v30 >> 15) & 1) - v32;
        v35 = -v34;
        do
        {
          v33 += v32;
          v35 += v34;
          *v31 = v33;
          v31[256] = v35;
          ++v31;
        }
        while ( v31 < v16 + 256 );
        v36 = v64--;
        if ( v36 > 0 )
        {
          do
          {
            *v29 += v16[(unsigned __int8)*v26];
            v52 = (unsigned __int8)*v26++;
            *(_DWORD *)((char *)v29++ + v19 - v21) = v16[v52 + 256];
          }
          while ( v29 < (_DWORD *)v28 );
          if ( v65 )
          {
            memmove(v20, v21, Size);
            v65 = 0;
          }
        }
        else
        {
          v37 = v102;
          v38 = (char *)(v20 - v19);
          v39 = v19 - v21;
          do
          {
            v40 = (_DWORD *)((char *)v29 + v39);
            *v29 += v16[(unsigned __int8)*v26];
            v41 = (unsigned int)((6 * *(_DWORD *)((char *)v29 + v39 + (_QWORD)v38)
                                - *v29
                                - *(_DWORD *)((char *)v29 + v39)) >> 7);
            if ( (v41 & 0xFF0000) != 0 )
            {
              v41 = ~WORD1(v41);
            }
            *v37 = v41;
            ++v29;
            v37 = (_WORD *)((char *)v37 + v103);
            v42 = (unsigned __int8)*v26++;
            *v40 = v16[v42 + 256];
          }
          while ( v29 < (_DWORD *)v28 );
          v43 = v74[0];
          if ( SLOBYTE(v74[0]) < 0 )
          {
            v78(v74, v41, v37);
            v43 = v74[0];
          }
          if ( (v43 & 0x800) != 0 )
          {
            AlphaBlendBGRF(v74);
            LOBYTE(v43) = v74[0];
          }
          if ( (v43 & 0x10) != 0 )
          {
            MappingBGRF(v98, v99, v86, v93);
            v55 = &v93[v96];
            if ( v55 == v94 )
            {
              v55 = v95;
            }
            v93 = v55;
          }
          if ( v79 == OutputAATo1BPP )
          {
            OutputAATo1BPP(v74, v100, v101, v75, v85, v87, (unsigned __int64)v87 + v91, v92, v80);
          }
          else
          {
            v79(v74, v100, v101, v75, v85, v87, (unsigned __int64)v87 + v91, v92, v80);
          }
          v44 = (unsigned __int16 *)((char *)v87 + v90);
          if ( v44 == v88 )
          {
            v44 = v89;
          }
          v75 += v77;
          ++v24;
          v87 = v44;
        }
        v21 = v19;
        for ( i = 0LL; i < 2; ++i )
        {
          (&v71)[i] = (&v72)[i];
        }
        v20 = v72;
        v73 = v19;
        v19 = v71;
      }
      else
      {
        v53 = v70 + (((unsigned __int64)(unsigned __int16)v30 >> 5) & 0x400);
        do
        {
          v54 = (unsigned __int8)*v26++;
          *v29++ += *(_DWORD *)(v53 + 4 * v54);
        }
        while ( v29 < (_DWORD *)v28 );
      }
      v25 = v66;
      v18 = Size;
      v22 = v63;
    }
    while ( v66 );
  }
  if ( v75 != v84 )
  {
    v46 = v102;
    v47 = &v20[v18];
    v48 = v19 - v20;
    do
    {
      v49 = (5 * *(_DWORD *)v20 - *(_DWORD *)&v20[v48]) >> 7;
      if ( (v49 & 0xFF0000) != 0 )
      {
        LOWORD(v49) = ~HIWORD(v49);
      }
      *v46 = v49;
      v20 += 4;
      v46 = (_WORD *)((char *)v46 + v103);
    }
    while ( v20 < v47 );
    v50 = v74[0];
    if ( SLOBYTE(v74[0]) < 0 )
    {
      ((void (__fastcall *)(int *, _WORD *, char *, char *))v78)(v74, v46, v47, v22);
      v50 = v74[0];
    }
    if ( (v50 & 0x800) != 0 )
    {
      AlphaBlendBGRF(v74);
      LOBYTE(v50) = v74[0];
    }
    if ( (v50 & 0x10) != 0 )
    {
      MappingBGRF(v98, v99, v86, v93);
      v62 = &v93[v96];
      if ( v62 == v94 )
      {
        v62 = v95;
      }
      v93 = v62;
    }
    v79(v74, v100, v101, v75, v85, v87, (unsigned __int64)v87 + v91, v92, v80);
    ++v24;
  }
  return v24;
}
