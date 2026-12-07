/*
 * XREFs of ?GetAppIdForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@_K@Z
 * Callers:
 *     ?GetAppIdForWindow@?$produce@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@UIWindowTabExtension@3UI@456@@impl@winrt@@UEAAH_KPEAPEAX@Z
 *     _lambda_8ded4d93739c225b374c706a19b0781a_::operator()_std::pair_unsigned___int64_const__winrt::Windows::Internal::Shell::implementation::WindowData__&_
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
winrt::hstring *__fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::GetAppIdForWindow(
        __int64 a1,
        winrt::hstring *a2,
        HWND a3,
        __int64 a4)
{
  RTL_SRWLOCK *v7; // rcx
  __int64 (__fastcall *v8)(RTL_SRWLOCK *, HWND, struct IApplicationView **); // rax
  int ViewForHwnd; // eax
  struct IApplicationView *v10; // rbx
  int (__fastcall *v11)(struct IApplicationView *, void **); // rdi
  void **v12; // rax
  struct IApplicationView *v14; // [rsp+50h] [rbp+20h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
    1u,
    0LL,
    a4);
  v14 = 0LL;
  pv = 0LL;
  if ( *(_BYTE *)(a1 + 913)
    && ((v7 = *(RTL_SRWLOCK **)(a1 + 168),
         v8 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HWND, struct IApplicationView **))*((_QWORD *)v7->Ptr + 6),
         v14 = 0LL,
         v8 != CApplicationViewManager::GetViewForHwnd)
      ? (ViewForHwnd = v8(v7, a3, &v14))
      : (ViewForHwnd = CApplicationViewManager::GetViewForHwnd(v7, a3, &v14)),
        ViewForHwnd >= 0
     && (v10 = v14) != 0LL
     && (v11 = *(int (__fastcall **)(struct IApplicationView *, void **))(*(_QWORD *)v14 + 136LL),
         v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv),
         v11(v10, v12) >= 0)) )
  {
    winrt::hstring::hstring(a2, (const unsigned __int16 *)pv);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  }
  else
  {
    winrt::hstring::hstring(a2, &pvData);
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    if ( v14 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return a2;
}
