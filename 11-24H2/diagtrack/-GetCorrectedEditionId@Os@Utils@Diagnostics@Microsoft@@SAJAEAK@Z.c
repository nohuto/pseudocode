/*
 * XREFs of ?GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x1801D9F9C
 * Callers:
 *     ?UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DB7FC (-UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180258864 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x1800B7B24 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1800B7B24.c)
 *     ??0ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B8410 (--0ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180136B24 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetCorrectedEditionId(unsigned int *a1)
{
  __int64 result; // rax
  const char *v4; // r9
  int v5; // esi
  __int64 v6; // rax
  __int64 v7; // rbx
  __int128 v8; // [rsp+30h] [rbp-98h] BYREF
  char *v9[2]; // [rsp+40h] [rbp-88h] BYREF
  __int128 v10; // [rsp+50h] [rbp-78h] BYREF
  __int128 v11; // [rsp+60h] [rbp-68h] BYREF
  __int64 v12[8]; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  DWORD pdwReturnedProductType; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v15; // [rsp+D8h] [rbp+10h] BYREF

  *a1 = 0;
  pdwReturnedProductType = 0;
  if ( GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, &pdwReturnedProductType) )
  {
    try
    {
      Microsoft::Diagnostics::ReentrancyInfo::ReentrancyInfo((Microsoft::Diagnostics::ReentrancyInfo *)v9);
      v12[0] = (__int64)___7___Func_impl_no_alloc_V_lambda_1___2__GetCorrectedEditionId_Os_Utils_Diagnostics_Microsoft__SAJAEAK_Z__NV__basic_string_view__WU__char_traits__W_std___std__V78_KV__span___CBW4byte_gsl___0_0_gsl___std__6B_;
      v12[1] = (__int64)v9;
      v12[7] = (__int64)v12;
      *(_QWORD *)&v8 = L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server\\ServerLevels";
      *((_QWORD *)&v8 + 1) = 64LL;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey((__int64)&v8, v12, 0x20019u) >= 0 )
      {
        v5 = 0;
        v6 = *(_QWORD *)v9[0];
        v15 = *(_QWORD *)v9[0];
        while ( !*(_BYTE *)(v6 + 25) )
        {
          v7 = v6 + 32;
          *(_QWORD *)&v8 = L"ServerCore";
          *((_QWORD *)&v8 + 1) = 10LL;
          v10 = v8;
          v11 = *(_OWORD *)std::wstring::operator std::wstring_view(v6 + 32);
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v11, (__int64 *)&v10) )
          {
            if ( *(_DWORD *)(v7 + 32) == 1 )
              goto LABEL_22;
          }
          else
          {
            if ( *(_DWORD *)(v7 + 32) != 1 )
              goto LABEL_22;
            v5 = 1;
          }
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v15);
          v6 = v15;
        }
        if ( !v5 )
        {
LABEL_22:
          *a1 = pdwReturnedProductType;
          goto LABEL_23;
        }
        switch ( pdwReturnedProductType )
        {
          case 7u:
            *a1 = 13;
            break;
          case 8u:
            *a1 = 12;
            break;
          case 0x4Fu:
            *a1 = 160;
            break;
          case 0x50u:
            *a1 = 159;
            break;
          default:
            *a1 = pdwReturnedProductType;
            break;
        }
LABEL_23:
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
          v9,
          (__int64)v9);
        result = 0LL;
      }
      else
      {
        *a1 = pdwReturnedProductType;
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
          v9,
          (__int64)v9);
        result = 0LL;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x3D2,
                             (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                             v4);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x370,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  return result;
}
