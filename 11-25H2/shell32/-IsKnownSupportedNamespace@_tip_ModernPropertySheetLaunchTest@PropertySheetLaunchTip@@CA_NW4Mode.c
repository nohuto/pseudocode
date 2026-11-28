/*
 * XREFs of ?IsKnownSupportedNamespace@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@CA_NW4ModernPropertySheetManagerType@2@AEBU_GUID@@@Z @ 0x1803EA444
 * Callers:
 *     ?evaluate@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@QEAAXXZ @ 0x1803ECFE4 (-evaluate@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@QEAAXXZ.c)
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180233024 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61483244@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803ECB00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61483244@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest::IsKnownSupportedNamespace(
        __int16 a1,
        _QWORD *a2)
{
  char v4; // di
  __int64 *v5; // rbx
  __int16 i; // ax
  __int64 v7; // rcx
  _QWORD v9[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v10[8]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+78h] [rbp-90h]
  GUID *v12; // [rsp+80h] [rbp-88h]
  _QWORD v13[8]; // [rsp+88h] [rbp-80h] BYREF
  __int16 v14; // [rsp+C8h] [rbp-40h]
  GUID *v15; // [rsp+D0h] [rbp-38h]
  _QWORD v16[8]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v17; // [rsp+118h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61483244>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61483244>::GetImpl'::`2'::impl);
  v4 = 1;
  LOWORD(v9[0]) = 1;
  v9[1] = &CLSID_RecycleBin;
  v10[0] = &std::_Func_impl_no_alloc<_lambda_07a03a5a4e7d4099bad77e49002e81f5_,bool,>::`vftable';
  v10[7] = v10;
  LOWORD(v11) = 2;
  v12 = &CLSID_RecycleBin;
  v13[0] = &std::_Func_impl_no_alloc<_lambda_9750a368384735165e8f6ef75658a6bf_,bool,>::`vftable';
  v13[7] = v13;
  v14 = 3;
  v15 = &CLSID_RecycleBin;
  v16[0] = &std::_Func_impl_no_alloc<_lambda_c8b324984fae2bee1d7a6286b8e8044a_,bool,>::`vftable';
  v16[7] = v16;
  v5 = v9;
  for ( i = 1; ; i = *(_WORD *)v5 )
  {
    if ( a1 != i || !_(a2, (_QWORD *)v5[1]) )
      goto LABEL_6;
    v7 = v5[9];
    if ( !v7 )
      break;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7) )
      goto LABEL_10;
LABEL_6:
    v5 += 10;
    if ( v5 == &v17 )
      goto LABEL_9;
  }
  std::_Xbad_function_call();
  __debugbreak();
LABEL_9:
  v4 = 0;
LABEL_10:
  `eh vector destructor iterator'(
    (char *)v9,
    80LL,
    3LL,
    (void (__fastcall *)(char *))`PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest::IsKnownSupportedNamespace'::`2'::KnownSupportedNamespace::~KnownSupportedNamespace);
  return v4;
}
