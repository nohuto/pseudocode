/*
 * XREFs of ?OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z @ 0x1805A47F0
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_70ed69e2fe67736ef81a0f97dc539b64___::NotifyFailure @ 0x1805A4750 (wil--details--ThreadFailureCallbackFn__lambda_70ed69e2fe67736ef81a0f97dc539b64___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::NotifyFailure @ 0x1805A4780 (wil--details--ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_d42f7d7b2fb9c2839b149fafe0a415aa___::NotifyFailure @ 0x1805A47B0 (wil--details--ThreadFailureCallbackFn__lambda_d42f7d7b2fb9c2839b149fafe0a415aa___--NotifyFailure.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800556A0 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18005A58C (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x18005A5BC (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QEAAXAEBUFailureInfo@wil@@PEBG@Z @ 0x1805A43F8 (-DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QEAAXAEBUFailureInfo@wil@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DesktopIconLayoutDataModel::OnFailure(
        DesktopIconLayoutDataModel *this,
        unsigned __int16 *a2,
        const struct wil::FailureInfo *a3,
        const char *a4)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  DesktopIconLayoutTelemetry *v8; // rcx
  __int64 v9; // rcx
  DesktopIconLayoutTelemetry *v10; // rcx
  unsigned __int16 *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  if ( *((_BYTE *)this + 97) )
    return;
  *((_BYTE *)this + 97) = 1;
  if ( (_BYTE)a4 )
  {
    wil::make_cotaskmem_string_nothrow((wil *)&v11, 0LL, 0xFA00uLL, a4);
    if ( (**((int (__fastcall ***)(char *, _QWORD, unsigned __int16 *))this + 1))((char *)this + 8, 0LL, v11) >= 0 )
    {
      if ( DesktopIconLayoutTelemetry::IsEnabled(v6) )
      {
        wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
          v7,
          (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
        DesktopIconLayoutTelemetry::DumpDataModelOnError_(v8, a3, v11);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v11);
      return;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v11);
  }
  if ( DesktopIconLayoutTelemetry::IsEnabled((__int64)this) )
  {
    wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
      v9,
      (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
    DesktopIconLayoutTelemetry::DumpDataModelOnError_(v10, a3, 0LL);
  }
  *((_BYTE *)this + 97) = 0;
}
