/*
 * XREFs of ?_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ @ 0x180129FD4
 * Callers:
 *     ??0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800A5CD8 (--0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     RegGetValueA @ 0x18003C840 (RegGetValueA.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F678C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_Tidy@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAXXZ @ 0x18012AB98 (-_Tidy@-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@.c)
 *     ??0?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA@_KAEBU?$allocator@UAggregateReport@tip2@@@details_abi@tip2@@@Z @ 0x1801763F4 (--0-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi_ea_1801763F4.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@_N@Z @ 0x1801788EC (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip2@@CA-AV-$unique_any_t@V-$unique_st.c)
 */

void __fastcall tip2::details::TipRegistryAggregateResultsStorage::_load(PVOID *this)
{
  PVOID pvData[2]; // [rsp+40h] [rbp-20h] BYREF
  void *v3; // [rsp+50h] [rbp-10h]
  DWORD pcbData; // [rsp+80h] [rbp+20h] BYREF
  DWORD pdwType; // [rsp+88h] [rbp+28h] BYREF
  HKEY hkey; // [rsp+90h] [rbp+30h] BYREF

  if ( this[1] )
  {
    tip2::details::TipRegistryAggregateResultsStorage::_get_root_key(&hkey);
    pdwType = 3;
    pcbData = 0;
    if ( !RegGetValueA(hkey, 0LL, "data", 8u, &pdwType, 0LL, &pcbData) )
    {
      std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>(
        pvData,
        pcbData / 0x18uLL);
      RegGetValueA(hkey, 0LL, "data", 8u, &pdwType, pvData[0], &pcbData);
      if ( this + 2 != pvData )
      {
        std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::_Tidy(this + 2);
        this[2] = pvData[0];
        this[3] = pvData[1];
        this[4] = v3;
        *(_OWORD *)pvData = 0LL;
        v3 = 0LL;
      }
      std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::_Tidy(pvData);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
  }
}
