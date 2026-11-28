/*
 * XREFs of ?UtilGetBuildBranch@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F1694
 * Callers:
 *     ?UtilGetPlatformVersion@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F0DC0 (-UtilGetPlatformVersion@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180174EAC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x1800F1980 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     WPP_SF_d @ 0x180198D84 (WPP_SF_d.c)
 */

__int64 __fastcall UtilGetBuildBranch(_QWORD *a1)
{
  int String; // ebx
  _WORD *v4; // rax

  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             (LPCWSTR)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             L"BuildBranch",
             (__int64)a1,
             0,
             1);
  if ( String < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        165LL,
        &WPP_fe274ab55a2232b60c70a1c0e5d18e74_Traceguids,
        (unsigned int)String);
    v4 = (_WORD *)*a1;
    a1[1] = *a1;
    *v4 = 0;
  }
  return (unsigned int)String;
}
