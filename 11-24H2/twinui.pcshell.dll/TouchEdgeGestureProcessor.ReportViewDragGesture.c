/*
 * XREFs of ?ReportViewDragGesture@TouchEdgeGestureProcessor@@QEAAXAEBW4ShellView@Shell@UI@WindowsUdk@winrt@@AEBUShellViewGestureReportedArgs@3456@@Z
 * Callers:
 *     _lambda_81777c60ccc5db889236df1644364211_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const__winrt::WindowsUdk::UI::Shell::ShellViewGestureReportedArgs_const__
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?AnimationData@?$consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties@UIShellViewAnimationProperties@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetTaskbarEdgeLocation@TouchEdgeGestureProcessor@@AEBA?AW4EdgeLocation@Animations@Shell@Internal@Windows@winrt@@XZ
 *     ?IsBottomGesture@TouchEdgeGestureProcessor@@AEBA_NAEBUPoint@Foundation@Windows@winrt@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall TouchEdgeGestureProcessor::ReportViewDragGesture(
        TouchEdgeGestureProcessor *this,
        const enum winrt::WindowsUdk::UI::Shell::ShellView *a2,
        const struct winrt::WindowsUdk::UI::Shell::ShellViewGestureReportedArgs *a3)
{
  __int64 v6; // rcx
  signed int v7; // eax
  unsigned int TaskbarEdgeLocation; // edi
  __int64 *InstanceAsync; // rbx
  __int64 v10; // rcx
  signed int v11; // eax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, _QWORD, _QWORD, unsigned int *, __int64); // r10
  signed int v15; // eax
  _QWORD v16[2]; // [rsp+30h] [rbp-29h] BYREF
  unsigned int v17[8]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v18; // [rsp+60h] [rbp+7h] BYREF
  __int128 v19; // [rsp+68h] [rbp+Fh]
  unsigned int v20; // [rsp+78h] [rbp+1Fh] BYREF
  __int128 v21; // [rsp+80h] [rbp+27h]
  signed int v22; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v24; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v25; // [rsp+D8h] [rbp+7Fh] BYREF

  v23 = 0LL;
  v6 = *(_QWORD *)a3;
  LODWORD(v18) = 0;
  v19 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 56LL))(v6, &v23);
  winrt::check_hresult(&v22, v7, (unsigned int *)&v18);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
  {
    TaskbarEdgeLocation = TouchEdgeGestureProcessor::GetTaskbarEdgeLocation((__int64)this);
  }
  else
  {
    TaskbarEdgeLocation = !TouchEdgeGestureProcessor::IsBottomGesture(
                             this,
                             (const struct winrt::Windows::Foundation::Point *)&v23)
                        + 3;
  }
  InstanceAsync = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                    (__int64 *)this + 14,
                    v16);
  v24 = 0LL;
  v10 = *(_QWORD *)a3;
  v17[0] = 0;
  *(_OWORD *)&v17[2] = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, &v24);
  winrt::check_hresult(&v22, v11, v17);
  v25 = v24;
  v12 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewAnimationProperties<winrt::WindowsUdk::UI::Shell::IShellViewAnimationProperties>::AnimationData(
          &v25,
          &v18);
  v13 = *InstanceAsync;
  v20 = 0;
  v21 = 0LL;
  v14 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *, __int64))(*(_QWORD *)v13 + 56LL);
  *(_OWORD *)v17 = *(_OWORD *)v12;
  v15 = v14(v13, TaskbarEdgeLocation, *(unsigned int *)a2, v17, v23);
  winrt::check_hresult(&v22, v15, &v20);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v16);
}
