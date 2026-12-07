/*
 * XREFs of PpmParkDistributeUtilityEx
 * Callers:
 *     PpmHeteroDistributeUtilityEx
 *     PpmParkDistributeAllUtility
 * Callees:
 *     ?KiXorAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KeXorAffinityEx2
 *     memset_0
 *     PpmHeteroNormalizedUtilityToUtility
 *     PpmHeteroUtilityToNormalizedUtility
 */

__int64 __fastcall PpmParkDistributeUtilityEx(
        struct _KAFFINITY_EX *a1,
        struct _KAFFINITY_EX *a2,
        unsigned __int16 a3,
        char a4,
        unsigned int a5,
        __int64 a6)
{
  __int16 v8; // di
  unsigned __int16 v9; // si
  __int16 v10; // r13
  unsigned __int64 v12; // rbx
  unsigned __int16 v13; // r14
  unsigned int v14; // r8d
  unsigned __int16 v15; // r14
  unsigned __int64 v16; // rdx
  __int64 Prcb; // rax
  unsigned int v18; // r8d
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 v22; // r14
  unsigned __int16 v23; // di
  unsigned __int16 v24; // bx
  unsigned int Count; // ecx
  unsigned __int16 v26; // bx
  unsigned __int64 v27; // rdx
  __int64 v28; // rax
  unsigned int v29; // r14d
  unsigned int v30; // r12d
  unsigned __int64 v31; // rsi
  unsigned __int16 v32; // r14
  unsigned __int16 v33; // r14
  unsigned __int64 v34; // rdx
  __int64 v35; // r9
  unsigned int v36; // r8d
  __int64 v37; // rax
  unsigned int v38; // eax
  __int64 v39; // r9
  unsigned int v40; // ecx
  unsigned __int16 v41; // ax
  unsigned __int64 v42; // rdi
  unsigned __int16 v43; // bx
  unsigned __int16 v44; // bx
  unsigned __int64 v45; // rdx
  __int64 v46; // rax
  unsigned int v47; // eax
  __int64 v48; // r9
  unsigned int v49; // r8d
  unsigned int v50; // eax
  __int64 v51; // r9
  unsigned int v52; // ecx
  unsigned __int64 v53; // rbx
  unsigned __int16 i; // di
  unsigned __int16 v55; // di
  __int64 result; // rax
  unsigned __int64 v57; // rdx
  __int64 v58; // rax
  int v59; // eax
  __int64 v60; // rcx
  _DWORD *v61; // rdi
  int v62; // ebx
  __int64 v63; // rax
  unsigned int v64; // edx
  __int64 v65; // rax
  unsigned int v67; // [rsp+24h] [rbp-DCh] BYREF
  __int16 v68; // [rsp+28h] [rbp-D8h]
  unsigned int v69; // [rsp+2Ch] [rbp-D4h]
  __int128 v70; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v71; // [rsp+40h] [rbp-C0h]
  unsigned int v72; // [rsp+48h] [rbp-B8h]
  __int64 v73; // [rsp+50h] [rbp-B0h]
  struct _KAFFINITY_EX *v74; // [rsp+58h] [rbp-A8h]
  struct _KAFFINITY_EX v75; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v76[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v77[33]; // [rsp+178h] [rbp+78h] BYREF

  v73 = a6;
  v74 = a1;
  v71 = 0LL;
  v69 = a3;
  v70 = 0LL;
  memset_0(v77, 0, 0x100uLL);
  v8 = 0;
  v67 = 0;
  memset_0(&v75.8, 0, sizeof(v75.8));
  v76[1] = 0;
  v68 = 0;
  v76[0] = 2097153;
  v9 = 0;
  v10 = 0;
  memset_0(v77, 0, 0x100uLL);
  v75.Reserved = 0;
  *(_DWORD *)&v75.Count = 2097153;
  memset_0(&v75.8, 0, sizeof(v75.8));
  KiXorAffinityEx(a1, a2, &v75, 0x20u);
  v12 = v75.Bitmap[0];
  v13 = 0;
  *(_QWORD *)&v70 = &v75;
  v14 = 0;
LABEL_2:
  v72 = v14;
  while ( 1 )
  {
    if ( v12 )
    {
      _BitScanForward64(&v16, v12);
      v12 &= ~(1LL << v16);
      v67 = *((_DWORD *)qword_140F23608 + 64 * v13 + (unsigned __int8)v16);
      Prcb = KeGetPrcb(v67);
      if ( !*(_BYTE *)(Prcb + 35336) )
      {
        v10 = ++v68;
LABEL_13:
        a5 += PpmHeteroUtilityToNormalizedUtility(Prcb + 35248, *(_DWORD *)(Prcb + 35288));
        ++v9;
        goto LABEL_2;
      }
      ++v8;
      v18 = *((_DWORD *)KiGlobalState + v67) & 0x3F;
      v19 = *((_DWORD *)KiGlobalState + v67) >> 6;
      if ( LOWORD(v76[0]) <= (unsigned int)v19 )
      {
        if ( HIWORD(v76[0]) <= (unsigned int)v19 )
        {
LABEL_12:
          v10 = v68;
          goto LABEL_13;
        }
        LOWORD(v76[0]) = v19 + 1;
      }
      v20 = (unsigned int)v19;
      v21 = v77[v19];
      _bittestandset64(&v21, v18);
      v77[v20] = v21;
      goto LABEL_12;
    }
    v15 = v13 + 1;
    LOWORD(v71) = v15;
    if ( v15 >= (unsigned int)v75.Count )
    {
      break;
    }
    v12 = v75.Bitmap[v15];
    v13 = v71;
  }
  v22 = a2->Bitmap[0];
  LOWORD(v72) = v8;
  v23 = v69;
  LOWORD(v71) = v14;
  v24 = v14;
  *(_QWORD *)&v70 = a2;
LABEL_15:
  v69 = v14;
  if ( a2 )
  {
    Count = a2->Count;
  }
  else
  {
    Count = v24 + 1;
  }
  while ( 1 )
  {
    if ( v22 )
    {
      _BitScanForward64(&v27, v22);
      v22 &= ~(1LL << v27);
      v67 = *((_DWORD *)qword_140F23608 + 64 * v24 + (unsigned __int8)v27);
      v28 = KeGetPrcb(v67);
      a5 += PpmHeteroUtilityToNormalizedUtility(v28 + 35248, *(_DWORD *)(v28 + 35288) - *(_DWORD *)(v28 + 35292));
      v14 = 0;
      goto LABEL_15;
    }
    v26 = v24 + 1;
    LOWORD(v71) = v26;
    if ( v26 >= Count )
    {
      break;
    }
    v22 = a2->Bitmap[v26];
    v24 = v71;
  }
  if ( v9 <= 1u )
  {
    v9 = 1;
  }
  if ( v23 >= v9 )
  {
    v23 = v9;
  }
  if ( v23 <= 1u )
  {
    v23 = 1;
  }
  v29 = a5 / v9;
  v69 = v29;
  v30 = a5 / v23;
  if ( v10 && (unsigned __int16)v72 > (unsigned __int16)v14 )
  {
    v31 = v77[0];
    LOWORD(v71) = v14;
    v32 = v14;
    *(_QWORD *)&v70 = v76;
    while ( 1 )
    {
      while ( !v31 )
      {
        v33 = v32 + 1;
        LOWORD(v71) = v33;
        if ( v33 >= (unsigned int)LOWORD(v76[0]) )
        {
          v29 = v69;
          goto LABEL_45;
        }
        v31 = v77[v33];
        v32 = v71;
      }
      _BitScanForward64(&v34, v31);
      v31 &= ~(1LL << v34);
      v67 = *((_DWORD *)qword_140F23608 + 64 * v32 + (unsigned __int8)v34);
      v35 = KeGetPrcb(v67);
      v36 = *((_DWORD *)KiGlobalState + v67);
      v37 = v36 >> 6;
      if ( v75.Count > (unsigned int)v37 )
      {
        v75.Bitmap[(unsigned int)v37] = v75.Bitmap[v37] & ~(1LL << (v36 & 0x3F));
      }
      v38 = PpmHeteroNormalizedUtilityToUtility(v35 + 35248, v30);
      LOWORD(v14) = 0;
      v40 = v38;
      if ( v38 <= *(_DWORD *)(v39 + 35288) )
      {
        if ( !a4 )
        {
          goto LABEL_41;
        }
        if ( *(_DWORD *)(v39 + 35292) > v38 )
        {
          v40 = *(_DWORD *)(v39 + 35292);
        }
      }
      *(_DWORD *)(v39 + 35288) = v40;
LABEL_41:
      v41 = v23 - 1;
      if ( !v23 )
      {
        v41 = 0;
      }
      v23 = v41;
    }
  }
LABEL_45:
  v42 = v75.Bitmap[0];
  LOWORD(v71) = v14;
  v43 = v14;
  *(_QWORD *)&v70 = &v75;
  while ( 2 )
  {
    while ( v42 )
    {
      _BitScanForward64(&v45, v42);
      v42 &= ~(1LL << v45);
      v67 = *((_DWORD *)qword_140F23608 + 64 * v43 + (unsigned __int8)v45);
      v46 = KeGetPrcb(v67);
      v47 = PpmHeteroUtilityToNormalizedUtility(v46 + 35248, *(_DWORD *)(v46 + 35288));
      LOWORD(v14) = 0;
      if ( v29 > v47 )
      {
        continue;
      }
      v49 = *((_DWORD *)KiGlobalState + v67);
      if ( v75.Count > v49 >> 6 )
      {
        v75.Bitmap[v49 >> 6] &= ~(1LL << (v49 & 0x3F));
      }
      v50 = PpmHeteroNormalizedUtilityToUtility(v48, v30);
      LOWORD(v14) = 0;
      v52 = v50;
      if ( v50 <= *(_DWORD *)(v51 + 40) )
      {
        if ( !a4 )
        {
          continue;
        }
        if ( *(_DWORD *)(v51 + 44) > v50 )
        {
          v52 = *(_DWORD *)(v51 + 44);
        }
      }
      *(_DWORD *)(v51 + 40) = v52;
    }
    v44 = v43 + 1;
    LOWORD(v71) = v44;
    if ( v44 < (unsigned int)v75.Count )
    {
      v42 = v75.Bitmap[v44];
      v43 = v71;
      continue;
    }
    break;
  }
  v53 = v75.Bitmap[0];
  LOWORD(v71) = v14;
  for ( i = v14; ; i = v71 )
  {
    while ( v53 )
    {
      _BitScanForward64(&v57, v53);
      v53 &= ~(1LL << v57);
      v67 = *((_DWORD *)qword_140F23608 + 64 * i + (unsigned __int8)v57);
      v58 = KeGetPrcb(v67);
      v59 = PpmHeteroNormalizedUtilityToUtility(v58 + 35248, v29);
      LOWORD(v14) = 0;
      *(_DWORD *)(v60 + 40) = v59;
    }
    v55 = i + 1;
    result = v55;
    LOWORD(v71) = v55;
    if ( v55 >= (unsigned int)v75.Count )
    {
      break;
    }
    v53 = v75.Bitmap[v55];
  }
  v61 = (_DWORD *)v73;
  if ( v73 )
  {
    KeXorAffinityEx2(v74, a2, &v75);
    v62 = 0;
    LOWORD(v71) = 0;
    *((_QWORD *)&v70 + 1) = v75.Bitmap[0];
    while ( 1 )
    {
      result = KeEnumerateNextProcessor(&v67, (unsigned __int16 **)&v70);
      LOWORD(v14) = 0;
      if ( (_DWORD)result )
      {
        break;
      }
      v63 = KeGetPrcb(v67) + 35248;
      v64 = *(_DWORD *)(v63 + 40);
      if ( v64 > 0x2710 )
      {
        v62 += PpmHeteroUtilityToNormalizedUtility(v63, v64 - 10000);
      }
    }
    *v61 = v62;
  }
  if ( a4 )
  {
    *((_QWORD *)&v70 + 1) = a2->Bitmap[0];
    LOWORD(v71) = v14;
    *(_QWORD *)&v70 = a2;
    while ( 1 )
    {
      result = KeEnumerateNextProcessor(&v67, (unsigned __int16 **)&v70);
      if ( (_DWORD)result )
      {
        break;
      }
      v65 = KeGetPrcb(v67);
      *(_DWORD *)(v65 + 35288) = *(_DWORD *)(v65 + 35292);
    }
  }
  return result;
}
