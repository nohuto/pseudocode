/*
 * XREFs of _lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_::operator() @ 0x18044FF60
 * Callers:
 *     _lambda_751c8a22ca5902fe398ed39436f73686_::operator() @ 0x1804503C4 (_lambda_751c8a22ca5902fe398ed39436f73686_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ @ 0x1802296F0 (-unconditional_release_ref@-$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$make@VSkipOwnerDisableSite@@PEAUIUnknown@@@winrt@@YA?A_P$$QEAPEAUIUnknown@@@Z @ 0x18044F820 (--$make@VSkipOwnerDisableSite@@PEAUIUnknown@@@winrt@@YA-A_P$$QEAPEAUIUnknown@@@Z.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18044FE60 (--1-$test_data_control@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@1@XZ @ 0x18044FF24 (--C-$tip_test@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$test.c)
 *     MountCheckedImages @ 0x18045260C (MountCheckedImages.c)
 *     RunSmartScreenChecks @ 0x1804536D0 (RunSmartScreenChecks.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA?AW4Variant_61084166@@W4VariantReportingKind@3@_N@Z @ 0x180453CBC (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA-AW4.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62340835@@@details@wil@@QEAA_NXZ @ 0x180453DCC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62340835@@@details@wil@@QEAA_NXZ.c)
 *     ?as@?$com_ptr@UIServiceProvider@@@winrt@@QEBA?AUhresult@2@AEBUguid@2@PEAPEAX@Z @ 0x180453E2C (-as@-$com_ptr@UIServiceProvider@@@winrt@@QEBA-AUhresult@2@AEBUguid@2@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_::operator()(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  int v5; // ebx
  __int64 *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int64 *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  const char *v13; // r9
  __int64 v14; // rcx
  __int64 *v15; // rax
  __int64 result; // rax
  __int64 *v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  void *v20; // [rsp+40h] [rbp-58h] BYREF
  __int64 v21; // [rsp+48h] [rbp-50h] BYREF
  int v22; // [rsp+50h] [rbp-48h]
  int v23; // [rsp+54h] [rbp-44h]
  __int64 v24; // [rsp+58h] [rbp-40h] BYREF
  __int64 v25; // [rsp+60h] [rbp-38h] BYREF
  __int64 v26; // [rsp+68h] [rbp-30h] BYREF
  int v27[2]; // [rsp+70h] [rbp-28h] BYREF
  struct IShellItemArray *v28; // [rsp+78h] [rbp-20h] BYREF
  __int64 v29; // [rsp+80h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v29 = 0LL;
  v2 = **(__int64 ***)a1;
  v3 = *v2;
  v29 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))(v3 + 24))(
         v2,
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         &v29);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x629,
      (int)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_31;
  }
  v26 = 0LL;
  v6 = **(__int64 ***)(a1 + 8);
  if ( v6
    && (v7 = *v6,
        v26 = 0LL,
        v8 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))(v7 + 24))(
               v6,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v26),
        v5 = v8,
        v8 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x62E,
      (int)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
    *(_QWORD *)v27 = 0LL;
    v9 = **(__int64 ***)(a1 + 16);
    if ( v9
      && (v10 = *v9,
          *(_QWORD *)v27 = 0LL,
          v11 = (*(__int64 (__fastcall **)(__int64 *, GUID *, int *))(v10 + 24))(
                  v9,
                  &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                  v27),
          v5 = v11,
          v11 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x634,
        (int)"shell\\shell32\\discimagemount.cpp",
        (const char *)(unsigned int)v11);
    }
    else
    {
      v25 = 0LL;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl) == 2 )
      {
        if ( v26 )
        {
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62340835>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62340835>::GetImpl'::`2'::impl) )
          {
            try
            {
              v24 = v26;
              winrt::make<SkipOwnerDisableSite,IUnknown *>(&v20, &v24);
              v12 = v25;
              v25 = 0LL;
              if ( v12 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
              v21 = 0LL;
              v22 = 192;
              v23 = 1174405120;
              winrt::com_ptr<IServiceProvider>::as(&v20, &v24, &v21, &v25);
              if ( v20 )
                winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&v20);
            }
            catch ( ... )
            {
              LODWORD(v24) = wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x645,
                               (int)"shell\\shell32\\discimagemount.cpp",
                               v13);
              wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v25);
              wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)v27);
              wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v26);
              v5 = v24;
LABEL_31:
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v29);
              result = (unsigned int)v5;
            }
          }
          else
          {
            v24 = v26;
            winrt::make<SkipOwnerDisableSite,IUnknown *>(&v20, &v24);
            v14 = v25;
            v25 = 0LL;
            if ( v14 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            v21 = 0LL;
            v22 = 192;
            v23 = 1174405120;
            winrt::com_ptr<IServiceProvider>::as(&v20, &v24, &v21, &v25);
            if ( v20 )
              winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&v20);
          }
        }
      }
      else
      {
        v25 = v26;
        if ( v26 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
      }
      LODWORD(v24) = 0;
      v5 = RunSmartScreenChecks(
             v29,
             **(_QWORD **)(a1 + 24),
             **(_QWORD **)(a1 + 32),
             v25,
             *(__int64 *)v27,
             **(unsigned __int8 **)(a1 + 40),
             (__int64)&v24);
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
                     *(_QWORD *)(a1 + 48),
                     (__int64 *)&v20)
                + 280) = v5;
      tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>(&v20);
      v15 = tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
              *(_QWORD *)(a1 + 48),
              (__int64 *)&v20);
      *(_DWORD *)(*v15 + 284) = v24;
      tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>(&v20);
      if ( v5 != -2147023673 && v5 != -2147020338 )
      {
        if ( v5 >= 0 )
        {
          v28 = 0LL;
          v17 = **(__int64 ***)(a1 + 56);
          v18 = *v17;
          v28 = 0LL;
          v19 = (*(__int64 (__fastcall **)(__int64 *, GUID *, struct IShellItemArray **))(v18 + 24))(
                  v17,
                  &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                  &v28);
          v5 = v19;
          if ( v19 >= 0 )
          {
            MountCheckedImages(v28, **(HWND **)(a1 + 64));
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v28);
            wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v25);
            wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)v27);
            wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v26);
            v5 = 0;
            goto LABEL_31;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x665,
            (int)"shell\\shell32\\discimagemount.cpp",
            (const char *)(unsigned int)v19);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v28);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x661,
            (int)"shell\\shell32\\discimagemount.cpp",
            (const char *)(unsigned int)v5);
        }
      }
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v25);
    }
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)v27);
  }
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v26);
  goto LABEL_31;
}
