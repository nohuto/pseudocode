/*
 * XREFs of ?reset@?$unique_ptr@VMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVMemoryMappedStream@Diagnostics@Microsoft@@@Z @ 0x1801AB854
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x180075160 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??R?$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@QEBAXPEAVMemoryMappedStream@Diagnostics@Microsoft@@@Z @ 0x18017EA2C (--R-$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@QEBAXPEAVMemoryMappedStream.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::MemoryMappedStream>::reset(char **a1, char *a2)
{
  char *v2; // rax

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
    std::default_delete<Microsoft::Diagnostics::MemoryMappedStream>::operator()((__int64)a1, v2);
}
