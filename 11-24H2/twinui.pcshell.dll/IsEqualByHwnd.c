/*
 * XREFs of ?IsEqualByHwnd@@YA_NPEAUHWND__@@PEAUIApplicationView@@@Z
 * Callers:
 *     ?GetViewForHwnd@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?IsWindowOnCurrentVirtualDesktop@VirtualDesktopsApi@@UEAAJPEAUHWND__@@PEAH@Z
 *     _lambda_41d14996f06832153f35f30c97717118_::operator()
 * Callees:
 *     ??$?8UIImmersiveApplication@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIImmersiveApplication@@@01@$$T@Z
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWin32ApplicationView@@UIAppSizeConstraintsCallback@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWin32ApplicationView@@UIAppSizeConstraintsCallback@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWinRTApplicationView@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWinRTApplicationView@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0CTaskWindowFinder@@QEAA@PEAUHWND__@@@Z
 *     ??1CWin32ApplicationView@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??8@YA_NAEBU_GUID@@0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContainsWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NAEBVCTaskWindowFinder@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWin32ApplicationView@@UIAppSizeConstraintsCallback@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIApplicationViewCollectionManagement@@UIApplicationViewCollection@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIApplicationViewCollectionTestHook@@UIApplicationViewSwitcher@@UIApplicationViewFlashingNotification@@UIWindowManagementConstraintsEvents@@UIImmersiveApplicationNotification@@UIEnterpriseIdChangeNotification@@UIApplicationViewStateControl@@@23@@Details@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWin32ApplicationView@@UIAppSizeConstraintsCallback@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWin32ApplicationView@@UIAppSizeConstraintsCallback@@VFtmBase@23@@Details@WRL@Microsoft@@WJI@EAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall IsEqualByHwnd(HWND a1, struct IApplicationView *a2)
{
  CWin32ApplicationView *v2; // rbx
  __int64 (__fastcall *v4)(__int64, int *, __int64 *); // rax
  int v5; // eax
  __int64 (__fastcall *v6)(CWin32ApplicationView *, HWND *); // rax
  _QWORD **v7; // rcx
  __int64 (__fastcall *v8)(CClassicWindowExternal *); // rax
  HWND v9; // rax
  unsigned __int8 v10; // bl
  __int64 v11; // rcx
  CWin32ApplicationView *v12; // rdi
  __int64 (__fastcall *v13)(__int64); // rax
  struct Microsoft::WRL::Details::ModuleBase *v15; // rcx
  __int64 (__fastcall *v16)(__int64, int *, __int64 *); // rsi
  __int64 v17; // rcx
  int v18; // eax
  _QWORD *v19; // rbx
  __int64 (__fastcall *v20)(CWinRTApplicationView *, struct IImmersiveApplication **); // rax
  _QWORD *v21; // rbx
  int v22; // esi
  HWND v23; // rcx
  __int64 (__fastcall *v24)(CImmersiveApp *__hidden, HWND, int *); // rax
  _QWORD *v25; // rsi
  bool (__fastcall *v26)(_QWORD *, __int64, __int64); // r14
  CTaskWindowFinder *v27; // rbx
  _QWORD *v28; // rcx
  bool (__fastcall *v29)(CFrameApplicationPresentation *__hidden, HWND); // rax
  char v30; // al
  bool v31; // al
  CWin32ApplicationView *(__fastcall *v32)(CWin32ApplicationView *, char); // rax
  HWND v33; // [rsp+20h] [rbp-20h] BYREF
  char v34[8]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v35; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  BOOL v37; // [rsp+78h] [rbp+38h] BYREF
  CWin32ApplicationView *v38; // [rsp+80h] [rbp+40h] BYREF
  _QWORD *v39; // [rsp+88h] [rbp+48h] BYREF

  v2 = a2;
  v37 = 0;
  v38 = 0LL;
  v39 = 0LL;
  v4 = **(__int64 (__fastcall ***)(__int64, int *, __int64 *))a2;
  if ( (char *)v4 != (char *)CWin32ApplicationView::QueryInterface )
  {
    if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::QueryInterface )
    {
      v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>>(
             (__int64)a2,
             (int *)&GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
             (__int64 *)&v38);
    }
    else
    {
      v5 = v4((__int64)a2, (int *)&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (__int64 *)&v38);
    }
LABEL_4:
    if ( v5 >= 0 )
    {
      v2 = v38;
      goto LABEL_6;
    }
    v16 = **(__int64 (__fastcall ***)(__int64, int *, __int64 *))v2;
    v17 = (__int64)v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( v16 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::QueryInterface )
    {
      v18 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>>(
              (__int64)v2,
              (int *)&GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
              (__int64 *)&v39);
    }
    else
    {
      v18 = v16((__int64)v2, (int *)&GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, (__int64 *)&v39);
    }
    if ( v18 < 0 )
    {
      goto LABEL_38;
    }
    v33 = 0LL;
    v19 = v39;
    v20 = *(__int64 (__fastcall **)(CWinRTApplicationView *, struct IImmersiveApplication **))(*v39 + 24LL);
    if ( v20 == CWinRTApplicationView::GetApplication )
    {
      if ( !Microsoft::WRL::operator==<IImmersiveApplication>(v39 + 7, 0LL) )
      {
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v19 + 7);
        v21 = (_QWORD *)v19[7];
        v33 = (HWND)v21;
        v22 = 0;
        goto LABEL_34;
      }
      v22 = -2147019873;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        665LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
        (const char *)0x8007139FLL);
    }
    else
    {
      v22 = v20((CWinRTApplicationView *)v39, (struct IImmersiveApplication **)&v33);
    }
    v21 = v33;
LABEL_34:
    if ( v22 >= 0 )
    {
      v24 = *(__int64 (__fastcall **)(CImmersiveApp *__hidden, HWND, int *))(*v21 + 96LL);
      if ( v24 == CImmersiveApp::IsEqualByHwnd )
      {
        AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
        v25 = v21 + 3;
        v26 = *(bool (__fastcall **)(_QWORD *, __int64, __int64))(v21[3] + 296LL);
        v27 = CTaskWindowFinder::CTaskWindowFinder((CTaskWindowFinder *)v34, a1);
        if ( v26 == CImmersiveApp::MatchByWindow )
        {
          v31 = 1;
          if ( !CImmersiveApp::CImmersiveWindowCollection::ContainsWindow(
                  (CImmersiveApp::CImmersiveWindowCollection *)(v25 + 22),
                  v27) )
          {
            if ( !*(_QWORD *)v27
              || ((v28 = (_QWORD *)v25[40],
                   v29 = *(bool (__fastcall **)(CFrameApplicationPresentation *__hidden, HWND))(*v28 + 192LL),
                   v29 != CFrameApplicationPresentation::IsPresentationLayerWindow)
                ? (v30 = ((__int64 (*)(void))v29)())
                : (v30 = *(_QWORD *)v27 == v28[16]),
                  !v30) )
            {
              v31 = 0;
            }
          }
        }
        else
        {
          v31 = v26(v25, (__int64)v27, 2LL);
        }
        v37 = v31;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
        ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
      }
      else
      {
        v24((CImmersiveApp *)v21, a1, &v37);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        61LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\util.cpp",
        (const char *)(unsigned int)v22);
    }
    v23 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v23 + 16LL))(v23);
    }
    goto LABEL_38;
  }
  v38 = 0LL;
  if ( !operator==(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3) )
  {
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>>(
           (__int64)v2,
           (int *)&GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
           (__int64 *)&v38);
    goto LABEL_4;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::InternalAddRef((__int64)v2);
  v38 = v2;
LABEL_6:
  v33 = 0LL;
  v6 = *(__int64 (__fastcall **)(CWin32ApplicationView *, HWND *))(*(_QWORD *)v2 + 24LL);
  if ( v6 == CWin32ApplicationView::GetWindow )
  {
    v7 = (_QWORD **)*((_QWORD *)v2 + 8);
    v8 = (__int64 (__fastcall *)(CClassicWindowExternal *))(*v7)[3];
    if ( v8 == CClassicWindowExternal::GetWindow )
    {
      v8 = *(__int64 (__fastcall **)(CClassicWindowExternal *))(*v7[7] + 24LL);
    }
    v9 = (HWND)((__int64 (*)(void))v8)();
    goto LABEL_10;
  }
  if ( (int)v6(v2, &v33) < 0 )
  {
LABEL_38:
    if ( !v37 )
    {
      goto LABEL_11;
    }
    goto LABEL_41;
  }
  v9 = v33;
LABEL_10:
  if ( a1 != v9 )
  {
LABEL_11:
    v10 = 0;
    goto LABEL_12;
  }
  v37 = 1;
LABEL_41:
  v10 = 1;
LABEL_12:
  v11 = (__int64)v39;
  if ( v39 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    v13 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL);
    if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::Release )
    {
      if ( !(unsigned int)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::InternalRelease((__int64)v12) )
      {
        v32 = *(CWin32ApplicationView *(__fastcall **)(CWin32ApplicationView *, char))(*(_QWORD *)v12 + 528LL);
        if ( v32 == CWin32ApplicationView::`scalar deleting destructor' )
        {
          CWin32ApplicationView::~CWin32ApplicationView(v12);
          operator delete(v12, (const struct std::nothrow_t *)0x110);
        }
        else
        {
          v32(v12, 1);
        }
        v15 = Microsoft::WRL::Details::ModuleBase::module_;
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
        {
          goto LABEL_55;
        }
      }
    }
    else if ( v13 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::Release((__int64)v12);
    }
    else
    {
      v15 = v12;
      if ( v13 != Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IApplicationViewCollectionManagement,IApplicationViewCollection,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IApplicationViewCollectionTestHook,IApplicationViewSwitcher,IApplicationViewFlashingNotification,IWindowManagementConstraintsEvents,IImmersiveApplicationNotification,IEnterpriseIdChangeNotification,IApplicationViewStateControl>>::Release )
      {
LABEL_56:
        v13((__int64)v15);
        return v10;
      }
      if ( !(unsigned int)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IApplicationViewCollectionManagement,IApplicationViewCollection,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IApplicationViewCollectionTestHook,IApplicationViewSwitcher,IApplicationViewFlashingNotification,IWindowManagementConstraintsEvents,IImmersiveApplicationNotification,IEnterpriseIdChangeNotification,IApplicationViewStateControl>>::InternalRelease((__int64)v12) )
      {
        (*(void (__fastcall **)(__int64, __int64))(*((_QWORD *)v12 + 9) + 64LL))((__int64)v12 + 72, 1LL);
        v15 = Microsoft::WRL::Details::ModuleBase::module_;
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
        {
LABEL_55:
          v13 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL);
          goto LABEL_56;
        }
      }
    }
  }
  return v10;
}
