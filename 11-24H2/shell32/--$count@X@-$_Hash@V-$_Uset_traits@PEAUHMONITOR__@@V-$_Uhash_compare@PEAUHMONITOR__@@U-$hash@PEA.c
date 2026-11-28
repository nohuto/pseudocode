/*
 * XREFs of ??$count@X@?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@QEBA_KAEBQEAUHMONITOR__@@@Z @ 0x1804F24F0
 * Callers:
 *     ?ShouldPauseVideoWallpaper@CWallpaperRenderer@@AEBA_NPEAUHMONITOR__@@@Z @ 0x1804F7008 (-ShouldPauseVideoWallpaper@CWallpaperRenderer@@AEBA_NPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x18019C610 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ??$_Find_last@PEAUHMONITOR__@@@?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@PEAUHMONITOR__@@PEAX@std@@@1@AEBQEAUHMONITOR__@@_K@Z @ 0x1802678D0 (--$_Find_last@PEAUHMONITOR__@@@-$_Hash@V-$_Uset_traits@PEAUHMONITOR__@@V-$_Uhash_compare@PEAUHMO.c)
 */

_BOOL8 __fastcall std::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>::count<void>(
        __int64 a1,
        const unsigned __int8 *a2)
{
  __int64 appended; // rax
  _QWORD *v3; // rdx
  _QWORD *v4; // r11
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  appended = std::_Fnv1a_append_bytes(a1, a2, 8uLL);
  return std::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>::_Find_last<HMONITOR__ *>(
           v4,
           v6,
           v3,
           appended)[1] != 0LL;
}
