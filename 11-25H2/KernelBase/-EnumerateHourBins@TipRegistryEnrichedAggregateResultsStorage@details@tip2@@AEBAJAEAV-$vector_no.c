/*
 * XREFs of ?EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV?$vector_nothrow@I@3@@Z @ 0x1801727D8
 * Callers:
 *     ?PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x180173CD4 (-PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 *     ?ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x180174A2C (-ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegEnumValueW @ 0x1800AC0F0 (RegEnumValueW.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB9C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ?TryValueNameToHourBin@details@tip2@@YA_NPEBG_KAEAI@Z @ 0x1801760E8 (-TryValueNameToHourBin@details@tip2@@YA_NPEBG_KAEAI@Z.c)
 *     ?reserve@?$vector_nothrow@I@fc@@QEAA_N_K@Z @ 0x180176EB8 (-reserve@-$vector_nothrow@I@fc@@QEAA_N_K@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::EnumerateHourBins(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v7; // r14d
  DWORD v8; // edx
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  HKEY v11; // rcx
  LSTATUS v12; // eax
  unsigned int *v13; // r9
  DWORD Type; // [rsp+40h] [rbp-30h] BYREF
  DWORD cchValueName; // [rsp+44h] [rbp-2Ch] BYREF
  WCHAR ValueName[8]; // [rsp+48h] [rbp-28h] BYREF
  int v17; // [rsp+58h] [rbp-18h]
  __int16 v18; // [rsp+5Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( *(_QWORD *)(a1 + 24) )
  {
    tip2::vector_nothrow<unsigned int>::clear((__int64)a2);
    v7 = 0;
    Type = 0;
    v17 = 0;
    v18 = 0;
    v8 = 0;
    while ( 1 )
    {
      v11 = *(HKEY *)(a1 + 24);
      cchValueName = 11;
      *(_OWORD *)ValueName = 0LL;
      v12 = RegEnumValueW(v11, v8, ValueName, &cchValueName, 0LL, &Type, 0LL, 0LL);
      v4 = v12;
      if ( v12 == 259 )
        return 0LL;
      if ( v12 != 234 )
      {
        if ( v12 )
        {
          if ( v12 > 0 )
            v4 = (unsigned __int16)v12 | 0x80070000;
          v5 = 384LL;
          goto LABEL_3;
        }
        if ( Type == 3 )
        {
          Type = v12 & 3;
          if ( tip2::details::TryValueNameToHourBin(
                 (tip2::details *)ValueName,
                 (const unsigned __int16 *)cchValueName,
                 (unsigned __int64)&Type,
                 v13) )
          {
            v9 = a2[1];
            if ( a2[2] >= v9 )
            {
              v10 = 2 * v9;
              if ( !v9 )
                v10 = 10LL;
              if ( !(unsigned __int8)fc::vector_nothrow<unsigned int>::reserve(a2, v10) )
              {
                v4 = -2147024882;
                v5 = 398LL;
                goto LABEL_3;
              }
            }
            *(_DWORD *)(*a2 + 4LL * a2[2]++) = Type;
          }
        }
      }
      v8 = ++v7;
      Type = 0;
      v17 = 0;
      v18 = 0;
    }
  }
  v4 = -2147024809;
  v5 = 352LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
    (const char *)v4);
  return v4;
}
