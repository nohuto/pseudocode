/*
 * XREFs of CmpInvalidateSubtree
 * Callers:
 *     CmpInvalidateAllHigherLayerKcbsPostCallback
 *     CmpPerformUnloadKey
 *     CmpSaveBootControlSet
 *     CmpTransMgrFreeVolatileData
 *     CmRenameKey
 *     CmRestoreKey
 * Callees:
 *     CmpEnumerateAllOpenSubKeys
 */

__int64 __fastcall CmpInvalidateSubtree(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  result = CmpEnumerateAllOpenSubKeys(a1, a3 & 1, (__int64)CmpInvalidateSubtreeWorker, (__int64)&v6, a2, a3, a4);
  if ( a5 )
  {
    result = HIDWORD(v6);
    *a5 = HIDWORD(v6);
  }
  return result;
}
