/*
 * XREFs of ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x1802E074C
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1801E5674 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18002AA10 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ @ 0x1800E5F38 (-TryGetContextMenuPresenter@CDefView@@AEAA-AV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@1@XZ @ 0x1800E6204 (--C-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$te.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800E6414 (--1-$test_data_control@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x180127AA4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x180181C74 (-GetLocationContext@CDefView@@AEAA-AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z.c)
 *     ?test_id@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEBA?AU_GUID@@XZ @ 0x180202620 (-test_id@-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEBA-.c)
 *     ?InvokeContextMenuWithTipTest@@YA_NAEBV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@PEAUHMENU__@@W4CONTEXT_MENU_PRESENTER_FLAGS@@U_GUID@@33@Z @ 0x18020CC24 (-InvokeContextMenuWithTipTest@@YA_NAEBV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@PEAUHMEN.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180214298 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHMENU__@@P6AHPEAU1@@Z$1?DestroyMenu@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802303A4 (--1-$unique_storage@U-$resource_policy@PEAUHMENU__@@P6AHPEAU1@@Z$1-DestroyMenu@@YAH0@ZU-$integra.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x1802BC06C (-_Throw_bad_optional_access@std@@YAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAA_NXZ @ 0x1802F9348 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAA_NXZ.c)
 *     ?complete_and_ignore@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x1802FA480 (-complete_and_ignore@-$tip_test@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDefView::DoCuratedContextMenu(
        CDefView *this,
        struct IContextMenu *a2,
        HMENU a3,
        unsigned __int8 a4,
        struct tagPOINT *a5)
{
  HMENU v8; // rsi
  struct IShellItemArray *v9; // rdx
  unsigned int LocationContext; // edi
  __int64 v11; // r10
  __int64 (__fastcall *v12)(__int64, _QWORD, CDefView *, _QWORD); // r11
  int v13; // eax
  __int128 v14; // xmm1
  __int128 *v15; // rax
  const char *v16; // rdx
  const char *v17; // rax
  const char *v18; // rdx
  const char *v19; // rax
  char *v20; // rdi
  __int128 v21; // xmm1
  char *v22; // r14
  __int128 v23; // xmm2
  __int64 v24; // r8
  __int128 *v25; // rax
  unsigned int v26; // r8d
  __int128 *v27; // rax
  __int64 v28; // r10
  void (__fastcall *v29)(__int64, HMENU, _QWORD, __int128 *, struct IContextMenu *, int, int, int, wchar_t **, __int128 *, _QWORD); // r11
  __int128 v30; // xmm1
  __int128 *v31; // rax
  __int64 v32; // r8
  const char *v33; // rdx
  const char *v34; // rax
  const char *v35; // rdx
  const char *v36; // rax
  __int64 v37; // r10
  void (__fastcall *v38)(__int64, HMENU, _QWORD, __int128 *, struct IContextMenu *, int, int, int, wchar_t **, __int128 *, _QWORD); // r11
  const char *v39; // r9
  __int64 *v40; // rbx
  const char *v41; // rdx
  const char *v42; // rax
  int v43; // [rsp+20h] [rbp-118h]
  struct IContextMenu *v44; // [rsp+20h] [rbp-118h]
  int v45; // [rsp+28h] [rbp-110h]
  HMENU v46; // [rsp+60h] [rbp-D8h] BYREF
  __int128 v47; // [rsp+70h] [rbp-C8h] BYREF
  unsigned int v48; // [rsp+80h] [rbp-B8h]
  __int64 *v49; // [rsp+88h] [rbp-B0h] BYREF
  __int128 v50; // [rsp+90h] [rbp-A8h] BYREF
  __int128 v51; // [rsp+A0h] [rbp-98h] BYREF
  __int128 v52; // [rsp+B0h] [rbp-88h] BYREF
  struct tagPOINT *v53; // [rsp+C0h] [rbp-78h]
  __int128 v54; // [rsp+C8h] [rbp-70h] BYREF
  __int128 v55; // [rsp+D8h] [rbp-60h] BYREF
  __int64 *v56; // [rsp+E8h] [rbp-50h] BYREF
  void *v57; // [rsp+F0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v49 = (__int64 *)this;
  v53 = a5;
  v8 = a3;
  v46 = a3;
  v9 = 0LL;
  v57 = 0LL;
  if ( (a4 & 0x80u) != 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
    CDefView::_GetItems(this, 1LL, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v57);
    v9 = (struct IShellItemArray *)v57;
  }
  LocationContext = CDefView::GetLocationContext((__int64)this, v9);
  v48 = LocationContext;
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                 (__int64)this + 1576,
                 (__int64 *)&v56)
            + 276) = LocationContext;
  tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>((LPVOID *)&v56);
  try
  {
    CDefView::TryGetContextMenuPresenter((__int64)this, (__int64 *)&v56);
    if ( !v56 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x9C4,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)0x80004005LL,
        v43);
    *((_QWORD *)this + 243) = GetFocus();
    v50 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
             (__int64)this + 1576,
             &v47);
    v45 = 30977;
    v44 = a2;
    v13 = v12(v11, LocationContext, this, *a5);
    if ( v13 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x9CB,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v13,
        (int)a2);
    if ( (*((_DWORD *)this + 222) & 0x100) != 0 )
      *((_DWORD *)this + 282) |= 8u;
    if ( *((_BYTE *)this + 1517) )
      *((_DWORD *)this + 282) |= 1u;
    if ( (LocationContext & 0x7FF) == 0x400 )
    {
      if ( *((_BYTE *)this + 2072) )
      {
        *((_DWORD *)this + 282) |= 0x10u;
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61011963>::GetImpl'::`2'::impl) )
        {
          v14 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
                   (__int64)this + 1592,
                   &v54);
          v15 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
                  (__int64)this + 1584,
                  &v55);
          v8 = 0LL;
          v46 = 0LL;
          v50 = v14;
          v51 = *v15;
          v47 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
                   (__int64)this + 1576,
                   &v52);
          if ( !InvokeContextMenuWithTipTest(&v56, (__int64)a3, *((_DWORD *)this + 282), &v47, &v51, (__int64)&v50) )
          {
            v17 = tip2::details::reason_string(
                    (tip2::details *)"ContextMenuInitTest::reason::reset_before_completion",
                    v16);
            tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::complete_and_ignore(
              (char *)this + 1584,
              10LL,
              v17);
            v19 = tip2::details::reason_string(
                    (tip2::details *)"ContextMenuE2ELoadTest::reason::reset_before_completion",
                    v18);
            tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::complete_and_ignore(
              (char *)this + 1592,
              4LL,
              v19);
          }
        }
      }
    }
    if ( *((_BYTE *)this + 1136) )
    {
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61011963>::GetImpl'::`2'::impl) )
      {
        v27 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
                (__int64)this + 1576,
                &v52);
        if ( !*((_BYTE *)this + 1136) )
          std::_Throw_bad_optional_access();
        v46 = 0LL;
        v47 = *v27;
        v29(v28, v8, *((unsigned int *)this + 283), &v47, v44, v45, 31487, 1, &c_DefViewIDMAP, &v50, 0LL);
        goto LABEL_26;
      }
      v20 = (char *)this + 1592;
      v21 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
               (__int64)this + 1592,
               &v52);
      v22 = (char *)this + 1584;
      v23 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
               (__int64)this + 1584,
               &v55);
      v25 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
              v24,
              &v54);
      if ( !*((_BYTE *)this + 1136) )
        std::_Throw_bad_optional_access();
      v46 = 0LL;
      v47 = v21;
      v51 = v23;
      v50 = *v25;
      v26 = *((_DWORD *)this + 283);
    }
    else
    {
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61011963>::GetImpl'::`2'::impl) )
      {
        v46 = 0LL;
        v47 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
                 (__int64)this + 1576,
                 &v52);
        v38(v37, v8, *((unsigned int *)this + 282), &v47, v44, v45, 31487, 1, &c_DefViewIDMAP, &v50, 0LL);
LABEL_26:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
        goto LABEL_39;
      }
      v20 = (char *)this + 1592;
      v30 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
               (__int64)this + 1592,
               &v52);
      v22 = (char *)this + 1584;
      v31 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
              (__int64)this + 1584,
              &v55);
      v46 = 0LL;
      v47 = v30;
      v51 = *v31;
      v50 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
               v32,
               &v54);
      v26 = *((_DWORD *)this + 282);
    }
    if ( !InvokeContextMenuWithTipTest(&v56, (__int64)v8, v26, &v50, &v51, (__int64)&v47) )
    {
      v34 = tip2::details::reason_string((tip2::details *)"ContextMenuInitTest::reason::reset_before_completion", v33);
      tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::complete_and_ignore(
        v22,
        10LL,
        v34);
      v36 = tip2::details::reason_string(
              (tip2::details *)"ContextMenuE2ELoadTest::reason::reset_before_completion",
              v35);
      tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::complete_and_ignore(
        v20,
        4LL,
        v36);
    }
    goto LABEL_26;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA09,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      v39);
    v40 = v49;
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                  (__int64)(v49 + 197),
                  (__int64 *)&v49)
             + 285) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>((LPVOID *)&v49);
    tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete(v40 + 197);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61011963>::GetImpl'::`2'::impl) )
    {
      v42 = tip2::details::reason_string((tip2::details *)"Reason", v41);
      tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::set_flag(
        v40 + 198,
        7LL,
        v42);
      tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete(v40 + 198);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_63699087>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63699087>::GetImpl'::`2'::impl) )
        ___CompleteE2ETest__MW4reason__tip_ContextMenuE2ELoadTest__02_CDefView__AEAAXW4LOCATION_CONTEXT_FLAGS__PEAUIShellItemArray___Z(
          (__int64)v40,
          v48,
          (__int64)v57);
      else
        ___CompleteE2ETest__MW4reason__tip_ContextMenuE2ELoadTest__02_CDefView__AEAAXXZ((__int64)v40);
    }
    CDefView::DoExpandedContextMenu((CDefView *)(v40 + 55), *v53, a4 >> 7, 0LL, 0LL, 0);
  }
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
  wil::details::unique_storage<wil::details::resource_policy<HMENU__ *,int (*)(HMENU__ *),&int DestroyMenu(HMENU__ *),wistd::integral_constant<unsigned __int64,0>,HMENU__ *,HMENU__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HMENU__ *,int (*)(HMENU__ *),&int DestroyMenu(HMENU__ *),wistd::integral_constant<unsigned __int64,0>,HMENU__ *,HMENU__ *,0,std::nullptr_t>>(&v46);
}
