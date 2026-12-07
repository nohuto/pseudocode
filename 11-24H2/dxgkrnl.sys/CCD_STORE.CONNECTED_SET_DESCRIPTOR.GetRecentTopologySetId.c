/*
 * XREFs of ?GetRecentTopologySetId@CONNECTED_SET_DESCRIPTOR@CCD_STORE@@QEAAPEBVCCD_SET_STRING_ID@@W4CCD_TOPOLOGY_CLASS@@@Z
 * Callers:
 *     ?_FindTopologySetIdDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 * Callees:
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 *     ?_GetTopologySetIdByClass@CONNECTED_SET_DESCRIPTOR@CCD_STORE@@AEAAPEAVCCD_SET_STRING_ID@@W4CCD_TOPOLOGY_CLASS@@_N@Z
 *     ?_GetValueNameByTopologyClass@CONNECTED_SET_DESCRIPTOR@CCD_STORE@@CAXW4CCD_TOPOLOGY_CLASS@@PEAU_UNICODE_STRING@@@Z
 *     _CcdLazyRetrieveSetIdFromRegistry
 */

CCD_SET_STRING_ID *__fastcall CCD_STORE::CONNECTED_SET_DESCRIPTOR::GetRecentTopologySetId(__int64 a1, int a2)
{
  __int64 v2; // rsi
  CCD_SET_STRING_ID *result; // rax
  CCD_SET_STRING_ID *v5; // rbx
  int SetIdFromRegistry; // eax
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF

  v2 = a2;
  v7 = 0LL;
  CCD_STORE::CONNECTED_SET_DESCRIPTOR::_GetValueNameByTopologyClass(a2, (__int64)&v7);
  result = (CCD_SET_STRING_ID *)CCD_STORE::CONNECTED_SET_DESCRIPTOR::_GetTopologySetIdByClass(a1, v2, 0);
  if ( !result )
  {
    result = (CCD_SET_STRING_ID *)CCD_STORE::CONNECTED_SET_DESCRIPTOR::_GetTopologySetIdByClass(a1, v2, 1);
    v5 = result;
    if ( result )
    {
      SetIdFromRegistry = CcdLazyRetrieveSetIdFromRegistry(*(void **)(a1 + 96), *((const WCHAR **)&v7 + 1), result);
      if ( SetIdFromRegistry < 0 )
      {
        WdLogSingleEntry4(3LL, SetIdFromRegistry, v2, a1, *(_QWORD *)(a1 + 96));
        WdLogGlobalForLineNumber = 804;
        CCD_SET_STRING_ID::_Cleanup(v5);
      }
      return v5;
    }
  }
  return result;
}
