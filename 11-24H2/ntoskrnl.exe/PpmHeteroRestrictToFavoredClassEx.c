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
  __int64 v21; // rcx
  __int64 v22; // rsi
  unsigned __int8 v23; // al
  unsigned __int64 v24; // r15
  __int64 v25; // rdi
  unsigned int v26; // ecx
  unsigned __int64 v27; // rdx
  int v28; // ecx
  __int64 v29; // r12
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  char v33; // al
  unsigned int v34; // r8d
  __int64 v35; // rcx
  __int64 v36; // rdx
  unsigned __int64 v37; // rcx
  unsigned __int8 *result; // rax
  struct _KAFFINITY_EX v40; // [rsp+30h] [rbp-D0h] BYREF

  v7 = a3;
  v9 = a4;
  memset_0(&v40, 0, sizeof(v40));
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
      v19 = *((_DWORD *)qword_140F23818 + 64 * (unsigned __int16)v15 + (unsigned __int8)v18);
      Prcb = KeGetPrcb(v19);
      if ( PpmHeteroHgsParkingEnabled )
      {
        v21 = *(_QWORD *)&KeNumberProcessorsGroup0[1];
        v22 = v10 + PpmHeteroWorkloadClasses * v19;
        if ( v12 )
        {
          v23 = *(_BYTE *)(v21 + 4 * v22 + 25);
        }
        else
        {
          v23 = *(_BYTE *)(v21 + 4 * v22 + 24);
        }
      }
      else if ( v12 )
      {
        v23 = *(_BYTE *)(Prcb + 35337);
      }
      else
      {
        v23 = *(_BYTE *)(Prcb + 35338);
      }
      v14 = v23;
      if ( v16 > v23 )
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
  *(_QWORD *)&v40.Count = 2097153LL;
  memset_0(&v40.8, 0, sizeof(v40.8));
  v24 = a1->Bitmap[0];
  LOWORD(v25) = 0;
LABEL_29:
  if ( a1 )
  {
    v26 = a1->Count;
  }
  else
  {
    v26 = (unsigned __int16)v25 + 1;
  }
  while ( 1 )
  {
    if ( v24 )
    {
      _BitScanForward64(&v27, v24);
      v28 = (unsigned __int16)v25 << 6;
      v24 &= ~(1LL << v27);
      v29 = *((unsigned int *)qword_140F23818 + (unsigned int)(unsigned __int8)v27 + v28);
      v30 = KeGetPrcb(*((_DWORD *)qword_140F23818 + (unsigned int)(unsigned __int8)v27 + v28));
      if ( PpmHeteroHgsParkingEnabled )
      {
        v31 = *(_QWORD *)&KeNumberProcessorsGroup0[1];
        v32 = (unsigned int)(v10 + PpmHeteroWorkloadClasses * v29);
        if ( v12 )
        {
          v33 = *(_BYTE *)(v31 + 4 * v32 + 25);
        }
        else
        {
          v33 = *(_BYTE *)(v31 + 4 * v32 + 24);
        }
      }
      else if ( v12 )
      {
        v33 = *(_BYTE *)(v30 + 35337);
      }
      else
      {
        v33 = *(_BYTE *)(v30 + 35338);
      }
      if ( v33 == v14 )
      {
        v34 = *((_DWORD *)KiGlobalState + v29) & 0x3F;
        v35 = *((_DWORD *)KiGlobalState + v29) >> 6;
        if ( v40.Count <= (unsigned int)v35 )
        {
          if ( v40.Size <= (unsigned int)v35 )
          {
            goto LABEL_29;
          }
          v40.Count = v35 + 1;
        }
        v36 = (unsigned int)v35;
        v37 = v40.Bitmap[v35];
        _bittestandset64((__int64 *)&v37, v34);
        v40.Bitmap[v36] = v37;
      }
      goto LABEL_29;
    }
    v25 = (unsigned __int16)(v25 + 1);
    if ( (unsigned int)v25 >= v26 )
    {
      break;
    }
    v24 = a1->Bitmap[v25];
  }
  KiCopyAffinityEx(a1, a1->Size, &v40);
  result = a2;
  *a2 = v14;
  return result;
}
