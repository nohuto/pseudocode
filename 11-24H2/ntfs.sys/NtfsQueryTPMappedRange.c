/*
 * XREFs of NtfsQueryTPMappedRange
 * Callers:
 *     NtfsAllocateClustersPriv
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsQueryTPMappedRange(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  _QWORD *v6; // r9
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rax
  ULONG v9; // edi
  unsigned __int64 v10; // rax
  unsigned int v11; // esi
  ULONG ClearBits; // eax
  unsigned __int64 v13; // r8
  __int64 v14; // r8

  v3 = *(_QWORD *)(a1 + 96);
  v6 = (_QWORD *)(v3 + 8152);
  v7 = *(_QWORD *)(v3 + 8184);
  v8 = a2 << *(_BYTE *)(v3 + 488);
  if ( v8 < v7 )
  {
    v9 = 0;
  }
  else
  {
    v9 = (*(_QWORD *)(v3 + 8184) != 0LL) + (unsigned int)((v8 - v7) / *v6);
  }
  v10 = ((a2 + a3) << *(_BYTE *)(v3 + 488)) - 1;
  if ( v10 < v7 )
  {
    v11 = 0;
  }
  else
  {
    v11 = (*(_QWORD *)(v3 + 8184) != 0LL) + (unsigned int)((v10 - v7) / *v6);
  }
  ClearBits = RtlFindClearBits((PRTL_BITMAP)(v3 + 8136), 1u, v9);
  if ( ClearBits == -1 || ClearBits < v9 || ClearBits > v11 )
  {
    return a3;
  }
  if ( ClearBits )
  {
    v13 = *(_QWORD *)(v3 + 8184) / (unsigned __int64)*(unsigned int *)(v3 + 356)
        + *(unsigned int *)(v3 + 8160) * (unsigned __int64)(ClearBits - (*(_QWORD *)(v3 + 8184) != 0LL));
  }
  else
  {
    v13 = 0LL;
  }
  v14 = v13 - a2;
  if ( v9 == ClearBits )
  {
    return 0LL;
  }
  return v14;
}
