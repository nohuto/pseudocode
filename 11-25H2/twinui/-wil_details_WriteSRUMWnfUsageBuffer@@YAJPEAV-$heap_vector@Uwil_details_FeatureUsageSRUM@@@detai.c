/*
 * XREFs of ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x1800D1318
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_5035b992506f4af81a770c5842624510_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18011B170 (-_lambda_invoker_cdecl_@_lambda_5035b992506f4af81a770c5842624510_@@CA@PEAU_TP_CALLBACK_INSTANCE@.c)
 * Callees:
 *     wil_details_NtUpdateWnfStateData @ 0x1800F7C60 (wil_details_NtUpdateWnfStateData.c)
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z @ 0x1800F7CEC (-wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     _alloca_probe @ 0x1803B5A60 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil_details_WriteSRUMWnfUsageBuffer(__int64 *a1)
{
  unsigned int v1; // ebx
  unsigned int updated; // edi
  int v4; // esi
  unsigned int v5; // r8d
  __int64 v6; // r9
  unsigned int v7; // r11d
  unsigned __int64 v8; // rdi
  _DWORD *v9; // rdx
  _DWORD *i; // rcx
  int v12; // [rsp+30h] [rbp-D0h]
  unsigned int v13; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v14[3]; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v15[1024]; // [rsp+50h] [rbp-B0h] BYREF

  v1 = 0;
  updated = 0;
  if ( (unsigned __int64)(a1[1] - *a1) >= 0xC )
  {
    v4 = 0;
    do
    {
      memset_0(v15, 0, sizeof(v15));
      v14[0] = 0;
      v13 = 4096;
      if ( g_wil_details_pfnNtQueryWnfStateData
        || (g_wil_details_pfnNtQueryWnfStateData = (__int64)wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData")) != 0 )
      {
        v1 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD, _DWORD *, _DWORD *, unsigned int *, int))g_wil_details_pfnNtQueryWnfStateData)(
               &__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM,
               0LL,
               0LL,
               v14,
               v15,
               &v13,
               v12);
        if ( !v1 )
        {
          v5 = v13;
          if ( v13 != 12 * (v13 / 0xCuLL) )
          {
            v5 = 0;
            v13 = 0;
          }
          v6 = *a1;
          v7 = v5 / 0xC;
          v8 = *a1 + 12 * ((a1[1] - *a1) / 0xCuLL);
          while ( v6 != v8 )
          {
            v9 = &v15[3 * v7];
            for ( i = v15; i != v9; i += 3 )
            {
              if ( *i == *(_DWORD *)v6 && *((_WORD *)i + 2) == *(_WORD *)(v6 + 4) )
              {
                i[2] += *(_DWORD *)(v6 + 8);
                v5 = v13;
                goto LABEL_18;
              }
            }
            if ( (unsigned __int64)v5 + 12 <= 0x1000 )
            {
              v5 += 12;
              *(_QWORD *)v9 = *(_QWORD *)v6;
              ++v7;
              v9[2] = *(_DWORD *)(v6 + 8);
              v13 = v5;
            }
LABEL_18:
            v6 += 12LL;
          }
          v12 = 1;
          updated = wil_details_NtUpdateWnfStateData(
                      (unsigned int)&__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM,
                      (unsigned int)v15,
                      v5,
                      v6);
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
