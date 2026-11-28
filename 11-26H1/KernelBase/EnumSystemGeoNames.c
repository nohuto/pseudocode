/*
 * XREFs of EnumSystemGeoNames @ 0x180112CB0
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __cdecl EnumSystemGeoNames(GEOCLASS geoClass, GEO_ENUMNAMEPROC geoEnumProc, LPARAM data)
{
  int v6; // eax
  int v7; // ebp
  __int64 v8; // rdi
  __int64 v9; // r15
  __int64 i; // r12
  __int64 v11; // rsi
  ULONG v13; // ecx

  if ( !geoEnumProc )
  {
    v13 = 87;
LABEL_16:
    RtlSetLastWin32Error(v13);
    return 0;
  }
  if ( geoClass > 0x10 || (v6 = 81921, !_bittest(&v6, geoClass)) )
  {
    v13 = 1004;
    goto LABEL_16;
  }
  v7 = dword_1803B3EC0;
  v8 = 0LL;
  v9 = qword_1803B3EC8;
  for ( i = qword_1803B3ED8; (int)v8 < v7; v8 = (unsigned int)(v8 + 1) )
  {
    v11 = v9 + 12 * v8;
    if ( v11 )
    {
      if ( (unsigned int)CompareStringOrdinalNullTerminated((unsigned __int16 *)(v9 + 12 * v8), L"CS", 1) == 2 )
        continue;
    }
    else
    {
      SetLastError_0(0x57u);
    }
    if ( (*(_DWORD *)(i + 104LL * *(unsigned int *)(v11 + 8) + 52) == geoClass || !geoClass)
      && !((unsigned int (__fastcall *)(__int64, LPARAM))geoEnumProc)(v9 + 12 * v8, data) )
    {
      return 1;
    }
  }
  return 1;
}
