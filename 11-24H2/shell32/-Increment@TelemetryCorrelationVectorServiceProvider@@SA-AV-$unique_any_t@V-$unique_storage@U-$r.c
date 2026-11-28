/*
 * XREFs of ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@@Z @ 0x1800844E4
 * Callers:
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x1802EFC5C (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1802F0D38 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ??0NavigateToAsyncWorkItem@CProperTreeHost@@QEAA@PEAUIUnknown@@@Z @ 0x180367C90 (--0NavigateToAsyncWorkItem@CProperTreeHost@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18037220C (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x180084528 (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x180084590 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 */

char **__fastcall TelemetryCorrelationVectorServiceProvider::Increment(char **a1, __int64 *a2)
{
  __int64 v2; // rdi

  v2 = *a2;
  *a1 = 0LL;
  if ( v2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
      a1,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((TelemetryCorrelationVectorServiceProvider *)(v2 + 48), a1);
  }
  return a1;
}
