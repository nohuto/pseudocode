/*
 * XREFs of ?Mount@CElevatableDiscImageMount@@UEAAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x180452410
 * Callers:
 *     <none>
 * Callees:
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z @ 0x1800FC3EC (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$start@V?$tip_test@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@0@XZ @ 0x18044FC14 (--$start@V-$tip_test@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@@tip2@.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18044FDEC (--1-$com_ptr_t@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@Uerr_returncode_pol.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18044FE60 (--1-$test_data_control@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18044FEF4 (--4-$com_ptr_t@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@Uerr_returncode_pol.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@1@XZ @ 0x18044FF24 (--C-$tip_test@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$test.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@PEAJ@Z @ 0x180452C74 (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@PEAJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NXZ @ 0x180453D68 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CElevatableDiscImageMount::Mount(
        CElevatableDiscImageMount *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4,
        HWND a5)
{
  void **v8; // rax
  int v9; // edi
  int v10; // ebx
  int v11; // ebx
  __int64 *v12; // rax
  void *v14; // [rsp+30h] [rbp-30h] BYREF
  void *v15; // [rsp+38h] [rbp-28h] BYREF
  void *v16; // [rsp+40h] [rbp-20h] BYREF
  int v17; // [rsp+48h] [rbp-18h] BYREF

  if ( a4 )
    *a4 = 0;
  v15 = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl) )
  {
    v8 = (void **)tip2::start<tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>>(&v14);
    wil::com_ptr_t<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>,wil::err_returncode_policy>::operator=(
      &v15,
      v8);
    wil::com_ptr_t<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>,wil::err_returncode_policy>(&v14);
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
                  (__int64)&v15,
                  (__int64 *)&v14)
             + 277) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>(&v14);
  }
  v17 = 0;
  v9 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v17);
  if ( v9 >= 0 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl) )
    {
      v10 = v17;
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
                     (__int64)&v15,
                     (__int64 *)&v14)
                + 272) = v10;
      tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>(&v14);
    }
    if ( !a3 || v17 == 1 && a4 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl) )
      {
        LODWORD(v14) = 0;
        v9 = MountDiscImages(a2, a3, a4, a5, (int *)&v14);
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
                      (__int64)&v15,
                      (__int64 *)&v16)
                 + 292) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>(&v16);
        v11 = v9;
        if ( (int)v14 < 0 )
          v11 = (int)v14;
        *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
                       (__int64)&v15,
                       (__int64 *)&v16)
                  + 288) = v11;
        tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>(&v16);
      }
      else
      {
        v9 = MountDiscImages(a2, a3, a4, a5, 0LL);
      }
    }
    else
    {
      v9 = -2147024809;
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl) )
  {
    v12 = tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
            (__int64)&v15,
            (__int64 *)&v16);
    tip2::details::shared_data<0,0,0>::complete_helper(*v12 + 8, 2048, 0xAu);
    tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>(&v16);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>,wil::err_returncode_policy>(&v15);
  return (unsigned int)v9;
}
