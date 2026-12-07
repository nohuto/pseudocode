/*
 * XREFs of SdbpSearchDB
 * Callers:
 *     SdbGetDatabaseMatch
 * Callees:
 *     AslLogCallPrintf
 *     memset_0
 *     SdbFindFirstStringIndexedTag
 *     SdbFindFirstTag
 *     SdbFindNextStringIndexedTag
 *     SdbGetIndex
 *     SdbGetStringTagPtr
 *     SdbpCheckExe
 *     SdbpCheckForMatch
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpFindFirstNamedTagHelper
 *     SdbpFindNextIndexedWildCardTag
 *     SdbpFindNextNamedTagHelper
 */

__int64 __fastcall SdbpSearchDB(__int64 a1, _RTL_RUN_ONCE *a2, __int16 a3, __int64 a4, void *a5, int FirstTag)
{
  _DWORD *v6; // r13
  wchar_t *Str1; // rsi
  __int64 v9; // rdi
  unsigned int v10; // r15d
  __int64 v11; // r12
  unsigned int FirstIndexedWildCardTag; // eax
  unsigned int v13; // esi
  int v14; // eax
  __int64 v15; // r12
  unsigned int FirstStringIndexedTag; // eax
  unsigned int v17; // esi
  int v18; // eax
  __int64 v19; // rsi
  int Index; // r12d
  WCHAR *v21; // rax
  unsigned int FirstNamedTagHelper; // eax
  unsigned int v23; // esi
  int v24; // eax
  __int64 v25; // r12
  unsigned int NextIndexedWildCardTag; // eax
  int v27; // eax
  unsigned int v28; // esi
  __int64 v29; // rsi
  unsigned int v30; // eax
  int v32; // [rsp+40h] [rbp-40h] BYREF
  int v33; // [rsp+44h] [rbp-3Ch] BYREF
  int v34; // [rsp+48h] [rbp-38h] BYREF
  wchar_t *v35; // [rsp+50h] [rbp-30h]
  __int64 v36[2]; // [rsp+58h] [rbp-28h] BYREF
  __int128 v37; // [rsp+68h] [rbp-18h]
  __int64 v38; // [rsp+78h] [rbp-8h]
  int v40; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v41; // [rsp+D8h] [rbp+58h]

  v41 = a4;
  LOWORD(v40) = a3;
  v6 = a5;
  Str1 = *(wchar_t **)(a4 + 40);
  v32 = 0;
  v9 = 0LL;
  v38 = 0LL;
  v40 = 0;
  *(_OWORD *)v36 = 0LL;
  v37 = 0LL;
  memset_0(a5, 0, 0x80uLL);
  v35 = Str1;
  FirstTag = SdbFindFirstTag((__int64)a2, 0, 28673);
  if ( !FirstTag )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpSearchDB", 4491LL, (__int64)"No DATABASE tag found");
    goto LABEL_54;
  }
  v10 = 16;
  if ( (unsigned int)SdbGetIndex(a2, 28679, 24587, 0LL) )
  {
    v11 = 1LL;
    FirstIndexedWildCardTag = SdbpFindFirstIndexedWildCardTag(a2, 0x7007u, 0x600Bu, Str1, v36);
    goto LABEL_7;
  }
  v11 = 0LL;
  if ( a2 != *(_RTL_RUN_ONCE **)(a1 + 8) )
  {
    FirstIndexedWildCardTag = SdbpFindFirstNamedTagHelper(a2, FirstTag, 28679, 24587, Str1, 1);
    while ( 1 )
    {
LABEL_7:
      v13 = FirstIndexedWildCardTag;
      if ( !FirstIndexedWildCardTag )
      {
        Str1 = v35;
        break;
      }
      v34 = 0;
      v33 = 2;
      if ( (unsigned int)SdbpCheckForMatch(a1, a2, FirstIndexedWildCardTag, v41, &v33, &v34) && v33 == 2 )
      {
        if ( (unsigned int)v9 < 0x10 )
        {
          v14 = v34;
          v6[2 * v9] = v13;
          v6[2 * v9 + 1] = v14;
          v9 = (unsigned int)(v9 + 1);
          v40 = v9;
          v32 = 2;
          goto LABEL_13;
        }
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpCheckExe",
          4404LL,
          (__int64)"The number of matching EXEs exceeded the max allowed");
        v9 = (unsigned int)(v9 + 1);
        v40 = v9;
      }
      if ( (unsigned int)v9 > 0x10 )
      {
        goto LABEL_55;
      }
LABEL_13:
      if ( v11 )
      {
        FirstIndexedWildCardTag = SdbpFindNextIndexedWildCardTag(a2, (__int64)v36);
      }
      else
      {
        FirstIndexedWildCardTag = SdbpFindNextNamedTagHelper(a2, FirstTag, v13, 24587, v35, 1);
      }
    }
  }
  if ( (unsigned int)SdbGetIndex(a2, 28679, 24577, 0LL) )
  {
    v15 = 1LL;
    FirstStringIndexedTag = SdbFindFirstStringIndexedTag(a2, 0x7007u, 0x6001u, Str1, (__int64)v36);
  }
  else
  {
    v15 = 0LL;
    FirstStringIndexedTag = SdbpFindFirstNamedTagHelper(a2, FirstTag, 28679, 24577, Str1, 0);
  }
  while ( 1 )
  {
    v17 = FirstStringIndexedTag;
    if ( !FirstStringIndexedTag )
    {
      break;
    }
    v18 = SdbpCheckExe(a1, a2, FirstStringIndexedTag, &v40, v41, 0, &v32, v6);
    LODWORD(v9) = v40;
    if ( v18 )
    {
      if ( v32 != 2 )
      {
        goto LABEL_53;
      }
    }
    else if ( (unsigned int)v40 > 0x10 )
    {
      goto LABEL_55;
    }
    if ( v15 )
    {
      FirstStringIndexedTag = SdbFindNextStringIndexedTag(a2, (unsigned int *)v36);
    }
    else
    {
      FirstStringIndexedTag = SdbpFindNextNamedTagHelper(a2, FirstTag, v17, 24577, v35, 0);
    }
  }
  v19 = v41;
  if ( *(_QWORD *)(v41 + 48) )
  {
    Index = SdbGetIndex(a2, 28679, 24608, 0LL);
    v21 = *(WCHAR **)(v19 + 48);
    if ( Index )
    {
      FirstNamedTagHelper = SdbFindFirstStringIndexedTag(a2, 0x7007u, 0x6020u, v21, (__int64)v36);
    }
    else
    {
      FirstNamedTagHelper = SdbpFindFirstNamedTagHelper(a2, FirstTag, 28679, 24608, v21, 0);
    }
    while ( 1 )
    {
      v23 = FirstNamedTagHelper;
      if ( !FirstNamedTagHelper )
      {
        break;
      }
      v24 = SdbpCheckExe(a1, a2, FirstNamedTagHelper, &v40, v41, 0, &v32, v6);
      LODWORD(v9) = v40;
      if ( v24 )
      {
        if ( v32 != 2 )
        {
          goto LABEL_53;
        }
      }
      else if ( (unsigned int)v40 > 0x10 )
      {
        goto LABEL_55;
      }
      if ( Index )
      {
        FirstNamedTagHelper = SdbFindNextStringIndexedTag(a2, (unsigned int *)v36);
      }
      else
      {
        FirstNamedTagHelper = SdbpFindNextNamedTagHelper(a2, FirstTag, v23, 24608, *(wchar_t **)(v41 + 48), 0);
      }
    }
  }
  if ( (unsigned int)SdbGetIndex(a2, 28679, 24587, 0LL) )
  {
    v25 = 1LL;
    NextIndexedWildCardTag = SdbpFindFirstIndexedWildCardTag(a2, 0x7007u, 0x600Bu, v35, v36);
    goto LABEL_52;
  }
  v25 = 0LL;
  if ( a2 != *(_RTL_RUN_ONCE **)(a1 + 8) )
  {
    NextIndexedWildCardTag = SdbpFindFirstNamedTagHelper(a2, FirstTag, 28679, 24587, v35, 1);
LABEL_52:
    while ( 1 )
    {
      v28 = NextIndexedWildCardTag;
      if ( !NextIndexedWildCardTag )
      {
        break;
      }
      v27 = SdbpCheckExe(a1, a2, NextIndexedWildCardTag, &v40, v41, 2, &v32, v6);
      LODWORD(v9) = v40;
      if ( v27 )
      {
        if ( v32 != 2 )
        {
          break;
        }
      }
      else if ( (unsigned int)v40 > 0x10 )
      {
        goto LABEL_55;
      }
      if ( v25 )
      {
        NextIndexedWildCardTag = SdbpFindNextIndexedWildCardTag(a2, (__int64)v36);
      }
      else
      {
        NextIndexedWildCardTag = SdbpFindNextNamedTagHelper(a2, FirstTag, v28, 24587, v35, 1);
      }
    }
  }
LABEL_53:
  if ( (unsigned int)v9 <= 0x10 )
  {
LABEL_54:
    v10 = v9;
    if ( !(_DWORD)v9 )
    {
      return (unsigned int)v9;
    }
  }
LABEL_55:
  v29 = v10;
  do
  {
    v30 = SdbFindFirstTag((__int64)a2, *v6, 24582);
    if ( v30 )
    {
      SdbGetStringTagPtr(a2, v30);
    }
    v6 += 2;
    --v29;
  }
  while ( v29 );
  return (unsigned int)v9;
}
