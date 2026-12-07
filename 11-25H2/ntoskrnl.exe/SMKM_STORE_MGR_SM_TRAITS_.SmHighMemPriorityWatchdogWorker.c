/*
 * XREFs of ?SmHighMemPriorityWatchdogWorker@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SmStPrioritizeRegionsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PRIORITIZE_REGIONS_CTX@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     SmKmStoreDereference
 *     SmKmStoreReferenceEx
 *     SmQuerySystemInformation
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmHighMemPriorityWatchdogWorker(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned __int64 v5; // rcx
  unsigned int v6; // esi
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rbx
  unsigned __int64 v10; // [rsp+20h] [rbp-68h] BYREF
  _OWORD v11[3]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v12; // [rsp+58h] [rbp-30h]

  v2 = a1 - 1960;
  memset(v11, 0, sizeof(v11));
  v12 = 0LL;
  if ( (int)SmQuerySystemInformation(a1 - 1960, a2, v11) >= 0 )
  {
    v5 = 128000LL;
    v6 = 0;
    if ( *(_QWORD *)&v11[0] <= 0x51400000uLL )
    {
      v5 = 15360LL;
    }
    v7 = 3 * (*(_QWORD *)&v11[0] / 0x14000uLL);
    if ( v7 >= v5 )
    {
      v7 = v5;
    }
    v10 = v7;
    do
    {
      v8 = SmKmStoreReferenceEx(v2, v6);
      v9 = v8;
      if ( v8 )
      {
        if ( *(_BYTE *)(v8 + 6823) != 1 )
        {
          SMKM_STORE<SM_TRAITS>::SmStPrioritizeRegionsStore(v8, (__int64 *)&v10);
        }
        SmKmStoreDereference(v2, *(_DWORD *)(v9 + 6816));
      }
      ++v6;
    }
    while ( v6 < 0x400 );
  }
  _InterlockedExchange64((volatile __int64 *)(a1 + 24), 0LL);
  return guard_dispatch_icall_no_overrides(v2, 0LL, 9LL);
}
