/*
 * XREFs of NdisIfAllocateNetLuidIndexEx
 * Callers:
 *     ?ndisIfCreateInterface@@YAJPEAU_NDIS_IF_NETWORK_BLOCK@@EPEAU_NDIS_NSI_COMPARTMENT_RW@@PEBT_NET_LUID_LH@@PEBU_GUID@@PEBUNdisNetworkInterfacePersistedState@@PEAU_NDIS_FILTER_BLOCK@@W4NdisIfBlockSource@@@Z
 * Callees:
 *     ?ndisIfAllocateAndVerifyNetLuidIndex@@YAHGPEAIEE@Z
 */

__int64 __fastcall NdisIfAllocateNetLuidIndexEx(__int16 a1, char a2, __int64 a3)
{
  unsigned int *v3; // rax

  v3 = (unsigned int *)a3;
  LOBYTE(a3) = 1;
  return ndisIfAllocateAndVerifyNetLuidIndex(a1, v3, a3, (a2 & 1) == 0);
}
