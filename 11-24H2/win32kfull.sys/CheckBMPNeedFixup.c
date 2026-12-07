/*
 * XREFs of CheckBMPNeedFixup
 * Callers:
 *     SetupAAHeader
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _local_unwind_0
 *     ComputeByteOffset
 *     InputAABFDATAToAA24
 *     IntersectRECTL
 *     memset_0
 */

__int64 __fastcall CheckBMPNeedFixup(__int64 a1, char *a2, char *a3, _DWORD *a4)
{
  unsigned __int64 v4; // r14
  int v7; // r12d
  PVOID v8; // r13
  unsigned __int64 v9; // rdi
  int v10; // r15d
  int v11; // ebx
  int v12; // eax
  int v13; // r10d
  int v14; // edx
  __int64 v15; // rax
  unsigned __int64 v16; // r8
  PVOID v17; // rax
  _BYTE *v18; // rcx
  __int64 (__fastcall *v19)(__m128i *, _BYTE *); // rax
  _BYTE *v20; // rdx
  __m128i *v21; // rcx
  _BYTE *v22; // rax
  _BYTE *v23; // rdx
  unsigned int v24; // eax
  char *v25; // rcx
  bool v26; // cc
  unsigned int v27; // ebx
  unsigned int v28; // ebx
  __int64 v29; // rax
  unsigned __int64 v30; // rax
  unsigned int v31; // ecx
  int v32; // eax
  __int64 v34; // [rsp+0h] [rbp-148h] BYREF
  int v35; // [rsp+20h] [rbp-128h]
  unsigned int v36; // [rsp+24h] [rbp-124h]
  int v37; // [rsp+28h] [rbp-120h]
  PVOID pv; // [rsp+30h] [rbp-118h]
  _DWORD *v39; // [rsp+38h] [rbp-110h]
  int v40; // [rsp+40h] [rbp-108h]
  int v41; // [rsp+44h] [rbp-104h]
  int v42; // [rsp+48h] [rbp-100h]
  __int64 *v43; // [rsp+50h] [rbp-F8h]
  __int128 v44; // [rsp+58h] [rbp-F0h] BYREF
  int v45; // [rsp+68h] [rbp-E0h]
  _BYTE *v46; // [rsp+70h] [rbp-D8h]
  char *v47; // [rsp+78h] [rbp-D0h]
  char *v48; // [rsp+80h] [rbp-C8h]
  __int64 v49; // [rsp+88h] [rbp-C0h]
  unsigned __int64 v50; // [rsp+90h] [rbp-B8h]
  __m128i v51; // [rsp+A0h] [rbp-A8h] BYREF
  __int128 v52; // [rsp+B0h] [rbp-98h]
  __int128 v53; // [rsp+C0h] [rbp-88h]
  __int128 v54; // [rsp+D0h] [rbp-78h]
  __int128 v55; // [rsp+E0h] [rbp-68h]
  __int64 v56; // [rsp+F0h] [rbp-58h]

  v43 = &v34;
  v4 = (unsigned __int64)a4;
  v39 = a4;
  v7 = 0;
  v8 = 0LL;
  pv = 0LL;
  memset_0(&v51, 0, 0x58uLL);
  v44 = 0LL;
  v9 = (unsigned __int8)a3[10];
  v10 = *(_DWORD *)v4;
  v37 = v10;
  if ( (v10 & 0x40) != 0 )
  {
    if ( (_DWORD)v9 == 6 )
    {
LABEL_3:
      *(_QWORD *)&v44 = 0LL;
      *((_QWORD *)&v44 + 1) = *(_QWORD *)(a3 + 12);
      if ( !IntersectRECTL((int *)&v44, (int *)(v4 + 64)) )
      {
        v19 = (__int64 (__fastcall *)(__m128i *, _BYTE *))local_unwind_0((__int64)v43, (__int64)&loc_1400B2ECC);
        goto LABEL_57;
      }
      v51 = *(__m128i *)(a2 + 8);
      v52 = *(_OWORD *)(a2 + 24);
      v53 = *(_OWORD *)(a2 + 40);
      v54 = *(_OWORD *)(a2 + 56);
      v55 = *(_OWORD *)(a2 + 72);
      v56 = *((_QWORD *)a2 + 11);
      v51.m128i_i8[0] = _mm_cvtsi128_si32(v51) & 0xF3;
      HIDWORD(v54) = *((_DWORD *)a3 + 5);
      v11 = HIDWORD(v54);
      v4 = (unsigned int)(HIDWORD(v44) - DWORD1(v44));
      DWORD1(v54) = HIDWORD(v44) - DWORD1(v44);
      v12 = ComputeByteOffset(v9, v44, &v51.m128i_i8[1]);
      *((_QWORD *)&v53 + 1) = *((_QWORD *)a3 + 3) + v11 * v13 + (__int64)v12;
      v14 = DWORD2(v44) - v44;
      v45 = DWORD2(v44) - v44;
      LODWORD(v54) = DWORD2(v44) - v44;
      v9 = 3LL * (DWORD2(v44) - (int)v44);
      DWORD2(v54) = 3 * (DWORD2(v44) - v44);
      v15 = (unsigned int)(DWORD2(v44) - v44 + 2);
      v16 = 0xFFFFFFFFLL;
      if ( (unsigned int)v15 < DWORD2(v44) - (int)v44 )
      {
LABEL_5:
        v35 = v16;
LABEL_61:
        local_unwind_0((__int64)v43, (__int64)&loc_1400B2EC0);
        goto LABEL_62;
      }
LABEL_51:
      v35 = v15;
      v31 = 3 * v15;
      v49 = 3 * v15;
      if ( 3 * v15 > v16 )
      {
        goto LABEL_5;
      }
      v35 = 3 * v15;
      v27 = v16;
      if ( v31 + 8 >= v31 )
      {
        v27 = v31 + 8;
      }
      v35 = v27;
      if ( v31 + 8 < v31 )
      {
        goto LABEL_61;
      }
      v28 = v27 & 0xFFFFFFF8;
      v35 = v28;
      v7 = v14 * v4;
      v40 = v14 * v4;
      if ( v14 * (int)v4 <= 2304 )
      {
        v10 |= 0x200u;
        v37 = v10;
        goto LABEL_37;
      }
      if ( v7 <= 0x4000 )
      {
        LODWORD(v8) = v7 >> 3;
      }
      else
      {
        DWORD1(v54) = ((int)v4 + 5) / 6;
        HIDWORD(v54) *= 6;
        LODWORD(v8) = 20;
      }
      v42 = (int)v8;
      v29 = (unsigned int)((_DWORD)v8 + 1);
      if ( (unsigned int)v29 >= (unsigned int)v8 )
      {
        goto LABEL_42;
      }
      while ( 1 )
      {
        v10 &= ~0x40u;
        *v39 = v10;
        v29 = local_unwind_0((__int64)v43, (__int64)&loc_1400B2EC8);
LABEL_42:
        v30 = 4 * v29;
        v50 = v30;
        if ( v30 <= v16 && (unsigned int)v30 + v28 >= v28 )
        {
          v17 = EngAllocMem(1u, (unsigned int)v30 + v28, 0x38355448u);
          v18 = v17;
          pv = v17;
          if ( v17 )
          {
            break;
          }
        }
      }
      a2 = (char *)v17 + (int)v28;
      a3 = a2;
      v48 = a2;
      v9 += (unsigned __int64)v17;
      LODWORD(v4) = 0;
      v40 = 0;
      v35 = v7;
      v36 = 0;
LABEL_8:
      v46 = 0LL;
      v41 = 0;
      v19 = (__int64 (__fastcall *)(__m128i *, _BYTE *))v52;
      v20 = v18;
      v21 = &v51;
      if ( (_BYTE *(__fastcall *)(char *, _BYTE *))v52 == InputAABFDATAToAA24 )
      {
        v22 = InputAABFDATAToAA24(v51.m128i_i8, v20);
LABEL_10:
        v23 = v22;
        v46 = v22;
        while ( 1 )
        {
          LOWORD(v36) = *(_WORD *)(v23 + 1);
          BYTE2(v36) = *v23;
          v24 = v36;
          if ( BYTE1(v36) == BYTE2(v36) )
          {
            v24 = v36 & 0xFCFCFCFC;
            v36 &= 0xFCFCFCFC;
          }
          *(_DWORD *)a2 = v24;
          v25 = a3;
          v47 = a3;
          while ( *(_DWORD *)v25 != v24 )
          {
            v25 -= 4;
            v47 = v25;
          }
          if ( v25 == a2 )
          {
            LODWORD(v4) = v4 + 1;
            v40 = v4;
            if ( (int)v4 > (int)v8 )
            {
LABEL_18:
              if ( (_DWORD)v8 == 20 || v41 )
              {
LABEL_19:
                if ( (int)v4 > (int)v8 )
                {
                  goto LABEL_21;
                }
                v18 = pv;
                if ( !DWORD1(v54) )
                {
                  goto LABEL_21;
                }
                goto LABEL_8;
              }
              v7 -= v45;
              v35 = v7;
              if ( v7 > 2304 )
              {
                LODWORD(v8) = v7 >> 4;
                v42 = v7 >> 4;
                goto LABEL_19;
              }
              v10 |= 0x200u;
              v37 = v10;
LABEL_21:
              if ( (int)v4 < 20 )
              {
                v10 |= 0x200u;
                v37 = v10;
              }
              if ( (_DWORD)v8 == 20 )
              {
                v26 = (int)v4 <= 20;
                v4 = (unsigned __int64)v39;
                if ( !v26 )
                {
                  v10 &= ~0x40u;
                  v37 = v10;
                }
                v8 = pv;
                goto LABEL_62;
              }
              if ( (int)v4 > 20 || (int)v4 <= (int)v8 )
              {
                v10 &= ~0x40u;
                v37 = v10;
              }
              v8 = pv;
LABEL_37:
              v4 = (unsigned __int64)v39;
              goto LABEL_62;
            }
            a3 += 4;
            v48 = a3;
            *(_DWORD *)a3 = v24;
            v41 = 1;
          }
          v23 += 3;
          v46 = v23;
          if ( (unsigned __int64)v23 >= v9 )
          {
            goto LABEL_18;
          }
        }
      }
LABEL_57:
      v22 = (_BYTE *)v19(v21, v20);
      goto LABEL_10;
    }
    if ( (_DWORD)v9 == 255 )
    {
LABEL_50:
      v10 |= 0x240u;
      *(_DWORD *)v4 = v10;
      v15 = local_unwind_0((__int64)v43, (__int64)&loc_1400B2EB9);
      goto LABEL_51;
    }
    v32 = v9 - 1;
  }
  else
  {
    v32 = local_unwind_0((__int64)v43, (__int64)&loc_1400B2EC4);
  }
  switch ( v32 )
  {
    case 0:
    case 1:
      goto LABEL_50;
    case 2:
    case 3:
    case 4:
    case 251:
    case 252:
    case 253:
      goto LABEL_3;
    default:
      break;
  }
LABEL_62:
  if ( v8 )
  {
    EngFreeMem(v8);
  }
  *(_DWORD *)v4 = v10;
  return v10 & 0x40;
}
