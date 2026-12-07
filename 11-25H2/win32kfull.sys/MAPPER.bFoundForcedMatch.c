/*
 * XREFs of ?bFoundForcedMatch@MAPPER@@QEAAHXZ
 * Callers:
 *     ?ppfeGetAMatch@@YAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAUtagENUMLOGFONTEXDVW@@PEBGKPEAKPEAU_POINTL@@3@Z
 * Callees:
 *     ?bCalculateWishCell@MAPPER@@AEAAHXZ
 *     ?bSimItalic@IFIOBJ@@QEAAHXZ
 *     ?ppfeGetPFEFromUFIInternal@@YAPEAVPFE@@PEAU_UNIVERSAL_FONT_ID@@HH@Z
 *     ?pvSimBold@IFIOBJ@@QEAAPEAXXZ
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 */

__int64 __fastcall MAPPER::bFoundForcedMatch(MAPPER *this, __int64 a2)
{
  __int64 v2; // rax
  struct _UNIVERSAL_FONT_ID *v4; // rcx
  int v5; // eax
  __int64 SessionState; // rax
  struct PFF *i; // rcx
  struct PFF *v8; // rax
  __int64 v9; // r9
  __int64 v10; // r10
  char *v11; // rax
  _QWORD *v12; // rcx
  struct PFE *PFEFromUFIInternal; // rdi
  __int64 v14; // rdx
  __int64 v15; // rax
  char v16; // r11
  __int64 v17; // r8
  int v18; // edx
  __int64 v19; // r10
  int v20; // r9d
  int v21; // esi
  int v22; // r10d
  int v23; // r9d
  unsigned int v24; // ecx
  unsigned int v25; // r11d
  int v26; // eax
  int v27; // r8d
  int v28; // eax
  unsigned int v29; // eax
  __int64 result; // rax
  int v31; // r9d
  int v32; // r10d
  int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // r8d
  int v36; // ecx
  int v37; // ecx
  unsigned int v38; // eax

  v2 = *(_QWORD *)this;
  if ( !*(_BYTE *)(*(_QWORD *)this + 68LL) )
  {
    return 0LL;
  }
  v4 = (struct _UNIVERSAL_FONT_ID *)(v2 + 44);
  v5 = *(_DWORD *)(v2 + 44);
  if ( !v5 )
  {
    return 0LL;
  }
  if ( v5 == 1 )
  {
    SessionState = W32GetSessionState(v4, a2);
    for ( i = *(struct PFF **)(*(_QWORD *)(*(_QWORD *)(SessionState + 96) + 20424LL)
                             + 8
                             * ((**(_QWORD **)this >> 4)
                              % (unsigned __int64)*(unsigned int *)(*(_QWORD *)(*(_QWORD *)(SessionState + 96) + 20424LL)
                                                                  + 24LL))
                             + 40); ; i = (struct PFF *)*((_QWORD *)v8 + 1) )
    {
      v8 = SkipInvalidPff(i);
      if ( !v8 || v10 == *((_QWORD *)v8 + 12) )
      {
        break;
      }
    }
    if ( v8 )
    {
      v11 = (char *)v8 + 120;
      if ( v11 )
      {
        v12 = 0LL;
        PFEFromUFIInternal = 0LL;
        v14 = *(_QWORD *)(*(_QWORD *)v11 + 24LL);
        if ( v14 )
        {
          v12 = *(_QWORD **)(v14 + 8);
          if ( v12 )
          {
            PFEFromUFIInternal = (struct PFE *)v12[1];
          }
        }
        if ( PFEFromUFIInternal )
        {
          while ( 1 )
          {
            if ( *((_DWORD *)PFEFromUFIInternal + 21) == *(_DWORD *)(v9 + 44)
              && *((_DWORD *)PFEFromUFIInternal + 22) == *(_DWORD *)(v9 + 48)
              && (*((_DWORD *)PFEFromUFIInternal + 3) & 2) == 0 )
            {
              goto LABEL_23;
            }
            PFEFromUFIInternal = 0LL;
            v12 = (_QWORD *)*v12;
            if ( v12 )
            {
              goto LABEL_18;
            }
            v15 = *(_QWORD *)(v14 + 48);
            v14 = v15;
            if ( v15 )
            {
              break;
            }
LABEL_20:
            if ( !PFEFromUFIInternal )
            {
              return 0LL;
            }
          }
          v12 = *(_QWORD **)(v15 + 8);
LABEL_18:
          if ( v12 )
          {
            PFEFromUFIInternal = (struct PFE *)v12[1];
          }
          goto LABEL_20;
        }
      }
    }
    return 0LL;
  }
  PFEFromUFIInternal = ppfeGetPFEFromUFIInternal(v4, 0LL, 1);
LABEL_23:
  if ( !PFEFromUFIInternal )
  {
    return 0LL;
  }
  *((_DWORD *)this + 48) = 1;
  *((_DWORD *)this + 49) = 1;
  v16 = 4;
  *((_DWORD *)this + 47) = 0;
  v17 = *((_QWORD *)PFEFromUFIInternal + 4);
  *((_QWORD *)this + 31) = v17;
  v18 = *(_DWORD *)(v17 + 48);
  if ( (v18 & 0x3000010) == 0 )
  {
    v31 = (*((_DWORD *)this + 61) & 2) != 0 ? *(__int16 *)(v17 + 56) : *(__int16 *)(v17 + 60) + *(__int16 *)(v17 + 62);
    v32 = *((_DWORD *)this + 41);
    if ( v31 < v32 && (*((_DWORD *)this + 61) & 0x8000) == 0 && (v18 & 0x100000) != 0 && v32 > 7 * v31 / 4 )
    {
      v33 = v32 + v31 / 4;
      if ( !v31 || v33 == 0x80000000 && v31 == -1 )
      {
        return 0LL;
      }
      v34 = v33 / v31;
      if ( v34 > 8 )
      {
        v34 = 8;
      }
      *((_DWORD *)this + 49) = v34;
    }
  }
  v19 = *((_QWORD *)this + 1);
  if ( *(_BYTE *)(v19 + 20)
    && (*(_BYTE *)(v17 + 52) & 1) == 0
    && (unsigned int)IFIOBJ::bSimItalic((MAPPER *)((char *)this + 248)) )
  {
    *((_DWORD *)this + 47) |= 0x4000u;
  }
  v20 = *((_DWORD *)this + 61);
  if ( (v20 & 0x200000) == 0
    && *(unsigned __int16 *)(v17 + 46) - *((_DWORD *)this + 43) < 0
    && *((_DWORD *)this + 43) - *(unsigned __int16 *)(v17 + 46) > 150
    && IFIOBJ::pvSimBold((MAPPER *)((char *)this + 248)) )
  {
    *((_DWORD *)this + 47) |= 0x2000u;
  }
  if ( (*(_DWORD *)(v17 + 48) & 0x2000010) != 0 )
  {
    goto LABEL_58;
  }
  v21 = *(__int16 *)(v17 + 76);
  *((_DWORD *)this + 48) = 1;
  if ( *(_DWORD *)(v19 + 4) )
  {
    if ( ((unsigned __int8)v20 & (unsigned __int8)v16) == 0 )
    {
      MAPPER::bCalculateWishCell(this);
    }
    if ( (*(_DWORD *)(*((_QWORD *)this + 31) + 48LL) & 0x100000) == 0 || (*((_DWORD *)this + 61) & 0x8000) != 0 )
    {
      goto LABEL_58;
    }
    v36 = *((_DWORD *)this + 42);
    if ( v36 <= v21 )
    {
      goto LABEL_58;
    }
    v37 = v36 - (v21 + 1) / 2;
    if ( v21 && (v37 != 0x80000000 || v21 != -1) )
    {
      v38 = v37 / v21 + 1;
      if ( v38 > 5 )
      {
        v38 = 5;
      }
      *((_DWORD *)this + 48) = v38;
      goto LABEL_58;
    }
    return 0LL;
  }
  if ( (v20 & 0x8000) != 0 || (*(_DWORD *)(v17 + 48) & 0x100000) == 0 )
  {
    goto LABEL_58;
  }
  v22 = *(_DWORD *)(v17 + 128);
  v23 = *(_DWORD *)(v17 + 132);
  if ( v22 != v23 || *(_DWORD *)(*(_QWORD *)this + 52LL) != *(_DWORD *)(*(_QWORD *)this + 56LL) )
  {
    v24 = *(_DWORD *)(*(_QWORD *)this + 52LL);
    if ( v24 )
    {
      v25 = 100 * *(_DWORD *)(*(_QWORD *)this + 56LL) / v24;
      v26 = 100 * v22;
      if ( v23 )
      {
        if ( v26 != 0x80000000 || v23 != -1 )
        {
          v27 = *((_DWORD *)this + 49);
          v28 = v26 / v23;
          if ( v27 )
          {
            if ( v28 != 0x80000000 || v27 != -1 )
            {
              v29 = v28 / v27;
              if ( v25 <= (3 * v29) >> 1 )
              {
                goto LABEL_58;
              }
              if ( v29 )
              {
                v35 = v25 / v29;
                goto LABEL_55;
              }
            }
          }
        }
      }
    }
    return 0LL;
  }
  v35 = *((_DWORD *)this + 49);
  if ( v35 != 1 )
  {
LABEL_55:
    if ( v35 > 5 )
    {
      v35 = 5;
    }
    *((_DWORD *)this + 48) = v35;
  }
LABEL_58:
  result = 1LL;
  **((_DWORD **)this + 27) = *((_DWORD *)this + 47);
  **((_QWORD **)this + 28) = *((_QWORD *)this + 24);
  *(_BYTE *)(*((_QWORD *)this + 29) + 3LL) = 1;
  *((_DWORD *)this + 61) |= 0x1000000u;
  *((_QWORD *)this + 25) = PFEFromUFIInternal;
  return result;
}
