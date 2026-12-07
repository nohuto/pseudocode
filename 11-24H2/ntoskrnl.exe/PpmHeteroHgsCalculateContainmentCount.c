/*
 * XREFs of PpmHeteroHgsCalculateContainmentCount
 * Callers:
 *     PpmParkCalculateUnparkCount
 * Callees:
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     Feature_WpsHybridToNoneZoneFix__private_IsEnabledDeviceUsageNoInline
 *     PpmEventHgsContainmentUnparkedCount
 *     PpmEventHgsContainmentUnparkedCountEx
 */

BOOLEAN __fastcall PpmHeteroHgsCalculateContainmentCount(__int64 a1, int *a2, unsigned __int16 a3)
{
  BOOLEAN result; // al
  unsigned int v4; // r9d
  char v7; // r12
  __int64 v8; // rbx
  __int64 v9; // rdx
  unsigned int v10; // eax
  unsigned int v11; // ebp
  unsigned int v12; // r8d
  unsigned int v13; // r13d
  int v14; // ecx
  int v15; // esi
  char v16; // r15
  _BYTE *v17; // rcx
  char v18; // bp
  int v19; // eax
  unsigned int v20; // edx
  __int64 v21; // rcx
  unsigned int v22; // r15d
  int v23; // eax
  unsigned __int16 v24; // ax
  int IsEnabledDeviceUsageNoInline; // eax
  int v26; // eax
  unsigned __int16 v27; // r9
  unsigned __int16 v28; // r8
  __int16 v29; // [rsp+40h] [rbp-48h]
  unsigned int v30; // [rsp+44h] [rbp-44h]
  int v31; // [rsp+48h] [rbp-40h]
  __int16 v33; // [rsp+A8h] [rbp+20h]

  result = PpmHeteroHgsContainmentState;
  v4 = a3;
  v7 = 0;
  if ( (PpmHeteroHgsContainmentState & 8) == 0 )
  {
    return result;
  }
  v8 = *(_QWORD *)(a1 + 1280);
  v33 = *(_WORD *)(a1 + 1266);
  v29 = *(_WORD *)(a1 + 1264);
  v9 = 61LL * dword_140F0D06C;
  v10 = PpmCurrentProfile[v9 + 64];
  if ( !v10 )
  {
    v10 = *(unsigned __int16 *)(v8 + 8);
  }
  v11 = HIDWORD(PpmCurrentProfile[v9 + 64]);
  if ( !v11 )
  {
    v11 = *(unsigned __int16 *)(v8 + 10);
  }
  v12 = PpmCurrentProfile[v9 + 63];
  v13 = HIDWORD(PpmCurrentProfile[v9 + 63]);
  v31 = *(_DWORD *)(v8 + 4);
  v14 = *(unsigned __int16 *)(a1 + 1264);
  v30 = v12;
  if ( (_WORD)v14 )
  {
    v15 = ((unsigned __int16)v11 < (unsigned int)*(unsigned __int16 *)(a1 + 1266) + v14) + 1;
  }
  else
  {
    v22 = v4;
    if ( v4 > v10 )
    {
      v15 = 1;
      IsEnabledDeviceUsageNoInline = Feature_WpsHybridToNoneZoneFix__private_IsEnabledDeviceUsageNoInline();
      v12 = v30;
      if ( IsEnabledDeviceUsageNoInline )
      {
        v26 = *a2 | 0x2000;
        *a2 = v26;
        if ( v22 > v11 )
        {
          v15 = 2;
          *a2 = v26 | 0x4000;
        }
      }
    }
    else
    {
      v15 = 0;
    }
  }
  if ( *(_BYTE *)(v8 + 808) && !v15 && *(_DWORD *)(v8 + 812) == 1 )
  {
    *a2 |= 0x100u;
    v15 = 1;
  }
  v16 = v15;
  if ( !*(_BYTE *)(v8 + 824) )
  {
    v23 = *(_DWORD *)(v8 + 4);
    if ( v23 != v15 )
    {
      if ( v23 == 2 || v15 == 2 )
      {
        *(_BYTE *)(v8 + 816) = 1;
        *a2 |= 0x40u;
      }
      else
      {
        *(_BYTE *)(v8 + 824) = 1;
        if ( v15 == 1 )
        {
          *(_BYTE *)(v8 + 825) = 1;
        }
        else if ( !v15 )
        {
          *(_BYTE *)(v8 + 826) = 1;
        }
      }
    }
  }
  if ( *(_BYTE *)(v8 + 825) )
  {
    if ( ++*(_DWORD *)(v8 + 820) >= v13 )
    {
      if ( (unsigned int)(v15 - 1) <= 1 )
      {
        *(_BYTE *)(v8 + 816) = 1;
        *a2 |= 0x10u;
      }
      v7 = 1;
    }
    v17 = (_BYTE *)(v8 + 826);
  }
  else
  {
    v17 = (_BYTE *)(v8 + 826);
    if ( *(_BYTE *)(v8 + 826) )
    {
      if ( ++*(_DWORD *)(v8 + 820) >= v12 )
      {
        if ( !v15 )
        {
          if ( *(_BYTE *)(v8 + 808) && *(_DWORD *)(v8 + 812) == 1 && *(_DWORD *)(v8 + 4) == 1 )
          {
            *a2 |= 0x100u;
            v16 = 1;
          }
          else
          {
            *(_BYTE *)(v8 + 816) = 1;
            *a2 |= 0x20u;
          }
        }
        v7 = 1;
      }
    }
  }
  v18 = *(_BYTE *)(v8 + 816);
  if ( v18 )
  {
    *(_DWORD *)(v8 + 4) = v15;
    goto LABEL_42;
  }
  if ( v7 )
  {
LABEL_42:
    *a2 |= 0x80u;
    *(_WORD *)(v8 + 824) = 0;
    *(_BYTE *)(v8 + 816) = 0;
    *(_DWORD *)(v8 + 820) = 0;
    *v17 = 0;
  }
  v19 = *(_DWORD *)(v8 + 4);
  v20 = *(unsigned __int16 *)(v8 + 10);
  v21 = *(unsigned __int16 *)(v8 + 8);
  if ( v19 )
  {
    if ( v19 == 1 )
    {
      v24 = *(_WORD *)(a1 + 1266);
      if ( v24 > (unsigned __int16)v20 )
      {
        *(_WORD *)(a1 + 1266) = v20;
        v24 = v20;
      }
      v27 = *(_WORD *)(a1 + 1264);
      if ( v27 > (unsigned __int16)v20 )
      {
        *(_WORD *)(a1 + 1264) = v20;
        v27 = v20;
      }
      v28 = v24;
      if ( v24 == (_WORD)v20 && v27 == (_WORD)v20 )
      {
        v28 = v24 - v20;
        *(_WORD *)(a1 + 1266) = v24 - v20;
      }
      v21 = v27 + (unsigned int)v28;
      if ( (unsigned int)v21 > v20 && v27 + v28 - (_WORD)v20 )
      {
        if ( v27 <= v28 )
        {
          *(_WORD *)(a1 + 1266) = v20 - v27;
        }
        else
        {
          *(_WORD *)(a1 + 1264) = v20 - v28;
        }
      }
    }
  }
  else
  {
    *(_WORD *)(a1 + 1266) += *(_WORD *)(a1 + 1264);
    *(_WORD *)(a1 + 1264) = 0;
    if ( *(_WORD *)(a1 + 1266) >= (unsigned __int16)v21 )
    {
      *(_WORD *)(a1 + 1266) = v21;
    }
  }
  if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(v21) )
  {
    return PpmEventHgsContainmentUnparkedCountEx(v29, v33, a3, a1, v31, v16, v18, (__int64)a2);
  }
  else
  {
    return PpmEventHgsContainmentUnparkedCount(v29, v33, a3, a1, v31, v16, v18, (__int64)a2);
  }
}
