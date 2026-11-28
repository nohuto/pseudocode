/*
 * XREFs of WPP_SF_d @ 0x1801FC028
 * Callers:
 *     ?UtilGetMarkerFileData@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180134880 (-UtilGetMarkerFileData@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@.c)
 *     ?UtilGetFlightInfo@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@0@Z @ 0x180135530 (-UtilGetFlightInfo@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@0@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180135858 (-UtilGetBuildBranch@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180135C88 (-UtilGetPlatformVersion@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@.c)
 *     ?UtilGetFeatureConfigurations@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1801382D0 (-UtilGetFeatureConfigurations@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@.c)
 *     ?UtilGetDeviceClass@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180138718 (-UtilGetDeviceClass@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@Z.c)
 *     ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x180138BC0 (-UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z.c)
 *     ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x180180130 (-Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 *     ?UtilGetFlightIdString@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1801C0D90 (-UtilGetFlightIdString@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@.c)
 *     ?CopyTo@CByteStream@@UEAAJPEAUIWerByteStream@@PEAX@Z @ 0x1803063A0 (-CopyTo@CByteStream@@UEAAJPEAUIWerByteStream@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_d(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5, 4LL, 0LL);
}
