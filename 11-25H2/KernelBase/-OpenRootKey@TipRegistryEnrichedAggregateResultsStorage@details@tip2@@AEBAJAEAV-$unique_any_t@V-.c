/*
 * XREFs of ?OpenRootKey@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801737A0
 * Callers:
 *     ??0TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@AEBUTipProcessIdentity@12@@Z @ 0x180171D58 (--0TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@AEBUTipProcessIdentity@12@@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180066508 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A92E8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z @ 0x18011F7D4 (--0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

signed int __fastcall tip2::details::TipRegistryEnrichedAggregateResultsStorage::OpenRootKey(__int64 a1, HKEY *a2)
{
  signed int result; // eax
  HANDLE *v5; // rax
  WCHAR SourceString[264]; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int16 v7[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( !*(_BYTE *)(a1 + 424) )
    return -2147024809;
  memset_0(v7, 0, 0x208uLL);
  result = StringCchPrintfW(v7, 260LL, L"EnrichedAggregateResults\\%s", a1 + 32);
  if ( result >= 0 )
  {
    tip2::details::PersistedRegistryKeyPath::PersistedRegistryKeyPath(SourceString, (char *)v7);
    if ( SourceString[0] )
    {
      v5 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(a2);
      result = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, 0, 3u, v5, 0LL);
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
