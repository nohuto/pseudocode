/*
 * XREFs of ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x1801285AC
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_5035b992506f4af81a770c5842624510_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180128530 (-_lambda_invoker_cdecl_@_lambda_5035b992506f4af81a770c5842624510_@@CA@PEAU_TP_CALLBACK_INSTANCE@.c)
 * Callees:
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z @ 0x18004FCA8 (-wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z.c)
 *     wil_details_NtUpdateWnfStateData @ 0x180128E90 (wil_details_NtUpdateWnfStateData.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil_details_WriteSRUMWnfUsageBuffer(__int64 *a1)
{
  unsigned int v1; // ebx
  unsigned int updated; // edi
  int v4; // esi
  unsigned int v6; // r8d
  __int64 v7; // r9
  int v8; // r11d
  unsigned __int64 v9; // rdi
  _DWORD *v10; // rdx
  _DWORD *i; // rcx
  unsigned int v12; // [rsp+40h] [rbp-C0h]
  _DWORD v13[3]; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v14[1024]; // [rsp+50h] [rbp-B0h] BYREF

  v1 = 0;
  updated = 0;
  if ( (unsigned __int64)(a1[1] - *a1) >= 0xC )
  {
    v4 = 0;
    do
    {
      memset_0(v14, 0, sizeof(v14));
      v13[0] = 0;
      if ( g_wil_details_pfnNtQueryWnfStateData
        || (g_wil_details_pfnNtQueryWnfStateData = (__int64)wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData")) != 0 )
      {
        v1 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD, _DWORD *))g_wil_details_pfnNtQueryWnfStateData)(
               &__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM,
               0LL,
               0LL,
               v13);
        if ( !v1 )
        {
          v6 = 0;
          v12 = 0;
          v7 = *a1;
          v8 = 0;
          v9 = *a1 + 12 * ((a1[1] - *a1) / 0xCuLL);
          while ( v7 != v9 )
          {
            v10 = &v14[3 * v8];
            for ( i = v14; i != v10; i += 3 )
            {
              if ( *i == *(_DWORD *)v7 && *((_WORD *)i + 2) == *(_WORD *)(v7 + 4) )
              {
                i[2] += *(_DWORD *)(v7 + 8);
                v6 = v12;
                goto LABEL_12;
              }
            }
            if ( (unsigned __int64)v6 + 12 <= 0x1000 )
            {
              v6 += 12;
              *(_QWORD *)v10 = *(_QWORD *)v7;
              ++v8;
              v10[2] = *(_DWORD *)(v7 + 8);
              v12 = v6;
            }
LABEL_12:
            v7 += 12LL;
          }
          updated = wil_details_NtUpdateWnfStateData(
                      (unsigned int)&__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM,
                      (unsigned int)v14,
                      v6,
                      v7,
                      (unsigned int)v14,
                      v13[0],
                      1);
        }
      }
      else
      {
        v1 = -1073741511;
      }
      ++v4;
    }
    while ( updated == -1073741823 && v4 < 100 && !v1 );
  }
  if ( !v1 )
    return updated;
  return v1;
}
