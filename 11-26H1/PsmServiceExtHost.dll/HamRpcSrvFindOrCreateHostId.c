/*
 * XREFs of HamRpcSrvFindOrCreateHostId
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvFindOrCreateHostId@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_HOSTID_STORE_KEY@@PEA_K@Z
 */

__int64 __fastcall HamRpcSrvFindOrCreateHostId(__int64 a1, wchar_t *a2, unsigned __int64 *a3)
{
  return HamSrvFindOrCreateHostId((_RTL_SRWLOCK *)RmSvcGlobals + 295, a2, a3);
}
