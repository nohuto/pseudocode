/*
 * XREFs of ?QueryNodeMetadata@DXGADAPTER@@QEAAJIPEAU_DXGK_NODEMETADATA@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 */

__int64 __fastcall DXGADAPTER::QueryNodeMetadata(DXGADAPTER *this, __int64 a2, struct _DXGK_NODEMETADATA *a3)
{
  unsigned int NumDifferentPhysicalAdapters; // eax
  __int64 v4; // rdx
  DXGADAPTER *v5; // rcx
  __int64 v6; // r8
  unsigned __int16 v7; // r10
  unsigned int v8; // r9d
  unsigned __int16 *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 result; // rax
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx

  NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(this);
  if ( v8 >= NumDifferentPhysicalAdapters )
  {
    v13 = DXGADAPTER::GetNumDifferentPhysicalAdapters(v5);
    WdLogSingleEntry3(3LL, v15, v14, v13);
    WdLogGlobalForLineNumber = 10886;
    return 3221225485LL;
  }
  v9 = (unsigned __int16 *)(*((_QWORD *)v5 + 380) + 344 * v4);
  if ( v7 >= *v9 )
  {
    WdLogSingleEntry3(3LL, (__int64)v5, v7, *v9);
    WdLogGlobalForLineNumber = 10896;
    return 3221225485LL;
  }
  v10 = *((_QWORD *)v9 + 4);
  if ( v10 )
  {
    v11 = 74LL * v7;
    *(_OWORD *)v6 = *(_OWORD *)(v11 + v10);
    *(_OWORD *)(v6 + 16) = *(_OWORD *)(v11 + v10 + 16);
    *(_OWORD *)(v6 + 32) = *(_OWORD *)(v11 + v10 + 32);
    *(_OWORD *)(v6 + 48) = *(_OWORD *)(v11 + v10 + 48);
    *(_QWORD *)(v6 + 64) = *(_QWORD *)(v11 + v10 + 64);
    *(_WORD *)(v6 + 72) = *(_WORD *)(v11 + v10 + 72);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)v5);
    result = 3221225659LL;
    WdLogGlobalForLineNumber = 10902;
  }
  return result;
}
