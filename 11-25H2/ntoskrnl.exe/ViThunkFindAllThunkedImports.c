/*
 * XREFs of ViThunkFindAllThunkedImports
 * Callers:
 *     ViThunkApplyWdmThunksCurrentSession
 * Callees:
 *     RtlImageDirectoryEntryToData
 *     ViThunkGetWdmThunk
 */

__int64 __fastcall ViThunkFindAllThunkedImports(__int64 a1, __int64 a2, unsigned int *a3)
{
  void *v3; // rcx
  _DWORD *v4; // rsi
  __int64 *v6; // r11
  __int64 v7; // rbx
  unsigned int v8; // r8d
  int v9; // r9d
  __int64 WdmThunk; // r10
  __int64 v11; // r11
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v15; // [rsp+38h] [rbp+10h] BYREF

  v15 = a2;
  v3 = *(void **)(a1 + 48);
  v4 = ViWdmThunksWithIatIndex;
  LODWORD(v15) = 0;
  v6 = (__int64 *)RtlImageDirectoryEntryToData(v3, 1u, 0xCu, (PULONG)&v15);
  if ( !v6 || !(_DWORD)v15 )
  {
    return 0LL;
  }
  if ( (unsigned int)v15 >> 3 )
  {
    do
    {
      v7 = *v6;
      WdmThunk = ViThunkGetWdmThunk(*v6, (__int64)&VfPoolThunks);
      if ( WdmThunk
        || (WdmThunk = ViThunkGetWdmThunk(v7, (__int64)&VfRegularThunks)) != 0
        || (WdmThunk = ViThunkGetWdmThunk(v7, (__int64)&VfDifThunks)) != 0 )
      {
        v12 = *a3;
        v13 = 3 * v12;
        v4[2 * v13] = v9;
        *(_QWORD *)&v4[2 * v13 + 2] = WdmThunk;
        *a3 = v12 + 1;
      }
      v6 = (__int64 *)(v11 + 8);
    }
    while ( v9 + 1 < v8 );
  }
  return *a3;
}
