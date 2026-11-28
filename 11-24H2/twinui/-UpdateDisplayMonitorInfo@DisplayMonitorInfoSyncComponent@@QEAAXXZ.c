/*
 * XREFs of ?UpdateDisplayMonitorInfo@DisplayMonitorInfoSyncComponent@@QEAAXXZ @ 0x1802D0194
 * Callers:
 *     ?UpdateDisplayMonitorInfo@RemoteAppPrivilegedOperationBroker@@UEAAJXZ @ 0x1802CF250 (-UpdateDisplayMonitorInfo@RemoteAppPrivilegedOperationBroker@@UEAAJXZ.c)
 * Callees:
 *     ??$?RPEAUHWND__@@@?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@QEBA_KAEBQEAUHWND__@@@Z @ 0x1800EDBBC (--$-RPEAUHWND__@@@-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@std@@U-$equal_to@PEAUHWND__@.c)
 *     ??$_Find_last@_J@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@@1@AEB_J_K@Z @ 0x1800EDBF4 (--$_Find_last@_J@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18020C76C (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??1?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@8@$0A@@std@@@std@@QEAA@XZ @ 0x1802CE3C0 (--1-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@.c)
 *     ??4?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@8@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802CFBD8 (--4-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@.c)
 *     ?GetCurrentDisplayMonitorInfoCollection@DisplayMonitorInfoSyncComponent@@CA?AV?$unordered_map@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@8@V?$allocator@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@8@@std@@XZ @ 0x1802CFD84 (-GetCurrentDisplayMonitorInfoCollection@DisplayMonitorInfoSyncComponent@@CA-AV-$unordered_map@PE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802D06A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlig_ea_1802D06A0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DisplayMonitorInfoSyncComponent::UpdateDisplayMonitorInfo(DisplayMonitorInfoSyncComponent *this)
{
  __int64 v2; // rcx
  __int64 *v3; // rdi
  __int64 *i; // rbx
  __int64 v5; // rcx
  int v6; // eax
  _QWORD *v7; // rdi
  _QWORD *j; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  _QWORD v12[3]; // [rsp+28h] [rbp-89h] BYREF
  int v13; // [rsp+40h] [rbp-71h] BYREF
  __int128 v14; // [rsp+48h] [rbp-69h]
  __int64 v15; // [rsp+58h] [rbp-59h] BYREF
  __int64 *v16; // [rsp+60h] [rbp-51h]
  _OWORD v17[6]; // [rsp+98h] [rbp-19h] BYREF
  int v18; // [rsp+118h] [rbp+67h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::GetImpl'::`2'::impl);
  DisplayMonitorInfoSyncComponent::GetCurrentDisplayMonitorInfoCollection((__int64)&v15);
  v3 = v16;
  for ( i = (__int64 *)*v16; i != v3; i = (__int64 *)*i )
  {
    v5 = *(_QWORD *)this;
    LODWORD(v12[0]) = 0;
    *(_OWORD *)&v12[1] = 0LL;
    v17[0] = *(_OWORD *)(i + 3);
    v17[1] = *(_OWORD *)(i + 5);
    v17[2] = *(_OWORD *)(i + 7);
    v17[3] = *(_OWORD *)(i + 9);
    v17[4] = *(_OWORD *)(i + 11);
    v17[5] = *(_OWORD *)(i + 13);
    v6 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v5 + 48LL))(v5, v17);
    winrt::check_hresult(&v18, v6, (__int64)v12);
  }
  v7 = (_QWORD *)*((_QWORD *)this + 2);
  for ( j = (_QWORD *)*v7; j != v7; j = (_QWORD *)*j )
  {
    v9 = std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>::operator()<HWND__ *>(
           v2,
           (__int64)(j + 2));
    if ( !std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Find_last<__int64>(
            &v15,
            v12,
            j + 2,
            v9)[1] )
    {
      v10 = *(_QWORD *)this;
      v13 = 0;
      v14 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 56LL))(v10, j[2]);
      winrt::check_hresult(&v18, v11, (__int64)&v13);
    }
  }
  std::_Hash<std::_Umap_traits<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>,0>>::operator=(
    (__int64)this + 8,
    (__int64)&v15);
  std::_Hash<std::_Umap_traits<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>,0>>::~_Hash<std::_Umap_traits<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>,0>>(&v15);
}
