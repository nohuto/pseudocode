/*
 * XREFs of HamRpcSrvFindHostId
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvFindHostId@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_HOSTID_STORE_KEY@@PEA_K@Z
 */

__int64 __fastcall HamRpcSrvFindHostId(__int64 a1, struct _HAM_HOSTID_STORE_KEY *a2, unsigned __int64 *a3)
{
  return HamSrvFindHostId((_RTL_SRWLOCK *)RmSvcGlobals + 295, a2, a3);
}
