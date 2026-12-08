/*
 * XREFs of ??$unbox_value_type@URect@Foundation@Windows@winrt@@AEBUIInspectable@234@@impl@winrt@@YA?AURect@Foundation@Windows@1@AEBUIInspectable@341@@Z
 * Callers:
 *     ?SetWindowRegion@XamlExplorerHostWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAAXAEBUIInspectable@Foundation@67@@Z
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Id@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroup@UITaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall winrt::impl::unbox_value_type<winrt::Windows::Foundation::Rect,winrt::Windows::Foundation::IInspectable const &>(
        _OWORD *a1,
        __int64 (__fastcall ****a2)(_QWORD, void *, __int64 *))
{
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  signed int v4; // eax
  unsigned int v6; // [rsp+20h] [rbp-30h] BYREF
  __int128 v7; // [rsp+28h] [rbp-28h]
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+18h] BYREF
  __int64 v10; // [rsp+70h] [rbp+20h] BYREF

  v3 = *a2;
  v6 = 0;
  v7 = 0LL;
  if ( !v3 )
  {
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_no_interface, &v6);
    throw (winrt::hresult_no_interface *)pExceptionObject;
  }
  v10 = 0LL;
  v4 = (**v3)(v3, &winrt::impl::guid_v<winrt::Windows::Foundation::IReference<winrt::Windows::Foundation::Rect>>, &v10);
  winrt::check_hresult((signed int *)&v9, v4, &v6);
  v9 = v10;
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Id(
    &v9,
    (struct tagRECT *)a1);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
  return a1;
}
