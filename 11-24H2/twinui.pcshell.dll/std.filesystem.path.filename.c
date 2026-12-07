/*
 * XREFs of ?filename@path@filesystem@std@@QEBA?AV123@XZ
 * Callers:
 *     ?CheckForNewStartupAppAdded@StartupFolderNotification@@UEAAX_N@Z
 *     ?IsValidStartupAppFile@StartupFolderNotification@@CA_NAEBVdirectory_entry@filesystem@std@@@Z
 * Callees:
 *     ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z
 *     ?_Find_filename@filesystem@std@@YAPEBGQEBGPEBG@Z
 */

_QWORD *__fastcall std::filesystem::path::filename(std::filesystem *a1, _QWORD *a2)
{
  std::filesystem *v3; // r8
  __int64 v4; // r11
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  v3 = a1;
  if ( *((_QWORD *)a1 + 3) > 7uLL )
  {
    v3 = *(std::filesystem **)a1;
  }
  *(_QWORD *)&v6 = std::filesystem::_Find_filename(
                     v3,
                     (char *)v3 + 2 * *((_QWORD *)a1 + 2),
                     (const unsigned __int16 *)v3);
  *((_QWORD *)&v6 + 1) = (v4 - (__int64)v6) >> 1;
  std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(a2, &v6);
  return a2;
}
