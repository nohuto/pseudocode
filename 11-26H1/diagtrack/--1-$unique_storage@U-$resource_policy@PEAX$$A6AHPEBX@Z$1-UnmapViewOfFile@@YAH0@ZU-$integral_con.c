/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAX$$A6AHPEBX@Z$1?UnmapViewOfFile@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801F8154
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x180075160 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?Create@MemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x180077790 (-Create@MemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z.c)
 *     ??1?$unique_ptr@VMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180077A94 (--1-$unique_ptr@VMemoryMappedStream@Diagnostics@Microsoft@@U-$default_delete@VMemoryMappedStream.c)
 *     ??R?$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@QEBAXPEAVMemoryMappedStream@Diagnostics@Microsoft@@@Z @ 0x18017EA2C (--R-$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@QEBAXPEAVMemoryMappedStream.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AHPEBX@Z$1?UnmapViewOfFile@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18019A1F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AHPEBX@Z$1-UnmapViewOfFile@@YAH0@.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
BOOL __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        const void **a1)
{
  const void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return UnmapViewOfFile(v1);
  return result;
}
