/*
 * XREFs of ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180138FE0
 * Callers:
 *     ?UtilGetManufacturerInformation@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@00@Z @ 0x180134AE8 (-UtilGetManufacturerInformation@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@.c)
 *     ?UtilExpandEnvironmentStrings@@YAJPEB_WPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180135ABC (-UtilExpandEnvironmentStrings@@YAJPEB_WPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180135F60 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetSystemDirectory2@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@G_N@Z @ 0x1801380CC (-UtilGetSystemDirectory2@@YAJAEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@.c)
 *     ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x180138BC0 (-UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z.c)
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEA_N_N@Z @ 0x180138EF0 (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEA_N_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ERROR_HR_FROM_WIN32(signed int a1)
{
  if ( a1 > 0 )
    a1 = (unsigned __int16)a1 | 0x80070000;
  if ( a1 >= 0 )
    return (unsigned int)-2147467259;
  return (unsigned int)a1;
}
