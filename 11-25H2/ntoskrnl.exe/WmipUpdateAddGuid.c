/*
 * XREFs of WmipUpdateAddGuid
 * Callers:
 *     WmipUpdateModifyGuid
 * Callees:
 *     WmipAllocEntry
 *     WmipBuildInstanceSet
 *     WmipLinkDataSourceToList
 *     WmipUnreferenceEntry
 */

_BOOL8 __fastcall WmipUpdateAddGuid(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, volatile signed __int64 **a5)
{
  _QWORD *v9; // rax
  volatile signed __int64 *v10; // rbx
  _BOOL8 result; // rax
  _QWORD *v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rcx

  v9 = WmipAllocEntry((__int64)&WmipISChunkInfo);
  v10 = v9;
  if ( !v9 )
  {
    return 0LL;
  }
  *((_DWORD *)v9 + 4) |= 8u;
  v12 = v9 + 5;
  v9[7] = a2;
  v9[8] = a1;
  v13 = (_QWORD *)(a1 + 40);
  v14 = *(_QWORD *)(a1 + 40);
  if ( *(_QWORD *)(v14 + 8) != a1 + 40 )
  {
    __fastfail(3u);
  }
  *v12 = v14;
  v12[1] = v13;
  *(_QWORD *)(v14 + 8) = v12;
  *v13 = v12;
  if ( (int)WmipBuildInstanceSet(a2, a3, a4, (__int64)v10, *(_DWORD *)(a1 + 56)) < 0 )
  {
    WmipUnreferenceEntry((__int64)&WmipISChunkInfo, v10);
    return 0LL;
  }
  result = (int)WmipLinkDataSourceToList(a1, 0, 0LL) >= 0;
  *a5 = v10;
  return result;
}
