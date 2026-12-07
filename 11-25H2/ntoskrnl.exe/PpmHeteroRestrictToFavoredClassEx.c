/*
 * XREFs of PpmHeteroRestrictToFavoredClassEx
 * Callers:
 *     PpmParkComputeUnparkMaskEx
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     KeGetPrcb
 *     memset_0
 */

unsigned __int8 *__fastcall PpmHeteroRestrictToFavoredClassEx(
        struct _KAFFINITY_EX *a1,
        unsigned __int8 *a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  int v7; // esi
  int v9; // edi
  int v10; // r13d
  bool v11; // cl
  char v12; // r14
  unsigned __int64 v13; // r15
  unsigned __int8 v14; // si
  __int64 v15; // rdi
  unsigned __int8 v16; // r12
  unsigned int Count; // ecx
  unsigned __int64 v18; // rdx
  unsigned int v19; // esi
  __int64 Prcb; // rax
  __int64 v21; // rsi
  unsigned __int8 v22; // al
  unsigned __int64 v23; // r15
  __int64 v24; // rdi
  unsigned int v25; // ecx
  unsigned __int64 v26; // rdx
  int v27; // ecx
  __int64 v28; // r12
  __int64 v29; // rax
  __int64 v30; // rax
  char v31; // al
  unsigned int v32; // r8d
  __int64 v33; // rcx
  __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  unsigned __int8 *result; // rax
  struct _KAFFINITY_EX v38; // [rsp+30h] [rbp-D0h] BYREF

  v7 = a3;
  v9 = a4;
  memset_0(&v38, 0, sizeof(v38));
  v10 = 0;
  if ( PopHeteroSystem == 3 )
  {
    v11 = 1;
  }
  else if ( PopHeteroSystem == 6 )
  {
    v11 = a7 != 0;
  }
  else
  {
    v11 = a6 < a5;
  }
  v12 = v11;
  if ( !PpmHeteroPolicy )
  {
    v12 = 1;
  }
  if ( PpmHeteroHgsParkingEnabled )
  {
    v10 = v7;
    if ( !v12 )
    {
      v10 = v9;
    }
  }
  v13 = a1->Bitmap[0];
  v14 = 0;
  LOWORD(v15) = 0;
LABEL_12:
  v16 = v14;
  if ( a1 )
  {
    Count = a1->Count;
  }
  else
  {
    Count = (unsigned __int16)v15 + 1;
  }
  while ( 1 )
  {
    if ( v13 )
    {
      _BitScanForward64(&v18, v13);
      v13 &= ~(1LL << v18);
      v19 = *((_DWORD *)qword_140F23608 + 64 * (unsigned __int16)v15 + (unsigned __int8)v18);
      Prcb = KeGetPrcb(v19);
      if ( PpmHeteroHgsParkingEnabled )
      {
        v21 = v10 + PpmHeteroWorkloadClasses * v19;
        if ( v12 )
        {
          v22 = *(_BYTE *)(PpmHeteroCapability + 4 * v21 + 25);
        }
        else
        {
          v22 = *(_BYTE *)(PpmHeteroCapability + 4 * v21 + 24);
        }
      }
      else if ( v12 )
      {
        v22 = *(_BYTE *)(Prcb + 35337);
      }
      else
      {
        v22 = *(_BYTE *)(Prcb + 35338);
      }
      v14 = v22;
      if ( v16 > v22 )
      {
        v14 = v16;
      }
      goto LABEL_12;
    }
    v15 = (unsigned __int16)(v15 + 1);
    if ( (unsigned int)v15 >= Count )
    {
      break;
    }
    v13 = a1->Bitmap[v15];
  }
  *(_QWORD *)&v38.Count = 2097153LL;
  memset_0(&v38.8, 0, sizeof(v38.8));
  v23 = a1->Bitmap[0];
  LOWORD(v24) = 0;
LABEL_29:
  if ( a1 )
  {
    v25 = a1->Count;
  }
  else
  {
    v25 = (unsigned __int16)v24 + 1;
  }
  while ( 1 )
  {
    if ( v23 )
    {
      _BitScanForward64(&v26, v23);
      v27 = (unsigned __int16)v24 << 6;
      v23 &= ~(1LL << v26);
      v28 = *((unsigned int *)qword_140F23608 + (unsigned int)(unsigned __int8)v26 + v27);
      v29 = KeGetPrcb(*((_DWORD *)qword_140F23608 + (unsigned int)(unsigned __int8)v26 + v27));
      if ( PpmHeteroHgsParkingEnabled )
      {
        v30 = (unsigned int)(v10 + PpmHeteroWorkloadClasses * v28);
        if ( v12 )
        {
          v31 = *(_BYTE *)(PpmHeteroCapability + 4 * v30 + 25);
        }
        else
        {
          v31 = *(_BYTE *)(PpmHeteroCapability + 4 * v30 + 24);
        }
      }
      else if ( v12 )
      {
        v31 = *(_BYTE *)(v29 + 35337);
      }
      else
      {
        v31 = *(_BYTE *)(v29 + 35338);
      }
      if ( v31 == v14 )
      {
        v32 = *((_DWORD *)KiGlobalState + v28) & 0x3F;
        v33 = *((_DWORD *)KiGlobalState + v28) >> 6;
        if ( v38.Count <= (unsigned int)v33 )
        {
          if ( v38.Size <= (unsigned int)v33 )
          {
            goto LABEL_29;
          }
          v38.Count = v33 + 1;
        }
        v34 = (unsigned int)v33;
        v35 = v38.Bitmap[v33];
        _bittestandset64((__int64 *)&v35, v32);
        v38.Bitmap[v34] = v35;
      }
      goto LABEL_29;
    }
    v24 = (unsigned __int16)(v24 + 1);
    if ( (unsigned int)v24 >= v25 )
    {
      break;
    }
    v23 = a1->Bitmap[v24];
  }
  KiCopyAffinityEx(a1, a1->Size, &v38);
  result = a2;
  *a2 = v14;
  return result;
}
