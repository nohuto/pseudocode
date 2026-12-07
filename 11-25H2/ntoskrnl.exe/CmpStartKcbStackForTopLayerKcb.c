/*
 * XREFs of CmpStartKcbStackForTopLayerKcb
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmDeleteValueKey
 *     CmEnumerateValueFromLayeredKey
 *     CmOpenKeyForBugCheckRecovery
 *     CmpAssignKeySecurity
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 *     CmpDoWritethroughReparse
 *     CmpEnumerateLayeredKey
 *     CmpGetSymbolicLinkTarget
 *     CmpPerformUnloadKey
 *     CmpProcessLightWeightUOW
 *     CmpReportNotify
 *     CmpSetKeySecurity
 *     CmpStartSiloRegistryNamespace
 *     CmQueryLayeredKey
 *     CmQueryMultipleValueForLayeredKey
 *     CmRenameKey
 *     CmSaveKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 * Callees:
 *     CmpAllocatePool
 */

__int64 __fastcall CmpStartKcbStackForTopLayerKcb(__int64 a1, __int64 a2)
{
  int v2; // esi
  PVOID Pool; // rcx
  __int64 v6; // rcx
  __int64 i; // rdx
  __int64 v9; // r8

  v2 = *(__int16 *)(a2 + 66);
  Pool = 0LL;
  if ( v2 >= 2 )
  {
    Pool = CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v2 - 1), 0x35364D43u);
    if ( !Pool )
    {
      return 3221225626LL;
    }
  }
  *(_WORD *)(a1 + 2) = -1;
  *(_WORD *)a1 = v2;
  *(_QWORD *)(a1 + 24) = Pool;
  *(_WORD *)(a1 + 2) = *(_WORD *)(a2 + 66);
  v6 = *(__int16 *)(a2 + 66);
  if ( (_WORD)v6 )
  {
    for ( i = *(_QWORD *)(a2 + 192); i; LOWORD(v6) = v6 - 1 )
    {
      v9 = *(_QWORD *)(i + 16);
      if ( (__int16)v6 >= 2 )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * (__int16)v6 - 16) = v9;
      }
      else
      {
        *(_QWORD *)(a1 + 8LL * (__int16)v6 + 8) = v9;
      }
      i = *(_QWORD *)(i + 24);
    }
  }
  else
  {
    *(_QWORD *)(a1 + 8 * v6 + 8) = a2;
  }
  return 0LL;
}
