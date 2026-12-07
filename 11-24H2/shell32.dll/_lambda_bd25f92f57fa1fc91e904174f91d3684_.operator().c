/*
 * XREFs of ??R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ
 * Callers:
 *     ??$TraceDeferred@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_bd25f92f57fa1fc91e904174f91d3684_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z
 *     ??$TraceDeferredWithSyncCapture@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_bd25f92f57fa1fc91e904174f91d3684_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59439536@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ
 *     ?GetBrowserSessionId@FileExplorerTelemetryCommon@@YAJPEAUIUnknown@@PEAU_GUID@@@Z
 *     ?GetWasCloudFlyoutHovered@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ
 *     ?GetWindowAndCursorDetails@FileExplorerTelemetryCommon@@YA?AUtagRECT@@XZ
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
GUID **__fastcall _lambda_bd25f92f57fa1fc91e904174f91d3684_::operator()(__int64 a1, GUID **a2)
{
  GUID *v4; // rax
  struct tagRECT *v5; // rdx
  GUID *v6; // rdi
  __int64 v7; // rdi
  IUnknown *v8; // rcx
  IUnknown **v9; // rdi
  IUnknown *v10; // rcx
  struct _GUID *v11; // r8
  __int64 v12; // rax
  void **v13; // rax
  __int64 v15; // [rsp+28h] [rbp-48h] BYREF
  LPITEMIDLIST v16; // [rsp+30h] [rbp-40h] BYREF
  char v17; // [rsp+38h] [rbp-38h]
  GUID **v18; // [rsp+40h] [rbp-30h]
  IUnknown *punk; // [rsp+48h] [rbp-28h] BYREF
  tagRECT ppvOut; // [rsp+50h] [rbp-20h] BYREF
  char v21; // [rsp+60h] [rbp-10h]

  v18 = a2;
  v4 = (GUID *)operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0xF8uLL);
  }
  else
  {
    v6 = 0LL;
  }
  *a2 = v6;
  if ( v6 )
  {
    v6->Data1 = **(_DWORD **)a1;
    *(_DWORD *)&(*a2)->Data2 = **(_DWORD **)(a1 + 8);
    *(GUID *)(*a2)->Data4 = *(GUID *)FileExplorerTelemetryCommon::GetWindowAndCursorDetails(&ppvOut, v5);
    v7 = *(_QWORD *)(a1 + 16);
    FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetryCommon::ActionDetails *)v7);
    (*a2)[3].Data1 = *(_DWORD *)(v7 + 8);
    FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetryCommon::ActionDetails *)v7);
    StringCchCopyW((char *)&(*a2)[3].Data2, 80LL, (char *)(v7 + 12));
    FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetryCommon::ActionDetails *)v7);
    *(_DWORD *)&(*a2)[13].Data2 = *(_DWORD *)(v7 + 172);
    FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetryCommon::ActionDetails *)v7);
    *(_DWORD *)(*a2)[13].Data4 = *(_DWORD *)(v7 + 176);
    FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetryCommon::ActionDetails *)v7);
    *(_DWORD *)&(*a2)[13].Data4[4] = *(_DWORD *)(v7 + 180);
    FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetryCommon::ActionDetails *)v7);
    LOBYTE((*a2)[14].Data1) = *(_BYTE *)(v7 + 184);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59439536>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59439536>::GetImpl'::`2'::impl) )
    {
      BYTE1((*a2)[14].Data1) = FileExplorerTelemetryCommon::ActionDetails::GetWasCloudFlyoutHovered((FileExplorerTelemetryCommon::ActionDetails *)v7);
    }
    v8 = **(IUnknown ***)(a1 + 24);
    if ( v8 )
    {
      *(_QWORD *)&ppvOut.left = (char *)*a2 + 232;
      *(_QWORD *)&ppvOut.right = 0LL;
      v21 = 1;
      SHGetIDListFromObject(v8, (LPITEMIDLIST *)&ppvOut.right);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&ppvOut);
    }
    v9 = *(IUnknown ***)(a1 + 32);
    v10 = *v9;
    if ( *v9 )
    {
      *(_QWORD *)&ppvOut.left = 0LL;
      if ( IUnknown_QueryService(v10, &IID_IShellBrowser, &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f, (void **)&ppvOut) >= 0 )
      {
        punk = 0LL;
        v12 = **(_QWORD **)&ppvOut.left;
        punk = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, GUID *, IUnknown **))(v12 + 32))(
               *(_QWORD *)&ppvOut.left,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &punk) >= 0 )
        {
          v15 = (__int64)&(*a2)[15];
          v16 = 0LL;
          v17 = 1;
          SHGetIDListFromObject(punk, &v16);
          wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v15);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
      }
      FileExplorerTelemetryCommon::GetBrowserSessionId(*v9, *a2 + 2, v11);
      v13 = TelemetryCorrelationVectorServiceProvider::Increment((void **)&punk, *v9);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
        (void **)(*a2)[1].Data4,
        v13);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&punk);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppvOut.left);
    }
  }
  return a2;
}
