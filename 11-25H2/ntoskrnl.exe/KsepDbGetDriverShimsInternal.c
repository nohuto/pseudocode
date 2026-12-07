/*
 * XREFs of KsepDbGetDriverShimsInternal
 * Callers:
 *     KsepDbGetDriverShims
 * Callees:
 *     KsepDbFreeDriverShims
 *     KsepDbGetSdbString
 *     KsepPoolAllocatePaged
 *     SdbFindFirstTag
 *     SdbFindNextTag
 *     SdbGetDatabaseMatchEx
 *     SdbReadDWORDTag
 *     SdbReadGUIDTag
 *     SdbTagRefToTagID
 */

__int64 __fastcall KsepDbGetDriverShimsInternal(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        _QWORD *a6,
        unsigned int *a7)
{
  unsigned int v7; // ebp
  unsigned int *v8; // r12
  _QWORD *v10; // r13
  _QWORD *Paged; // rsi
  const wchar_t *v12; // r8
  unsigned int DatabaseMatch; // eax
  int SdbString; // ebx
  _RTL_RUN_ONCE *v15; // rdi
  unsigned int FirstTag; // eax
  __int64 v17; // rbx
  unsigned int NextTag; // eax
  unsigned int v19; // r14d
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  __int64 v26; // [rsp+28h] [rbp-70h]
  __int128 v27; // [rsp+40h] [rbp-58h] BYREF
  __int128 v28; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v29; // [rsp+B0h] [rbp+18h] BYREF

  v7 = 0;
  v8 = a7;
  v10 = a6;
  Paged = 0LL;
  v12 = *(const wchar_t **)(a3 + 8);
  v26 = a5;
  *a7 = 0;
  *v10 = 0LL;
  *(_QWORD *)&v27 = 0LL;
  v29 = 0;
  DatabaseMatch = SdbGetDatabaseMatchEx(a1, 0, v12, a4, a4, v26, a2);
  if ( !DatabaseMatch
    || !(unsigned int)SdbTagRefToTagID(a1, DatabaseMatch, (__int64 *)&v27, (int *)&v29)
    || (v15 = (_RTL_RUN_ONCE *)v27, (FirstTag = SdbFindFirstTag(v27, v29, 28710)) == 0) )
  {
    SdbString = -1073741275;
LABEL_3:
    KsepDbFreeDriverShims(Paged, *v8);
    return (unsigned int)SdbString;
  }
  LODWORD(v17) = 0;
  do
  {
    FirstTag = SdbFindNextTag((__int64)v15, v29, FirstTag);
    v17 = (unsigned int)(v17 + 1);
  }
  while ( FirstTag );
  *v8 = v17;
  Paged = KsepPoolAllocatePaged(80 * v17);
  if ( !Paged )
  {
    SdbString = -1073741801;
    goto LABEL_3;
  }
  NextTag = SdbFindFirstTag((__int64)v15, v29, 28710);
  while ( 1 )
  {
    v19 = NextTag;
    if ( !NextTag )
    {
      break;
    }
    if ( v7 < *v8 )
    {
      v20 = SdbFindFirstTag((__int64)v15, NextTag, 36880);
      if ( v20 )
      {
        v27 = 0LL;
        *(_OWORD *)&Paged[10 * v7] = *SdbReadGUIDTag(&v28, (__int64)v15, v20, &v27);
      }
      v21 = SdbFindFirstTag((__int64)v15, v19, 24577);
      if ( v21 )
      {
        SdbString = KsepDbGetSdbString(v15, v21, (__int64)&Paged[10 * v7 + 2]);
        if ( SdbString < 0 )
        {
          goto LABEL_3;
        }
      }
      v22 = SdbFindFirstTag((__int64)v15, v19, 24579);
      if ( v22 )
      {
        SdbString = KsepDbGetSdbString(v15, v22, (__int64)&Paged[10 * v7 + 4]);
        if ( SdbString < 0 )
        {
          goto LABEL_3;
        }
      }
      v23 = SdbFindFirstTag((__int64)v15, v19, 16407);
      if ( v23 )
      {
        LODWORD(Paged[10 * v7 + 8]) = SdbReadDWORDTag((__int64)v15, v23, 0);
      }
      v24 = SdbFindFirstTag((__int64)v15, v19, 24584);
      if ( v24 )
      {
        SdbString = KsepDbGetSdbString(v15, v24, (__int64)&Paged[10 * v7 + 6]);
        if ( SdbString < 0 )
        {
          goto LABEL_3;
        }
      }
      HIDWORD(Paged[10 * v7 + 8]) = 1;
    }
    NextTag = SdbFindNextTag((__int64)v15, v29, v19);
    ++v7;
  }
  *v10 = Paged;
  return 0;
}
