/*
 * XREFs of SmEtwEnabled
 * Callers:
 *     ?StDmDeviceIoCompletion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmEtwPageRundown@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmEtwRegionRundown@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmPageError@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@J@Z
 *     ?StDmRegionEvict@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_SEARCH_RESULTS@1@KKKK@Z
 *     ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     ?StEmptyStore@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@K@Z
 *     ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     SmEtwEnableCallback
 *     SmKmStoreAdd
 *     SmKmStoreDelete
 *     SmKmStoreTerminateWorker
 * Callees:
 *     __security_check_cookie
 */

ULONGLONG *__fastcall SmEtwEnabled(int a1)
{
  ULONGLONG *result; // rax
  __int64 v2; // [rsp+0h] [rbp-28h]
  int v3; // [rsp+8h] [rbp-20h]
  int v4; // [rsp+Ch] [rbp-1Ch]
  int v5; // [rsp+10h] [rbp-18h]
  int v6; // [rsp+14h] [rbp-14h]

  result = 0LL;
  v2 = 16LL;
  v3 = 64;
  v4 = 128;
  v5 = 256;
  v6 = 1024;
  if ( (*((_DWORD *)&v2 + a1) & dword_140E28974) != 0 )
  {
    return &qword_140E28968;
  }
  return result;
}
