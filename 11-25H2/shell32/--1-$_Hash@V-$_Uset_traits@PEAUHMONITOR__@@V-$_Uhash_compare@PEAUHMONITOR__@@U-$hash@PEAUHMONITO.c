/*
 * XREFs of ??1?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180201504
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x1801E8004 (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x1802008A4 (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 *     ?GetDisplayMonitors@@YA?AV?$unordered_set@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@V?$allocator@PEAUHMONITOR__@@@3@@std@@XZ @ 0x1802018E8 (-GetDisplayMonitors@@YA-AV-$unordered_set@PEAUHMONITOR__@@U-$hash@PEAUHMONITOR__@@@std@@U-$equal.c)
 *     _GetDisplayMonitors_::_2_::EnumInfo::_EnumInfo @ 0x18022ED08 (_GetDisplayMonitors_--_2_--EnumInfo--_EnumInfo.c)
 *     ??1?$unordered_set@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@V?$allocator@PEAUHMONITOR__@@@3@@std@@QEAA@XZ @ 0x180231DE4 (--1-$unordered_set@PEAUHMONITOR__@@U-$hash@PEAUHMONITOR__@@@std@@U-$equal_to@PEAUHMONITOR__@@@3@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEAUHMONITOR__@@PEAX@std@@@std@@@?$_List_node@PEAUHMONITOR__@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEAUHMONITOR__@@PEAX@std@@@1@PEAU01@@Z @ 0x180201558 (--$_Free_non_head@V-$allocator@U-$_List_node@PEAUHMONITOR__@@PEAX@std@@@std@@@-$_List_node@PEAUH.c)
 */

void __fastcall std::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>::~_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 24);
  if ( v2 )
  {
    std::_Deallocate<16,0>(
      v2,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 40) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  std::_List_node<HMONITOR__ *,void *>::_Free_non_head<std::allocator<std::_List_node<HMONITOR__ *,void *>>>(
    v2,
    *(_QWORD *)(a1 + 8));
  std::_Deallocate<16,0>(*(void **)(a1 + 8), (const struct std::nothrow_t *)0x18);
}
