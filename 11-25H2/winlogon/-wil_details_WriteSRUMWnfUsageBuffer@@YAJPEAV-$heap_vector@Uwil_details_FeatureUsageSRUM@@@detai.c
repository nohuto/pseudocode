/*
 * XREFs of ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x14006BA4C
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_5035b992506f4af81a770c5842624510_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140069DE0 (-_lambda_invoker_cdecl_@_lambda_5035b992506f4af81a770c5842624510_@@CA@PEAU_TP_CALLBACK_INSTANCE@.c)
 * Callees:
 *     wil_details_NtQueryWnfStateData @ 0x140062A3C (wil_details_NtQueryWnfStateData.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     wil_details_NtUpdateWnfStateData @ 0x14006BE40 (wil_details_NtUpdateWnfStateData.c)
 *     _alloca_probe @ 0x1400AC360 (_alloca_probe.c)
 */

__int64 __fastcall wil_details_WriteSRUMWnfUsageBuffer(__int64 *a1)
{
  unsigned int WnfStateData; // ebx
  unsigned int updated; // edi
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r8
  unsigned int v9; // r10d
  unsigned __int64 v10; // r11
  _DWORD *v11; // rdx
  _DWORD *i; // rcx
  unsigned int v14; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v15[3]; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v16[1024]; // [rsp+50h] [rbp-B0h] BYREF

  WnfStateData = 0;
  updated = 0;
  if ( (unsigned __int64)(a1[1] - *a1) >= 0xC )
  {
    v4 = 0;
    do
    {
      memset_0(v16, 0, sizeof(v16));
      v15[0] = 0;
      v14 = 4096;
      WnfStateData = wil_details_NtQueryWnfStateData(
                       (__int64)&__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM,
                       v5,
                       v6,
                       (__int64)v15,
                       (__int64)v16,
                       (__int64)&v14);
      if ( !WnfStateData )
      {
        v7 = v14;
        if ( v14 != 12 * (v14 / 0xCuLL) )
        {
          v7 = 0;
          v14 = 0;
        }
        v8 = *a1;
        v9 = v7 / 0xC;
        v10 = *a1 + 12 * ((a1[1] - *a1) / 0xCuLL);
        while ( v8 != v10 )
        {
          v11 = &v16[3 * v9];
          for ( i = v16; i != v11; i += 3 )
          {
            if ( *i == *(_DWORD *)v8 && *((_WORD *)i + 2) == *(_WORD *)(v8 + 4) )
            {
              i[2] += *(_DWORD *)(v8 + 8);
              v7 = v14;
              goto LABEL_15;
            }
          }
          if ( (unsigned __int64)v7 + 12 <= 0x1000 )
          {
            v7 += 12;
            *(_QWORD *)v11 = *(_QWORD *)v8;
            ++v9;
            v11[2] = *(_DWORD *)(v8 + 8);
            v14 = v7;
          }
LABEL_15:
          v8 += 12LL;
        }
        updated = wil_details_NtUpdateWnfStateData(
                    (unsigned int)&__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM,
                    (unsigned int)v16,
                    v7,
                    v7);
      }
      ++v4;
    }
    while ( updated == -1073741823 && v4 < 100 && !WnfStateData );
  }
  if ( !WnfStateData )
    return updated;
  return WnfStateData;
}
