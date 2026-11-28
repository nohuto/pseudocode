/*
 * XREFs of FsLibLookupFirstMatchingElementGenericTableAvl @ 0x14001CD70
 * Callers:
 *     NtfsFindPrefix @ 0x1401BBB60 (NtfsFindPrefix.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14005ABC0 (_guard_dispatch_icall.c)
 *     NtfsCompareLcbTableEntriesCaseInsensitive @ 0x1401AE310 (NtfsCompareLcbTableEntriesCaseInsensitive.c)
 *     NtfsCompareLcbTableEntriesCaseSensitive @ 0x1401C1280 (NtfsCompareLcbTableEntriesCaseSensitive.c)
 */

_QWORD *__fastcall FsLibLookupFirstMatchingElementGenericTableAvl(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v7; // rbx
  int v8; // eax
  _QWORD *j; // rax
  _QWORD *v11; // rsi
  _QWORD *i; // rcx
  int v13; // eax

  *a4 = 0LL;
  if ( !*(_DWORD *)(a1 + 32) )
    return 0LL;
  v7 = *(_QWORD **)(a1 + 16);
  while ( 1 )
  {
    if ( (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsLcbTableTypeCaseInsensitive[0] == NtfsCompareLcbTableEntriesCaseInsensitive )
    {
      v8 = NtfsCompareLcbTableEntriesCaseInsensitive(a1, a3, v7);
    }
    else if ( (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsLcbTableTypeCaseInsensitive[0] == NtfsCompareLcbTableEntriesCaseSensitive )
    {
      v8 = NtfsCompareLcbTableEntriesCaseSensitive(a1, a3, v7);
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *))NtfsLcbTableTypeCaseInsensitive[0])(a1, a3, v7);
    }
    if ( !v8 )
    {
      v7 = (_QWORD *)v7[1];
      goto LABEL_8;
    }
    if ( v8 != 1 )
      break;
    v7 = (_QWORD *)v7[2];
LABEL_8:
    if ( !v7 )
      return 0LL;
  }
  while ( 1 )
  {
    j = (_QWORD *)v7[1];
    v11 = v7;
    if ( !j )
      break;
    for ( i = (_QWORD *)j[2]; i; i = (_QWORD *)i[2] )
      j = i;
LABEL_21:
    v7 = j;
    if ( j )
    {
      v13 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsLcbTableTypeCaseInsensitive[0] == NtfsCompareLcbTableEntriesCaseInsensitive
          ? NtfsCompareLcbTableEntriesCaseInsensitive(a1, a3, j)
          : ((__int64 (__fastcall *)(__int64, __int64, _QWORD *))NtfsLcbTableTypeCaseInsensitive[0])(a1, a3, j);
      if ( v13 == 2 )
        continue;
    }
    goto LABEL_25;
  }
  for ( j = (_QWORD *)*v7; (_QWORD *)j[1] == v7; j = (_QWORD *)*j )
    v7 = j;
  if ( (_QWORD *)j[2] == v7 && (_QWORD *)*j != j )
    goto LABEL_21;
LABEL_25:
  *a4 = v11;
  return v11;
}
