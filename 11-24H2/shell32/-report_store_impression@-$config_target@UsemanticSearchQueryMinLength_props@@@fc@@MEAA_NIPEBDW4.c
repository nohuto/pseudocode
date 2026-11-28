/*
 * XREFs of ?report_store_impression@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@MEAA_NIPEBDW4impression_kind@2@@Z @ 0x1802F4760
 * Callers:
 *     <none>
 * Callees:
 *     __FC_Report @ 0x1802751DC (__FC_Report.c)
 */

char __fastcall fc::config_target<semanticSearchQueryMinLength_props>::report_store_impression(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4)
{
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 164), 1, 1) != 1 )
    return 0;
  if ( a2 != *(_DWORD *)(a1 + 212) )
  {
    if ( a2 != -1 )
      _FC_Report(*(_DWORD *)(a1 + 144), a4, a2, a3, 0);
    *(_DWORD *)(a1 + 212) = a2;
  }
  return 1;
}
