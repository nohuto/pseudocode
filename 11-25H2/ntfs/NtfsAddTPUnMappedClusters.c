/*
 * XREFs of NtfsAddTPUnMappedClusters @ 0x1400C230C
 * Callers:
 *     NtfsAddRecentlyDeallocated @ 0x140171860 (NtfsAddRecentlyDeallocated.c)
 *     NtfsRunIsClearOrSet @ 0x140172470 (NtfsRunIsClearOrSet.c)
 *     NtfsScanEntireBitmap @ 0x140176C00 (NtfsScanEntireBitmap.c)
 *     NtfsReadAheadCachedBitmap @ 0x140178600 (NtfsReadAheadCachedBitmap.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsAddTPUnMappedClusters(__int64 a1, _RTL_BITMAP *a2, signed __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  char v8; // r11
  _QWORD *v9; // r9
  unsigned __int64 v10; // r10
  ULONG v11; // ebx
  unsigned int v12; // ebp
  ULONG *v13; // r14
  ULONG ClearBits; // eax
  ULONG v16; // edi
  ULONG SetBits; // eax
  signed __int64 v18; // r8
  int v19; // r9d
  signed __int64 v20; // r10
  int v21; // r8d

  v4 = *(_QWORD *)(a1 + 96);
  v8 = *(_BYTE *)(v4 + 488);
  v9 = (_QWORD *)(v4 + 8152);
  v10 = *(_QWORD *)(v4 + 8184);
  if ( a3 << v8 < v10 )
    v11 = 0;
  else
    v11 = (v10 != 0) + (unsigned int)(((a3 << v8) - v10) / *v9);
  if ( a4 << v8 < v10 )
    v12 = 0;
  else
    v12 = (v10 != 0) + (unsigned int)(((a4 << v8) - v10) / *v9);
  v13 = (ULONG *)(v4 + 8136);
  if ( RtlAreBitsSet((PRTL_BITMAP)(v4 + 8136), v11, v12 - v11 + 1) )
    return 0;
  if ( a2 )
  {
    do
    {
      ClearBits = RtlFindClearBits((PRTL_BITMAP)(v4 + 8136), 1u, v11);
      v16 = ClearBits;
      if ( ClearBits < v11 || ClearBits > v12 )
        break;
      SetBits = RtlFindSetBits((PRTL_BITMAP)(v4 + 8136), 1u, ClearBits);
      v11 = SetBits;
      if ( SetBits == -1 || SetBits < v16 )
        v11 = *v13;
      v18 = v16
          ? *(_QWORD *)(v4 + 8184) / (unsigned __int64)*(unsigned int *)(v4 + 356)
          + *(unsigned int *)(v4 + 8160) * (unsigned __int64)(v16 - (*(_QWORD *)(v4 + 8184) != 0LL))
          : 0LL;
      if ( a3 <= v18 )
        v19 = v16
            ? *(_QWORD *)(v4 + 8184) / (unsigned __int64)*(unsigned int *)(v4 + 356)
            + *(_DWORD *)(v4 + 8160) * (v16 - (*(_QWORD *)(v4 + 8184) != 0LL))
            : 0;
      else
        v19 = a3;
      v20 = v11
          ? *(_QWORD *)(v4 + 8184) / (unsigned __int64)*(unsigned int *)(v4 + 356)
          + *(unsigned int *)(v4 + 8160) * (unsigned __int64)(v11 - (*(_QWORD *)(v4 + 8184) != 0LL))
          : 0LL;
      v21 = a4 + 1;
      if ( a4 + 1 >= v20 )
      {
        if ( v11 )
          v21 = *(_QWORD *)(v4 + 8184) / (unsigned __int64)*(unsigned int *)(v4 + 356)
              + *(_DWORD *)(v4 + 8160) * (v11 - (*(_QWORD *)(v4 + 8184) != 0LL));
        else
          v21 = 0;
      }
      RtlSetBits(a2, v19 - a3, v21 - v19);
      if ( v11 >= *v13 )
        break;
    }
    while ( v11 <= v12 );
  }
  return 1;
}
