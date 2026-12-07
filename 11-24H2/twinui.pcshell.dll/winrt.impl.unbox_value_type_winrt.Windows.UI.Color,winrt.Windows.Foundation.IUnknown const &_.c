/*
 * XREFs of ??$unbox_value_type@UColor@UI@Windows@winrt@@AEBUIUnknown@Foundation@34@@impl@winrt@@YA?AUColor@UI@Windows@1@AEBUIUnknown@Foundation@41@@Z
 * Callers:
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::unbox_value_type<winrt::Windows::UI::Color,winrt::Windows::Foundation::IUnknown const &>(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *))
{
  __int64 (__fastcall ***v1)(_QWORD, void *, __int64 *); // rcx
  signed int v2; // eax
  signed int v3; // eax
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h]
  _BYTE pExceptionObject[32]; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+70h] [rbp+18h] BYREF
  signed int v10; // [rsp+78h] [rbp+20h] BYREF
  __int64 v11; // [rsp+80h] [rbp+28h] BYREF
  __int64 v12; // [rsp+88h] [rbp+30h] BYREF

  v1 = *a1;
  v6 = 0;
  v7 = 0LL;
  if ( !v1 )
  {
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_no_interface, &v6);
    throw (winrt::hresult_no_interface *)pExceptionObject;
  }
  v11 = 0LL;
  v2 = (**v1)(v1, &winrt::impl::guid_v<winrt::Windows::Foundation::IReference<winrt::Windows::UI::Color>>, &v11);
  winrt::check_hresult(&v10, v2, &v6);
  v12 = v11;
  v9 = 0;
  v6 = 0;
  v7 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 48LL))(v11, &v9);
  winrt::check_hresult(&v10, v3, &v6);
  v4 = v9;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
  return v4;
}
