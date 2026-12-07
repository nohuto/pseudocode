/*
 * XREFs of ?GetUnoccludedSnappedWindowsForWindow@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@QEAA?AU?$com_array@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@7@UWindowId@WindowManagement@ApplicationModel@567@W4UnoccludedWindowsOptions@34567@@Z
 * Callers:
 *     ?GetUnoccludedSnappedWindowsForWindow@?$produce@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UITaskGroupHost@34567@@impl@winrt@@UEAAHUstruct_Windows_Internal_ApplicationModel_WindowManagement_WindowId@23@IPEAIPEAPEAU423@@Z
 *     ?OnGuidedSnapAssistCompletedEvent@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@AEAAXAEBUIGuidedSnapAssistController@WindowSnapping@4567@AEBUGuidedSnapAssistCompletedArgs@94567@@Z
 * Callees:
 *     ??$?0UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@?$com_array@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@winrt@@QEAA@AEBV?$vector@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@V?$allocator@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@std@@@std@@@Z
 *     ??$?0V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@std@@@std@@@std@@X@?$com_array@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@winrt@@QEAA@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@std@@@std@@@std@@0@Z
 *     ??$_Emplace_one_at_back@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@?$vector@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@V?$allocator@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@std@@@std@@AEAAAEAUWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@$$QEAU234567@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy@?$vector@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@V?$allocator@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@std@@@std@@AEAAXXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoTaskMemFree_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::GetUnoccludedSnappedWindowsForWindow(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const char *a4)
{
  HMONITOR v7; // r15
  __int64 v8; // rsi
  __int64 (__fastcall *v9)(__int64, HMONITOR, __int64 *); // rdi
  signed int v10; // eax
  signed int v11; // eax
  signed int v12; // eax
  char v13; // di
  _QWORD *v14; // rsi
  _QWORD *v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rdx
  char v18; // bl
  int v19; // eax
  __int64 v21; // [rsp+28h] [rbp-59h]
  __int64 v22; // [rsp+38h] [rbp-49h] BYREF
  LPVOID v23; // [rsp+40h] [rbp-41h] BYREF
  __int128 v24; // [rsp+48h] [rbp-39h]
  __int64 v25; // [rsp+58h] [rbp-29h] BYREF
  __int128 v26; // [rsp+60h] [rbp-21h] BYREF
  __int64 v27; // [rsp+70h] [rbp-11h]
  int v28; // [rsp+78h] [rbp-9h]
  LPVOID pv[2]; // [rsp+80h] [rbp-1h] BYREF
  _QWORD *v30; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v31; // [rsp+98h] [rbp+17h]
  __int64 v32; // [rsp+A0h] [rbp+1Fh]
  __int64 v33; // [rsp+A8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  signed int v35; // [rsp+100h] [rbp+7Fh] BYREF

  v28 = 0;
  LOBYTE(a4) = ~(_BYTE)a4;
  if ( ((unsigned __int8)a4 & 1) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      182LL,
      (__int64)"pcshell\\twinui\\taskgroups\\lib\\taskgroupscomponent.cpp",
      a4);
  }
  v26 = 0LL;
  v27 = 0LL;
  v7 = MonitorFromWindow((HWND)a3, 0);
  if ( v7 )
  {
    v22 = 0LL;
    LODWORD(v23) = 0;
    v24 = 0LL;
    v8 = *(_QWORD *)(a1 + 152);
    v9 = *(__int64 (__fastcall **)(__int64, HMONITOR, __int64 *))(*(_QWORD *)v8 + 48LL);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v22);
    v10 = v9(v8, v7, &v22);
    winrt::check_hresult(&v35, v10, (unsigned int *)&v23);
    LODWORD(v23) = 0;
    v24 = 0LL;
    v25 = 0LL;
    v11 = CSnappedWindowModel_CreateInstance(0LL, *(_QWORD *)(a1 + 136), *(_QWORD *)(a1 + 152), 1, v21, &v25);
    winrt::check_hresult(&v35, v11, (unsigned int *)&v23);
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    LODWORD(v23) = 0;
    v24 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD **))(*(_QWORD *)v25 + 24LL))(v25, v22, &v30);
    winrt::check_hresult(&v35, v12, (unsigned int *)&v23);
    v13 = 0;
    v14 = v30;
    v15 = &v30[v31];
    if ( v30 == v15 )
    {
      goto LABEL_11;
    }
    do
    {
      v35 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 80LL))(*v14);
      std::vector<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>::_Emplace_one_at_back<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>(
        (__int64)&v26,
        &v35);
      if ( *(_DWORD *)(*((_QWORD *)&v26 + 1) - 4LL) == a3 )
      {
        v13 = 1;
      }
      ++v14;
    }
    while ( v14 != v15 );
    if ( !v13 )
    {
LABEL_11:
      pv[1] = 0LL;
      v16 = (__int64)pv;
      v17 = 0LL;
      v18 = 5;
    }
    else
    {
      v16 = winrt::com_array<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>::com_array<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>(
              (__int64)&v23,
              (__int64)&v26);
      v17 = *(_QWORD *)v16;
      v18 = 3;
    }
    v19 = *(_DWORD *)(v16 + 8);
    *(_QWORD *)a2 = v17;
    *(_DWORD *)(a2 + 8) = v19;
    *(_QWORD *)v16 = 0LL;
    *(_DWORD *)(v16 + 8) = 0;
    if ( (v18 & 4) != 0 )
    {
      v18 &= ~4u;
      if ( pv[0] )
      {
        CoTaskMemFree_0(pv[0]);
      }
    }
    if ( (v18 & 2) != 0 && v23 )
    {
      CoTaskMemFree_0(v23);
      v23 = 0LL;
      LODWORD(v24) = 0;
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>>::RemoveAll((__int64)&v30);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v25);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v22);
  }
  else
  {
    winrt::com_array<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>::com_array<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>(
      a2,
      0LL,
      0LL);
  }
  std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((__int64)&v26);
  return a2;
}
