/*
 * XREFs of ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHMENU__@@P6AHPEAU1@@Z$1?DestroyMenu@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61011963@@@details@wil@@QEAA_NXZ
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?complete_and_ignore@?$tip_test@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InvokeContextMenuWithTipTest@@YA_NAEBV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@PEAUHMENU__@@W4CONTEXT_MENU_PRESENTER_FLAGS@@U_GUID@@33@Z
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?test_id@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEBA?AU_GUID@@XZ
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDefView::DoCuratedContextMenu(
        CDefView *this,
        struct IContextMenu *a2,
        HMENU a3,
        unsigned __int8 a4,
        struct tagPOINT *a5)
{
  int v6; // r13d
  HMENU v8; // rsi
  struct IShellItemArray *v9; // rdx
  unsigned int LocationContext; // edi
  __int64 v11; // r10
  __int64 (__fastcall *v12)(__int64, _QWORD, CDefView *, struct tagPOINT); // r11
  int v13; // eax
  __int128 v14; // xmm2
  __int128 v15; // xmm1
  __int128 *v16; // rax
  const char *v17; // rdx
  const char *v18; // rax
  const char *v19; // rdx
  const char *v20; // rax
  __int64 *v21; // rdi
  __int128 v22; // xmm1
  __int64 *v23; // r14
  __int128 v24; // xmm2
  __int64 v25; // r8
  __int128 *v26; // rax
  unsigned int v27; // r8d
  __int128 *v28; // rax
  __int64 v29; // r10
  void (__fastcall *v30)(__int64, HMENU, _QWORD, __int128 *); // r11
  __int128 v31; // xmm2
  __int128 v32; // xmm1
  __int64 v33; // r8
  const char *v34; // rdx
  const char *v35; // rax
  const char *v36; // rdx
  const char *v37; // rax
  __int64 v38; // r10
  void (__fastcall *v39)(__int64, HMENU, _QWORD, __int128 *); // r11
  const char *v40; // r9
  volatile signed __int32 *v41; // rbx
  const char *v42; // rdx
  const char *v43; // rax
  int v44; // [rsp+20h] [rbp-118h]
  HMENU v45; // [rsp+60h] [rbp-D8h] BYREF
  __int128 v46; // [rsp+70h] [rbp-C8h] BYREF
  volatile signed __int32 *v47[2]; // [rsp+80h] [rbp-B8h] BYREF
  __int128 v48; // [rsp+90h] [rbp-A8h] BYREF
  __int128 v49; // [rsp+A0h] [rbp-98h] BYREF
  __int128 v50; // [rsp+B0h] [rbp-88h] BYREF
  struct tagPOINT *v51; // [rsp+C0h] [rbp-78h]
  __int128 v52; // [rsp+C8h] [rbp-70h] BYREF
  __int128 v53; // [rsp+D8h] [rbp-60h] BYREF
  __int64 *v54; // [rsp+E8h] [rbp-50h] BYREF
  void *v55; // [rsp+F0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v6 = (int)a2;
  v47[0] = (volatile signed __int32 *)this;
  v51 = a5;
  v8 = a3;
  v45 = a3;
  v9 = 0LL;
  v55 = 0LL;
  if ( (a4 & 0x80u) != 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
    CDefView::_GetItems(this, 1LL, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v55);
    v9 = (struct IShellItemArray *)v55;
  }
  LocationContext = CDefView::GetLocationContext((__int64)this, v9);
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                 (volatile signed __int32 **)this + 197,
                 (volatile signed __int32 **)&v54)
  + 69) = LocationContext;
  tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>((volatile signed __int32 **)&v54);
  try
  {
    CDefView::TryGetContextMenuPresenter((__int64)this, (__int64 *)&v54);
    if ( !v54 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2499LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)0x80004005LL,
        v44);
    }
    *((_QWORD *)this + 243) = GetFocus();
    v48 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
             (__int64)this + 1576,
             &v46);
    v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v12)(v11, LocationContext, this, *a5);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2506LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v13,
        v6);
    }
    if ( (*((_DWORD *)this + 222) & 0x100) != 0 )
    {
      *((_DWORD *)this + 282) |= 8u;
    }
    if ( *((_BYTE *)this + 1517) )
    {
      *((_DWORD *)this + 282) |= 1u;
    }
    if ( (LocationContext & 0x7FF) == 0x400 )
    {
      if ( *((_BYTE *)this + 2072) )
      {
        *((_DWORD *)this + 282) |= 0x10u;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61011963>::GetImpl'::`2'::impl) )
        {
          v14 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
                   (__int64)this + 1592,
                   &v52);
          v15 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
                   (__int64)this + 1584,
                   &v53);
          v16 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
                  (__int64)this + 1576,
                  &v50);
          v8 = 0LL;
          v45 = 0LL;
          v48 = v14;
          v49 = v15;
          v46 = *v16;
          if ( !InvokeContextMenuWithTipTest(&v54, (__int64)a3, *((_DWORD *)this + 282), &v46, &v49, (__int64)&v48) )
          {
            v18 = tip2::details::reason_string(
                    (tip2::details *)"ContextMenuInitTest::reason::reset_before_completion",
                    v17);
            tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::complete_and_ignore(
              (__int64 *)this + 198,
              10LL,
              (__int64)v18);
            v20 = tip2::details::reason_string(
                    (tip2::details *)"ContextMenuE2ELoadTest::reason::reset_before_completion",
                    v19);
            tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::complete_and_ignore(
              (__int64 *)this + 199,
              4LL,
              (__int64)v20);
          }
        }
      }
    }
    if ( *((_BYTE *)this + 1136) )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61011963>::GetImpl'::`2'::impl) )
      {
        v28 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
                (__int64)this + 1576,
                &v50);
        if ( !*((_BYTE *)this + 1136) )
        {
          std::_Throw_bad_optional_access();
        }
        v45 = 0LL;
        v46 = *v28;
        v30(v29, v8, *((unsigned int *)this + 283), &v46);
        goto LABEL_30;
      }
      v21 = (__int64 *)((char *)this + 1592);
      v22 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
               (__int64)this + 1592,
               &v50);
      v23 = (__int64 *)((char *)this + 1584);
      v24 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
               (__int64)this + 1584,
               &v53);
      v26 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
              v25,
              &v52);
      if ( !*((_BYTE *)this + 1136) )
      {
        std::_Throw_bad_optional_access();
      }
      v46 = v22;
      v49 = v24;
      v27 = *((_DWORD *)this + 283);
    }
    else
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61011963>::GetImpl'::`2'::impl) )
      {
        v45 = 0LL;
        v46 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
                 (__int64)this + 1576,
                 &v50);
        v39(v38, v8, *((unsigned int *)this + 282), &v46);
LABEL_30:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
        goto LABEL_37;
      }
      v21 = (__int64 *)((char *)this + 1592);
      v31 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
               (__int64)this + 1592,
               &v50);
      v23 = (__int64 *)((char *)this + 1584);
      v32 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
               (__int64)this + 1584,
               &v53);
      v26 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_id(
              v33,
              &v52);
      v46 = v31;
      v49 = v32;
      v27 = *((_DWORD *)this + 282);
    }
    v48 = *v26;
    v45 = 0LL;
    if ( !InvokeContextMenuWithTipTest(&v54, (__int64)v8, v27, &v48, &v49, (__int64)&v46) )
    {
      v35 = tip2::details::reason_string((tip2::details *)"ContextMenuInitTest::reason::reset_before_completion", v34);
      tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::complete_and_ignore(
        v23,
        10LL,
        (__int64)v35);
      v37 = tip2::details::reason_string(
              (tip2::details *)"ContextMenuE2ELoadTest::reason::reset_before_completion",
              v36);
      tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::complete_and_ignore(
        v21,
        4LL,
        (__int64)v37);
    }
    goto LABEL_30;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA08,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      v40);
    v41 = v47[0];
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::operator->(
                  (volatile signed __int32 **)v47[0] + 197,
                  v47)
    + 285) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(v47);
    tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)v41 + 197);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61011963>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61011963>::GetImpl'::`2'::impl) )
    {
      v43 = tip2::details::reason_string((tip2::details *)"Reason", v42);
      tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>>::set_flag(
        (volatile signed __int32 **)v41 + 198,
        7,
        (__int64)v43);
      tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)v41 + 198);
      ___CompleteE2ETest__MW4reason__tip_ContextMenuE2ELoadTest__02_CDefView__AEAAXXZ((__int64)v41);
    }
    CDefView::DoExpandedContextMenu((CDefView *)(v41 + 110), *v51, a4 >> 7, 0LL, 0LL, 0);
  }
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
  wil::details::unique_storage<wil::details::resource_policy<HMENU__ *,int (*)(HMENU__ *),&int DestroyMenu(HMENU__ *),wistd::integral_constant<unsigned __int64,0>,HMENU__ *,HMENU__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HMENU__ *,int (*)(HMENU__ *),&int DestroyMenu(HMENU__ *),wistd::integral_constant<unsigned __int64,0>,HMENU__ *,HMENU__ *,0,std::nullptr_t>>(&v45);
}
