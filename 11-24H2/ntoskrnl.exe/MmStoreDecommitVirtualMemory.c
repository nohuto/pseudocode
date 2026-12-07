/*
 * XREFs of MmStoreDecommitVirtualMemory
 * Callers:
 *     ?SmStReleaseVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@KK@Z
 *     ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     SmKmStoreHelperCommandCleanup
 * Callees:
 *     MiDecommitPages
 *     MiStoreGetVadForAddress
 */

__int64 __fastcall MmStoreDecommitVirtualMemory(unsigned __int64 a1, __int64 a2)
{
  _KPROCESS *Process; // rsi
  struct _LIST_ENTRY *VadForAddress; // rax
  _OWORD v7[3]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v8; // [rsp+70h] [rbp-18h]

  memset(v7, 0, sizeof(v7));
  v8 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  VadForAddress = MiStoreGetVadForAddress(a1);
  return MiDecommitPages(
           ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
           ((__int64)((((a1 + a2 - 1) >> 9) & 0x7FFFFFFFF8LL) - ((a1 >> 9) & 0x7FFFFFFFF8LL)) >> 3) + 1,
           0LL,
           (__int64)Process,
           (__int64)VadForAddress,
           0,
           0LL,
           (__int64)v7);
}
