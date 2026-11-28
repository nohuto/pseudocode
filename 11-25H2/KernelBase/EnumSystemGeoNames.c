/*
 * XREFs of EnumSystemGeoNames @ 0x18010E850
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __cdecl EnumSystemGeoNames(GEOCLASS geoClass, GEO_ENUMNAMEPROC geoEnumProc, LPARAM data)
{
  __int64 v4; // r12
  int v6; // eax
  __int64 v7; // r14
  int v8; // ebp
  __int64 v9; // rdi
  unsigned int *v10; // rsi
  ULONG v12; // ecx
  __int64 v13; // [rsp+68h] [rbp+10h]

  v4 = qword_1803B30C8;
  v13 = qword_1803B30D8;
  if ( !geoEnumProc )
  {
    v12 = 87;
LABEL_17:
    RtlSetLastWin32Error(v12);
    return 0;
  }
  if ( geoClass > 0x10 || (v6 = 81921, !_bittest(&v6, geoClass)) )
  {
    v12 = 1004;
    goto LABEL_17;
  }
  v7 = dword_1803B30C0;
  v8 = 0;
  if ( dword_1803B30C0 > 0 )
  {
    v9 = 0LL;
    v10 = (unsigned int *)(qword_1803B30C8 + 8);
    do
    {
      if ( v4 + 12LL * v8 )
      {
        if ( (unsigned int)CompareStringOrdinalNullTerminated((unsigned __int16 *)(v4 + 12LL * v8), L"CS", 1) == 2 )
          goto LABEL_10;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      if ( (*(_DWORD *)(104LL * *v10 + v13 + 52) == geoClass || !geoClass)
        && !((unsigned int (__fastcall *)(__int64, LPARAM))geoEnumProc)(v4 + 12LL * v8, data) )
      {
        return 1;
      }
LABEL_10:
      ++v8;
      ++v9;
      v10 += 3;
    }
    while ( v9 < v7 );
  }
  return 1;
}
