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

__int64 __fastcall MAPPER::bFoundForcedMatch(MAPPER *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  struct _UNIVERSAL_FONT_ID *v6; // rcx
  int v7; // eax
  __int64 SessionState; // rax
  struct PFF *i; // rcx
  struct PFF *v10; // rax
  __int64 v11; // r9
  __int64 v12; // r10
  char *v13; // rax
  _QWORD *v14; // rcx
  struct PFE *PFEFromUFIInternal; // rdi
  __int64 v16; // rdx
  __int64 v17; // rax
  char v18; // r11
  __int64 v19; // r8
  int v20; // edx
  __int64 v21; // r10
  int v22; // r9d
  int v23; // esi
  int v24; // r10d
  int v25; // r9d
  unsigned int v26; // ecx
  unsigned int v27; // r11d
  int v28; // eax
  int v29; // r8d
  int v30; // eax
  unsigned int v31; // eax
  __int64 result; // rax
  int v33; // r9d
  int v34; // r10d
  int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // r8d
  int v38; // ecx
  int v39; // ecx
  unsigned int v40; // eax

  v4 = *(_QWORD *)this;
  if ( !*(_BYTE *)(*(_QWORD *)this + 68LL) )
  {
    return 0LL;
  }
  v6 = (struct _UNIVERSAL_FONT_ID *)(v4 + 44);
  v7 = *(_DWORD *)(v4 + 44);
  if ( !v7 )
  {
    return 0LL;
  }
  if ( v7 == 1 )
  {
    SessionState = W32GetSessionState(v6, a2, a3, a4);
    for ( i = *(struct PFF **)(*(_QWORD *)(*(_QWORD *)(SessionState + 96) + 20424LL)
                             + 8
                             * ((**(_QWORD **)this >> 4)
                              % (unsigned __int64)*(unsigned int *)(*(_QWORD *)(*(_QWORD *)(SessionState + 96) + 20424LL)
                                                                  + 24LL))
                             + 40); ; i = (struct PFF *)*((_QWORD *)v10 + 1) )
    {
      v10 = SkipInvalidPff(i);
      if ( !v10 || v12 == *((_QWORD *)v10 + 12) )
      {
        break;
      }
    }
    if ( v10 )
    {
      v13 = (char *)v10 + 120;
      if ( v13 )
      {
        v14 = 0LL;
        PFEFromUFIInternal = 0LL;
        v16 = *(_QWORD *)(*(_QWORD *)v13 + 24LL);
        if ( v16 )
        {
          v14 = *(_QWORD **)(v16 + 8);
          if ( v14 )
          {
            PFEFromUFIInternal = (struct PFE *)v14[1];
          }
        }
        if ( PFEFromUFIInternal )
        {
          while ( 1 )
          {
            if ( *((_DWORD *)PFEFromUFIInternal + 21) == *(_DWORD *)(v11 + 44)
              && *((_DWORD *)PFEFromUFIInternal + 22) == *(_DWORD *)(v11 + 48)
              && (*((_DWORD *)PFEFromUFIInternal + 3) & 2) == 0 )
            {
              goto LABEL_23;
            }
            PFEFromUFIInternal = 0LL;
            v14 = (_QWORD *)*v14;
            if ( v14 )
            {
              goto LABEL_18;
            }
            v17 = *(_QWORD *)(v16 + 48);
            v16 = v17;
            if ( v17 )
            {
              break;
            }
LABEL_20:
            if ( !PFEFromUFIInternal )
            {
              return 0LL;
            }
          }
          v14 = *(_QWORD **)(v17 + 8);
LABEL_18:
          if ( v14 )
          {
            PFEFromUFIInternal = (struct PFE *)v14[1];
          }
          goto LABEL_20;
        }
      }
    }
    return 0LL;
  }
  PFEFromUFIInternal = ppfeGetPFEFromUFIInternal(v6, 0LL, 1LL, a4);
LABEL_23:
  if ( !PFEFromUFIInternal )
  {
    return 0LL;
  }
  *((_DWORD *)this + 48) = 1;
  *((_DWORD *)this + 49) = 1;
  v18 = 4;
  *((_DWORD *)this + 47) = 0;
  v19 = *((_QWORD *)PFEFromUFIInternal + 4);
  *((_QWORD *)this + 31) = v19;
  v20 = *(_DWORD *)(v19 + 48);
  if ( (v20 & 0x3000010) == 0 )
  {
    v33 = (*((_DWORD *)this + 61) & 2) != 0 ? *(__int16 *)(v19 + 56) : *(__int16 *)(v19 + 60) + *(__int16 *)(v19 + 62);
    v34 = *((_DWORD *)this + 41);
    if ( v33 < v34 && (*((_DWORD *)this + 61) & 0x8000) == 0 && (v20 & 0x100000) != 0 && v34 > 7 * v33 / 4 )
    {
      v35 = v34 + v33 / 4;
      if ( !v33 || v35 == 0x80000000 && v33 == -1 )
      {
        return 0LL;
      }
      v36 = v35 / v33;
      if ( v36 > 8 )
      {
        v36 = 8;
      }
      *((_DWORD *)this + 49) = v36;
    }
  }
  v21 = *((_QWORD *)this + 1);
  if ( *(_BYTE *)(v21 + 20)
    && (*(_BYTE *)(v19 + 52) & 1) == 0
    && (unsigned int)IFIOBJ::bSimItalic((MAPPER *)((char *)this + 248)) )
  {
    *((_DWORD *)this + 47) |= 0x4000u;
  }
  v22 = *((_DWORD *)this + 61);
  if ( (v22 & 0x200000) == 0
    && *(unsigned __int16 *)(v19 + 46) - *((_DWORD *)this + 43) < 0
    && *((_DWORD *)this + 43) - *(unsigned __int16 *)(v19 + 46) > 150
    && IFIOBJ::pvSimBold((MAPPER *)((char *)this + 248)) )
  {
    *((_DWORD *)this + 47) |= 0x2000u;
  }
  if ( (*(_DWORD *)(v19 + 48) & 0x2000010) != 0 )
  {
    goto LABEL_58;
  }
  v23 = *(__int16 *)(v19 + 76);
  *((_DWORD *)this + 48) = 1;
  if ( *(_DWORD *)(v21 + 4) )
  {
    if ( ((unsigned __int8)v22 & (unsigned __int8)v18) == 0 )
    {
      MAPPER::bCalculateWishCell(this);
    }
    if ( (*(_DWORD *)(*((_QWORD *)this + 31) + 48LL) & 0x100000) == 0 || (*((_DWORD *)this + 61) & 0x8000) != 0 )
    {
      goto LABEL_58;
    }
    v38 = *((_DWORD *)this + 42);
    if ( v38 <= v23 )
    {
      goto LABEL_58;
    }
    v39 = v38 - (v23 + 1) / 2;
    if ( v23 && (v39 != 0x80000000 || v23 != -1) )
    {
      v40 = v39 / v23 + 1;
      if ( v40 > 5 )
      {
        v40 = 5;
      }
      *((_DWORD *)this + 48) = v40;
      goto LABEL_58;
    }
    return 0LL;
  }
  if ( (v22 & 0x8000) != 0 || (*(_DWORD *)(v19 + 48) & 0x100000) == 0 )
  {
    goto LABEL_58;
  }
  v24 = *(_DWORD *)(v19 + 128);
  v25 = *(_DWORD *)(v19 + 132);
  if ( v24 != v25 || *(_DWORD *)(*(_QWORD *)this + 52LL) != *(_DWORD *)(*(_QWORD *)this + 56LL) )
  {
    v26 = *(_DWORD *)(*(_QWORD *)this + 52LL);
    if ( v26 )
    {
      v27 = 100 * *(_DWORD *)(*(_QWORD *)this + 56LL) / v26;
      v28 = 100 * v24;
      if ( v25 )
      {
        if ( v28 != 0x80000000 || v25 != -1 )
        {
          v29 = *((_DWORD *)this + 49);
          v30 = v28 / v25;
          if ( v29 )
          {
            if ( v30 != 0x80000000 || v29 != -1 )
            {
              v31 = v30 / v29;
              if ( v27 <= (3 * v31) >> 1 )
              {
                goto LABEL_58;
              }
              if ( v31 )
              {
                v37 = v27 / v31;
                goto LABEL_55;
              }
            }
          }
        }
      }
    }
    return 0LL;
  }
  v37 = *((_DWORD *)this + 49);
  if ( v37 != 1 )
  {
LABEL_55:
    if ( v37 > 5 )
    {
      v37 = 5;
    }
    *((_DWORD *)this + 48) = v37;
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
