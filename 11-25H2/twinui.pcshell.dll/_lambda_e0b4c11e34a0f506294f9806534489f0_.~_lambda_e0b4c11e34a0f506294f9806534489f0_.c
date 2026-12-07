/*
 * XREFs of ??1_lambda_e0b4c11e34a0f506294f9806534489f0_@@QEAA@XZ
 * Callers:
 *     ??$?0V_lambda_e0b4c11e34a0f506294f9806534489f0_@@@?$AsyncOperationCompletedHandler@ULaunchUriResult@System@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@V_lambda_e0b4c11e34a0f506294f9806534489f0_@@@Z
 *     ??1?$implements_delegate@U?$AsyncOperationCompletedHandler@ULaunchUriResult@System@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_e0b4c11e34a0f506294f9806534489f0_@@@impl@winrt@@QEAA@XZ
 *     _winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::System::LaunchUriResult_::AsyncOperationCompletedHandler_winrt::Windows::System::LaunchUriResult___lambda_e0b4c11e34a0f506294f9806534489f0____::_1_::dtor$0
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall _lambda_e0b4c11e34a0f506294f9806534489f0_::~_lambda_e0b4c11e34a0f506294f9806534489f0_(
        _lambda_e0b4c11e34a0f506294f9806534489f0_ *this)
{
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>((HWND *)this + 8);
  std::wstring::_Tidy_deallocate((void **)this + 1);
}
