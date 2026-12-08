/*
 * XREFs of ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 * Callers:
 *     ?GetDesktopSwitchIncludeExcludeViews@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIObjectArray@@1@Z
 *     ?IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z
 *     ?IsVisibleOnlyOnDesktop@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?IsWindowOnCurrentVirtualDesktop@VirtualDesktopsApi@@UEAAJPEAUHWND__@@PEAH@Z
 *     ?UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@V?$vector@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z
 *     ?GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z
 *     ?IsAppBarView@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@@Z
 *     ?IsInHighZOrderBand@CWin32ApplicationView@@UEAAJPEAH@Z
 *     ?IsRemote@CVirtualDesktop@@UEAAJPEAH@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIVirtualDesktop2@@UIVirtualDesktop@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIVirtualDesktopPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIVirtualDesktop2@@UIVirtualDesktop@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIVirtualDesktopPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
char __fastcall CVirtualDesktopVisibilityPolicy::IsVisible(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3)
{
  char v5; // bl
  __int64 (__fastcall *v6)(CWin32ApplicationView *, int *); // rax
  int ShowInSwitchers; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  CVirtualDesktopVisibilityPolicy *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 (__fastcall *v13)(CWin32ApplicationView *, int *); // rax
  int v14; // eax
  __int64 (__fastcall *v15)(CVirtualDesktop *, struct _GUID *); // rax
  int ID; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rdx
  __int64 v20; // rax
  __int64 (__fastcall *v21)(struct IVirtualDesktop *, GUID *, CVirtualDesktop **); // rax
  int Interface; // eax
  wil::details::in1diag3 *v23; // rcx
  __int64 v24; // rdx
  __int64 (__fastcall *v25)(CVirtualDesktop *, int *); // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  int v31; // [rsp+20h] [rbp-40h] BYREF
  int v32; // [rsp+24h] [rbp-3Ch] BYREF
  int v33; // [rsp+28h] [rbp-38h] BYREF
  CVirtualDesktop *v34; // [rsp+30h] [rbp-30h] BYREF
  struct _GUID v35; // [rsp+38h] [rbp-28h] BYREF
  __int128 v36; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v5 = 0;
  v35 = 0LL;
  v31 = 0;
  v32 = 0;
  v6 = *(__int64 (__fastcall **)(CWin32ApplicationView *, int *))(*(_QWORD *)a2 + 216LL);
  if ( v6 == CWin32ApplicationView::GetShowInSwitchers )
  {
    ShowInSwitchers = CWin32ApplicationView::GetShowInSwitchers(a2, &v31);
  }
  else
  {
    ShowInSwitchers = v6(a2, &v31);
  }
  if ( ShowInSwitchers < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      74LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)ShowInSwitchers);
  }
  else if ( !v31 )
  {
    return 1;
  }
  LOBYTE(v8) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    v8,
    v9);
  if ( CVirtualDesktopVisibilityPolicy::IsAppBarView(v10, a2, v11, v12) )
  {
    return 1;
  }
  v13 = *(__int64 (__fastcall **)(CWin32ApplicationView *, int *))(*(_QWORD *)a2 + 336LL);
  if ( v13 == CWin32ApplicationView::IsInHighZOrderBand )
  {
    v14 = CWin32ApplicationView::IsInHighZOrderBand(a2, &v32);
  }
  else
  {
    v14 = v13(a2, &v32);
  }
  if ( v14 >= 0 )
  {
    if ( v32 )
    {
      return 1;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      87LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v14);
  }
  v15 = *(__int64 (__fastcall **)(CVirtualDesktop *, struct _GUID *))(*(_QWORD *)a3 + 32LL);
  if ( v15 == CVirtualDesktop::GetID )
  {
    ID = CVirtualDesktop::GetID(a3, &v35);
  }
  else
  {
    ID = v15(a3, &v35);
  }
  v17 = retaddr;
  if ( ID < 0 )
  {
    v18 = 93LL;
LABEL_17:
    wil::details::in1diag3::_Log_Hr(
      v17,
      v18,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)ID);
    return v5;
  }
  v20 = *(_QWORD *)&v35.Data1 - 0x4658059A45DB96FFLL;
  if ( *(_QWORD *)&v35.Data1 == 0x4658059A45DB96FFLL )
  {
    v20 = *(_QWORD *)v35.Data4 - 0x1012647F7CCD4687LL;
  }
  if ( !v20 )
  {
    return 1;
  }
  v36 = 0LL;
  ID = (*(__int64 (__fastcall **)(struct IApplicationView *, __int128 *))(*(_QWORD *)a2 + 200LL))(a2, &v36);
  v17 = retaddr;
  if ( ID < 0 )
  {
    v18 = 102LL;
    goto LABEL_17;
  }
  v33 = 0;
  v21 = **(__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, CVirtualDesktop **))a3;
  v34 = 0LL;
  if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktop2,IVirtualDesktop,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IVirtualDesktopPrivate,Microsoft::WRL::FtmBase>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktop2,IVirtualDesktop,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IVirtualDesktopPrivate,Microsoft::WRL::FtmBase>::QueryInterface(
                  (struct IUnknown *)a3,
                  &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30,
                  (__int64 *)&v34);
  }
  else if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktop2,IVirtualDesktop,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IVirtualDesktopPrivate,Microsoft::WRL::FtmBase>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktop2,IVirtualDesktop,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IVirtualDesktopPrivate,Microsoft::WRL::FtmBase>::QueryInterface(
                  (__int64)a3,
                  &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30,
                  (__int64 *)&v34);
  }
  else
  {
    Interface = v21(a3, &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30, &v34);
  }
  v23 = retaddr;
  if ( Interface < 0 )
  {
    v24 = 107LL;
LABEL_28:
    wil::details::in1diag3::_Log_Hr(
      v23,
      v24,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)Interface);
LABEL_36:
    v26 = v36 - 0x4CF966F2C2DDEA68LL;
    if ( (_QWORD)v36 == 0x4CF966F2C2DDEA68LL )
    {
      v26 = *((_QWORD *)&v36 + 1) + 0x534404FF02E49B7ELL;
    }
    if ( !v26 )
    {
      goto LABEL_52;
    }
    v27 = v36 - 0x4AB24DE3BB64D5B7LL;
    if ( (_QWORD)v36 == 0x4AB24DE3BB64D5B7LL )
    {
      v27 = *((_QWORD *)&v36 + 1) + 0x235851FE89248358LL;
    }
    if ( !v27 )
    {
      goto LABEL_52;
    }
    v28 = v36 - 0x45D551C0B4620C71LL;
    if ( (_QWORD)v36 == 0x45D551C0B4620C71LL )
    {
      v28 = *((_QWORD *)&v36 + 1) + 0xC8183C556F22755LL;
    }
    if ( !v28 )
    {
      goto LABEL_52;
    }
    v29 = v36 - *(_QWORD *)&v35.Data1;
    if ( (_QWORD)v36 == *(_QWORD *)&v35.Data1 )
    {
      v29 = *((_QWORD *)&v36 + 1) - *(_QWORD *)v35.Data4;
    }
    if ( v29 )
    {
      v5 = 0;
    }
    else
    {
LABEL_52:
      v5 = 1;
    }
    if ( v34 )
    {
      (*(void (__fastcall **)(CVirtualDesktop *))(*(_QWORD *)v34 + 16LL))(v34);
    }
    return v5;
  }
  v25 = *(__int64 (__fastcall **)(CVirtualDesktop *, int *))(*(_QWORD *)v34 + 56LL);
  if ( v25 == CVirtualDesktop::IsRemote )
  {
    Interface = CVirtualDesktop::IsRemote(v34, &v33);
  }
  else
  {
    Interface = v25(v34, &v33);
  }
  v23 = retaddr;
  if ( Interface < 0 )
  {
    v24 = 109LL;
    goto LABEL_28;
  }
  if ( !v33 )
  {
    goto LABEL_36;
  }
  v30 = v36 - *(_QWORD *)&v35.Data1;
  if ( (_QWORD)v36 == *(_QWORD *)&v35.Data1 )
  {
    v30 = *((_QWORD *)&v36 + 1) - *(_QWORD *)v35.Data4;
  }
  v5 = v30 == 0;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
  return v5;
}
