/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEA_WP6AJPEA_W@Z$1?PolicyManager_FreeStringValue@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18015BBE4
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AJPEA_W@Z$1?PolicyManager_FreeStringValue@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180199EC8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AJPEA_W@Z$1-PolicyManager_FreeStri.c)
 *     ?GetDhmRegion@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802E60F4 (-GetDhmRegion@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_traits@_W@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<wchar_t *,long (*)(wchar_t *),&long PolicyManager_FreeStringValue(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,long (*)(wchar_t *),&long PolicyManager_FreeStringValue(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return PolicyManager_FreeStringValue();
  return result;
}
