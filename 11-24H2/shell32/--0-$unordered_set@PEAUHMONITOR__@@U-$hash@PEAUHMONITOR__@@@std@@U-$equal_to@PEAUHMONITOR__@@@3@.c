/*
 * XREFs of ??0?$unordered_set@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@V?$allocator@PEAUHMONITOR__@@@3@@std@@QEAA@XZ @ 0x180202DC0
 * Callers:
 *     ?GetDisplayMonitors@@YA?AV?$unordered_set@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@V?$allocator@PEAUHMONITOR__@@@3@@std@@XZ @ 0x180202CC4 (-GetDisplayMonitors@@YA-AV-$unordered_set@PEAUHMONITOR__@@U-$hash@PEAUHMONITOR__@@@std@@U-$equal.c)
 *     ??0CWallpaperRenderer@@QEAA@XZ @ 0x1804F2880 (--0CWallpaperRenderer@@QEAA@XZ.c)
 * Callees:
 *     ??0?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@1@AEBV?$allocator@PEAUHMONITOR__@@@1@@Z @ 0x180202ED4 (--0-$_Hash@V-$_Uset_traits@PEAUHMONITOR__@@V-$_Uhash_compare@PEAUHMONITOR__@@U-$has_ea_180202ED4.c)
 */

__int64 __fastcall std::unordered_set<HMONITOR__ *>::unordered_set<HMONITOR__ *>(__int64 a1)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]

  v4 = HIDWORD(a1);
  v3 = 0;
  std::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>(
    a1,
    &v3);
  return a1;
}
