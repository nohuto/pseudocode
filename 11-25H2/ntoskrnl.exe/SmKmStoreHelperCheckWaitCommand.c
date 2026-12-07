/*
 * XREFs of SmKmStoreHelperCheckWaitCommand
 * Callers:
 *     ?SmStCheckLockInProgressRegionComplete@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_VIRTUAL_REGION@@K@Z
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStHelperSendCommand@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SMKM_STORE_HELPER_COMMAND@@PEAU_SMKM_STORE_HELPER_PARAMS@@K@Z
 *     SmKmStoreHelperSendCommand
 * Callees:
 *     KeResetEvent
 *     KeWaitForSingleObject
 */

__int64 __fastcall SmKmStoreHelperCheckWaitCommand(__int64 a1, int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v6; // eax
  char v7; // al

  v2 = *(_DWORD *)(a1 + 56);
  v3 = 0;
  if ( v2 )
  {
    if ( a2 || (v2 & 1) != 0 )
    {
      v6 = KeWaitForSingleObject((PVOID)(a1 + 32), Executive, 0, 0, 0LL);
      if ( !v6 )
      {
        KeResetEvent((PRKEVENT)(a1 + 32));
        v7 = *(_DWORD *)(a1 + 56) & 2;
        *(_DWORD *)(a1 + 56) = 0;
        return v7 != 0 ? 0xC0000120 : 0;
      }
      return v6;
    }
    else
    {
      return (unsigned int)-1073741650;
    }
  }
  return v3;
}
