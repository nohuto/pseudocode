/*
 * XREFs of ?GetLocationType@FileExplorerColumnFilterTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEAUIUnknown@@@Z @ 0x180441AEC
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x1804413B0 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180093A44 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180134140 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??1?$_Optional_destruct_base@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA@XZ @ 0x1802DA994 (--1-$_Optional_destruct_base@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@$.c)
 *     ?TryAcquire@DriveTypeCache@FileExplorerTelemetryCommon@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@XZ @ 0x1802F1668 (-TryAcquire@DriveTypeCache@FileExplorerTelemetryCommon@@SA-AV-$shared_ptr@UDriveTypeCache@FileEx.c)
 *     ?TryCreateFromPidl@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA?AV?$optional@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@@std@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@4@@Z @ 0x1802F1854 (-TryCreateFromPidl@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA-AV-$optio.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F940C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61632625@@@details@wil@@QEAA_NXZ @ 0x1802F9538 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61632625@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[208]; // [rsp+50h] [rbp-B0h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
  if ( a1
    && wil::details::FeatureImpl<__WilFeatureTraits_Feature_61632625>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61632625>::GetImpl'::`2'::impl) )
  {
    v2 = *a1;
    v12[0] = 0LL;
    if ( (*v2)(a1, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, v12) >= 0 )
    {
      v11 = 0LL;
      v3 = *(_QWORD *)v12[0];
      v8 = &v11;
      v9 = 0LL;
      v10 = 1;
      v4 = (*(__int64 (__fastcall **)(__int64, std::_Ref_count_base **))(v3 + 40))(v12[0], &v9);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v8);
      if ( v4 >= 0 )
      {
        v5 = FileExplorerTelemetryCommon::DriveTypeCache::TryAcquire((__int64 *)&v8);
        FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::TryCreateFromPidl(v13, v11, v5);
        if ( v9 )
          std::_Ref_count_base::_Decref(v9);
        if ( v13[192] )
        {
          v6 = v13[1];
          std::_Optional_destruct_base<FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties,0>::~_Optional_destruct_base<FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties,0>((FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *)v13);
          wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&v11,
            0LL);
          wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(v12);
          return v6;
        }
        std::_Optional_destruct_base<FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties,0>::~_Optional_destruct_base<FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties,0>((FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *)v13);
      }
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v11,
        0LL);
    }
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(v12);
  }
  return 0;
}
