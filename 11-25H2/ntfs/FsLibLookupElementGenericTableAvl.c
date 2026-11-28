/*
 * XREFs of FsLibLookupElementGenericTableAvl @ 0x14002D56C
 * Callers:
 *     NtfsFindPrefix @ 0x1401BBB60 (NtfsFindPrefix.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14005ABC0 (_guard_dispatch_icall.c)
 *     NtfsCompareLcbTableEntriesCaseInsensitive @ 0x1401AE310 (NtfsCompareLcbTableEntriesCaseInsensitive.c)
 *     NtfsCompareLcbTableEntriesCaseSensitive @ 0x1401C1280 (NtfsCompareLcbTableEntriesCaseSensitive.c)
 */

__int64 __fastcall FsLibLookupElementGenericTableAvl(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 i; // rbx
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax

  v3 = 0LL;
  i = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
  {
    for ( i = *(_QWORD *)(a1 + 16); ; i = v8 )
    {
      if ( (char *)NtfsLcbTableTypeCaseSensitive == (char *)NtfsCompareLcbTableEntriesCaseInsensitive )
      {
        v7 = NtfsCompareLcbTableEntriesCaseInsensitive(a1, a3, i);
      }
      else if ( (char *)NtfsLcbTableTypeCaseSensitive == (char *)NtfsCompareLcbTableEntriesCaseSensitive )
      {
        v7 = NtfsCompareLcbTableEntriesCaseSensitive(a1, a3, i);
      }
      else
      {
        v7 = ((__int64 (__fastcall *)(__int64, __int64, __int64))NtfsLcbTableTypeCaseSensitive)(a1, a3, i);
      }
      if ( v7 )
      {
        if ( v7 != 1 )
        {
          v9 = 1;
          goto LABEL_14;
        }
        v8 = *(_QWORD *)(i + 16);
        if ( !v8 )
        {
          v9 = 3;
          goto LABEL_14;
        }
      }
      else
      {
        v8 = *(_QWORD *)(i + 8);
        if ( !v8 )
        {
          v9 = 2;
          goto LABEL_14;
        }
      }
    }
  }
  v9 = 0;
LABEL_14:
  if ( v9 == 1 )
    return i;
  return v3;
}
