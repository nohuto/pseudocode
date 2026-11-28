/*
 * XREFs of NtfsCheckValidAttributeAccess @ 0x1401E70B0
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7630 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x140211EB0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x140221480 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x140045960 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsCheckValidAttributeAccess(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int *a6,
        __int16 a7,
        _DWORD *a8,
        bool *a9)
{
  char v9; // r11
  int v11; // r12d
  char v12; // r8
  bool v13; // bl
  __int64 v16; // rbp
  __int64 v18; // rcx
  unsigned __int16 v19; // ax
  unsigned int v20; // r8d
  int v21; // eax
  int v22; // r9d
  unsigned int v23; // r8d
  _DWORD *v24; // rdx
  unsigned int v25; // r9d
  unsigned __int64 v26; // rax
  unsigned int v27; // r8d
  int v28; // r10d
  __int64 v29; // rcx
  unsigned __int16 v30; // ax

  v9 = a7;
  v11 = *(unsigned __int8 *)(a2 + 19);
  v12 = 0;
  v13 = 0;
  v16 = a1;
  if ( a7 < 0 )
  {
    if ( ((*a6 - 160) & 0xFFFFFFEF) == 0 )
    {
      a1 = *a5;
      if ( *(_WORD *)*a5 )
      {
        if ( FsRtlAreNamesEqual((PCUNICODE_STRING)a1, &NtfsFileNameIndex, 1u, *(PCWCH *)(a3 + 784)) )
        {
          v12 = 1;
        }
        else
        {
          if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x20000000) == 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA3FDDu);
            return 3221225485LL;
          }
          v12 = 0;
        }
        v9 = a7;
      }
    }
    if ( ((*a6 - 128) & 0xFFFFFFDF) != 0 && (v11 & 0xFFFFFFFA) == 0 && v11 != 1 )
    {
      if ( (!v16 || (*(_DWORD *)(v16 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v18 = *(_QWORD *)(a3 + 248);
        v19 = *(_WORD *)(v18 + 6);
        if ( v19 > 0x40u || (v19 & 1) != 0 )
          v19 = 0;
        McTemplateU0ppwwdd_EtwWriteTransfer(
          v18 + 32,
          &create_c16366,
          KeGetCurrentThread(),
          a3,
          *(unsigned __int16 *)(a3 + 7872) >> 1,
          *(_QWORD *)(a3 + 7880),
          v19 >> 1,
          v18 + 32,
          *a6,
          v11);
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v20 = 671738;
LABEL_75:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v20);
      return 3221225506LL;
    }
  }
  v21 = *(_DWORD *)(a2 + 16);
  if ( (v21 & 1) != 0 )
  {
    v13 = 1;
    goto LABEL_27;
  }
  if ( (v21 & 0x40) != 0 )
  {
LABEL_27:
    v22 = *a6;
    if ( !*a6 )
    {
LABEL_28:
      if ( !v13 || *(_WORD *)*a5 )
      {
        *a6 = 128;
        v22 = 128;
        goto LABEL_42;
      }
      *a6 = 160;
      v22 = 160;
      goto LABEL_40;
    }
LABEL_38:
    if ( v22 != 160 && v22 != 176 )
      goto LABEL_42;
    goto LABEL_40;
  }
  a1 = (unsigned int)*a6;
  if ( !*(_WORD *)*a5 )
  {
    if ( !(_DWORD)a1 )
    {
      if ( a4 )
        v13 = (*(_DWORD *)(a4 + 48) & 0x10000000) != 0;
      goto LABEL_28;
    }
    if ( (_DWORD)a1 == 160 )
    {
      v13 = 1;
      v22 = 160;
      goto LABEL_38;
    }
    goto LABEL_27;
  }
  if ( (_DWORD)a1 != 160 )
    goto LABEL_27;
  v13 = 1;
  v22 = 160;
LABEL_40:
  a1 = 1LL;
  if ( !*(_WORD *)*a5 )
    v12 = 1;
LABEL_42:
  if ( !v13 )
  {
    v24 = a8;
    if ( v22 == 128 )
    {
      if ( !*(_WORD *)*a5 )
        *a8 |= 2u;
    }
    else
    {
      if ( v22 == 160 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225658LL;
        v27 = 671899;
        goto LABEL_85;
      }
      a1 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
      v28 = *(_DWORD *)(a1 + 24);
      if ( (v28 & 0xFFEFFF7F) != 0 )
      {
        if ( (!v16 || (*(_DWORD *)(v16 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v29 = *(_QWORD *)(a3 + 248);
          v30 = *(_WORD *)(v29 + 6);
          if ( v30 > 0x40u || (v30 & 1) != 0 )
            v30 = 0;
          McTemplateU0ppwwdd_EtwWriteTransfer(
            v29 + 32,
            &create_c16549,
            KeGetCurrentThread(),
            a3,
            *(unsigned __int16 *)(a3 + 7872) >> 1,
            *(_QWORD *)(a3 + 7880),
            v30 >> 1,
            v29 + 32,
            v22,
            v28);
        }
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v20 = 671921;
        goto LABEL_75;
      }
    }
    if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x10000000) == 0 || (a1 = (unsigned int)*a8, (a1 & 2) == 0) )
    {
LABEL_61:
      v25 = *a6;
      if ( *a6 == 32
        || (v26 = v25 - 176, (unsigned int)v26 <= 0x30) && (a1 = 0x1000000010001LL, _bittest64(&a1, v26))
        || v25 == 256 )
      {
        *v24 |= 0x2000u;
      }
      else if ( v25 != 128 && (v25 != 160 || !v13) && v25 < 0x1000 )
      {
        if ( (!v16 || (*(_DWORD *)(v16 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          McTemplateU0pd_EtwWriteTransfer(a1, &create_c16611, (__int64)KeGetCurrentThread(), v25);
        }
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v20 = 671979;
        goto LABEL_75;
      }
      if ( (v9 & 8) != 0 )
      {
        if ( !v13 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v23 = 671992;
            goto LABEL_105;
          }
          return 3221225731LL;
        }
        *a6 = 160;
      }
      if ( (!a4 || (*(_DWORD *)(a4 + 48) & 0x10000000) != 0)
        && ((*a6 - 160) & 0xFFFFFFEF) == 0
        && (!*(_WORD *)*a5 || v12) )
      {
        *a5 = (__int64)&NtfsFileNameIndex;
      }
      *a9 = v13;
      return 0LL;
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225658LL;
    v27 = 671929;
LABEL_85:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BA, v27);
    return 3221225658LL;
  }
  if ( v22 != 160 )
    goto LABEL_47;
  if ( v12 )
  {
    a1 = a4 + 48;
    if ( !a4 )
    {
LABEL_60:
      v24 = a8;
      *a8 |= 2u;
      goto LABEL_61;
    }
  }
  else if ( !a4 || (a1 = a4 + 48, (*(_DWORD *)(a4 + 48) & 0x20000000) == 0) )
  {
LABEL_47:
    if ( NtfsStatusDebugFlags )
    {
      v23 = 671853;
LABEL_105:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000103, v23);
      return 3221225731LL;
    }
    return 3221225731LL;
  }
  if ( (*(_DWORD *)a1 & 0x30000000) != 0 )
    goto LABEL_60;
  if ( v11 != 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v23 = 671871;
      goto LABEL_105;
    }
    return 3221225731LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 0xA407Bu);
  return 3221225525LL;
}
