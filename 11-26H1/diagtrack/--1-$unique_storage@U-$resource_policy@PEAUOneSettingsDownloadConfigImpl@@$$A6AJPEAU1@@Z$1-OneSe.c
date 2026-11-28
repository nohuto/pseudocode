/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUOneSettingsDownloadConfigImpl@@$$A6AJPEAU1@@Z$1?OneSettingsFreeDownloadConfig@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801A36B4
 * Callers:
 *     ??1OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007906C (--1OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUOneSettingsDownloadConfigImpl@@$$A6AJPEAU1@@Z$1?OneSettingsFreeDownloadConfig@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801F4F60 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUOneSettingsDownloadConfigImpl@@$$A6AJ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<OneSettingsDownloadConfigImpl *,long (OneSettingsDownloadConfigImpl *),&long OneSettingsFreeDownloadConfig(OneSettingsDownloadConfigImpl *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadConfigImpl *,OneSettingsDownloadConfigImpl *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<OneSettingsDownloadConfigImpl *,long (OneSettingsDownloadConfigImpl *),&long OneSettingsFreeDownloadConfig(OneSettingsDownloadConfigImpl *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadConfigImpl *,OneSettingsDownloadConfigImpl *,0,std::nullptr_t>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return OneSettingsFreeDownloadConfig();
  return result;
}
