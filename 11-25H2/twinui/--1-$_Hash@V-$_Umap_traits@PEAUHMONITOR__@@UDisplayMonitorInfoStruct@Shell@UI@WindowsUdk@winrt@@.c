/*
 * XREFs of ??1?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@8@$0A@@std@@@std@@QEAA@XZ @ 0x1802CD6BC
 * Callers:
 *     ??1?$unordered_map@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@8@V?$allocator@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@8@@std@@QEAA@XZ @ 0x1802CD76C (--1-$unordered_map@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@U-$hash@.c)
 *     ??1DisplayMonitorInfoSyncComponent@@QEAA@XZ @ 0x1802CD788 (--1DisplayMonitorInfoSyncComponent@@QEAA@XZ.c)
 *     _DisplayMonitorInfoSyncComponent::GetCurrentDisplayMonitorInfoCollection_::_2_::EnumInfo::_EnumInfo @ 0x1802CEA1C (_DisplayMonitorInfoSyncComponent--GetCurrentDisplayMonitorInfoCollection_--_2_--EnumInfo--_EnumI.c)
 *     ?UpdateDisplayMonitorInfo@DisplayMonitorInfoSyncComponent@@QEAAXXZ @ 0x1802CEFFC (-UpdateDisplayMonitorInfo@DisplayMonitorInfoSyncComponent@@QEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1802CD568 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@S.c)
 */

void __fastcall std::_Hash<std::_Umap_traits<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>,0>>::~_Hash<std::_Umap_traits<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>,0>>(
        __int64 *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[3];
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (struct std::nothrow_t *)((a1[5] - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL));
    a1[3] = 0LL;
    a1[4] = 0LL;
    a1[5] = 0LL;
  }
  std::_List_node<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>,void *>>>(
    (__int64)v2,
    a1[1]);
  std::_Deallocate<16,0>((void *)a1[1], (struct std::nothrow_t *)0x88);
}
