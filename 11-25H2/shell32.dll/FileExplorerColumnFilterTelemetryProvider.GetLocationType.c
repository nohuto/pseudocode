/*
 * XREFs of ?GetLocationType@FileExplorerColumnFilterTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEAUIUnknown@@@Z
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z
 * Callees:
 *     ??1?$_Optional_destruct_base@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61632625@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?TryAcquire@DriveTypeCache@FileExplorerTelemetryCommon@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@XZ
 *     ?TryCreateFromPidl@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA?AV?$optional@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@@std@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@4@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
char __fastcall FileExplorerColumnFilterTelemetryProvider::GetLocationType(
        int (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  int (__fastcall **v2)(_QWORD, GUID *, __int64 *); // rax
  __int64 v3; // rax
  int v4; // ebx
  __int64 *v5; // rax
  char v6; // bl
  const ITEMIDLIST **v8; // [rsp+20h] [rbp-E0h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-D8h] BYREF
  char v10; // [rsp+30h] [rbp-D0h]
  const ITEMIDLIST *v11; // [rsp+38h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[208]; // [rsp+50h] [rbp-B0h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
  if ( a1
    && wil::details::FeatureImpl<__WilFeatureTraits_Feature_61632625>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61632625>::GetImpl'::`2'::impl) )
  {
    v2 = *a1;
    v12.Ptr = 0LL;
    if ( (*v2)(a1, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (__int64 *)&v12) >= 0 )
    {
      v11 = 0LL;
      v3 = *(_QWORD *)v12.Ptr;
      v8 = &v11;
      v9 = 0LL;
      v10 = 1;
      v4 = (*(__int64 (__fastcall **)(ULONGLONG, std::_Ref_count_base **))(v3 + 40))(v12.Ptr, &v9);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v8);
      if ( v4 >= 0 )
      {
        v5 = FileExplorerTelemetryCommon::DriveTypeCache::TryAcquire((__int64 *)&v8);
        FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::TryCreateFromPidl(v13, v11, v5);
        if ( v9 )
        {
          std::_Ref_count_base::_Decref(v9);
        }
        if ( v13[192] )
        {
          v6 = v13[1];
          std::_Optional_destruct_base<FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties,0>::~_Optional_destruct_base<FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties,0>((FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *)v13);
          wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&v11,
            0LL);
          wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v12);
          return v6;
        }
        std::_Optional_destruct_base<FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties,0>::~_Optional_destruct_base<FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties,0>((FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *)v13);
      }
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v11,
        0LL);
    }
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v12);
  }
  return 0;
}
