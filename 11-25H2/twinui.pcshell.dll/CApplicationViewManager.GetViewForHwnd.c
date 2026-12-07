/*
 * XREFs of ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 * Callers:
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?ActiveZBandChangedForMonitor@FullScreenPositioner@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 *     ?EnumerateOwnershipTree@CWin32ApplicationView@@UEAAJPEAPEAUIObjectArray@@@Z
 *     ?GetAppIdForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@_K@Z
 *     ?GetOwnerAppView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z
 *     ?GetRootSwitchableOwner@CWin32ApplicationView@@UEAAJPEAPEAUIApplicationView@@@Z
 *     ?GetWindowDesktopId@VirtualDesktopsApi@@UEAAJPEAUHWND__@@PEAU_GUID@@@Z
 *     ?OnShellHookMessage@AppViewDataSourceAdapterBase@@UEAAJ_K_J@Z
 *     ?TryGetLastActiveTimestampForWindow@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@QEAA?AV?$time_point@Uclock@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@chrono@std@@UWindowId@WindowManagement@ApplicationModel@567@@Z
 *     ?WindowEnterpriseIdChanged@CApplicationViewManager@@UEAAJPEAUHWND__@@@Z
 *     ?WindowShowEnterpriseIndicatorChanged@CApplicationViewManager@@UEAAJPEAUHWND__@@@Z
 *     _lambda_4963465e0f00482d68929271c70599ba_::operator()
 *     _lambda_a6aded1539f40bd962842cbb2a59c971_::operator()
 *     _lambda_c3358bb5e25c1ae9cd6363a05816a228_::operator()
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

// Hidden C++ exception states: #wind=11
__int64 __fastcall CApplicationViewManager::GetViewForHwnd(RTL_SRWLOCK *this, HWND a2, struct IApplicationView **a3)
{
  RTL_SRWLOCK *v6; // rdi
  CWin32ApplicationView **Ptr; // r15
  CWin32ApplicationView **v8; // r12
  CWin32ApplicationView *v9; // rbx
  __int64 (__fastcall *v10)(__int64, int *, __int64 *); // rax
  int v11; // eax
  __int64 (__fastcall *v12)(CWin32ApplicationView *, HWND *); // rax
  _QWORD **v13; // rcx
  __int64 (__fastcall *v14)(CClassicWindowExternal *); // rax
  HWND v15; // rax
  char v16; // si
  __int64 v17; // rcx
  CWin32ApplicationView *v18; // rbx
  __int64 (__fastcall *v19)(__int64); // rax
  struct Microsoft::WRL::Details::ModuleBase *v20; // rcx
  __int64 (__fastcall *v21)(__int64, int *, __int64 *); // rsi
  __int64 v22; // rcx
  int v23; // eax
  _QWORD *v24; // rbx
  __int64 (__fastcall *v25)(CWinRTApplicationView *, struct IImmersiveApplication **); // rax
  _QWORD *v26; // rbx
  int v27; // eax
  _QWORD *v28; // rcx
  struct IApplicationView *v29; // r14
  unsigned int v30; // ebx
  CWin32ApplicationView *v32; // rbx
  __int64 (__fastcall *v33)(CImmersiveApp *__hidden, HWND, int *); // rax
  _QWORD *v34; // rsi
  __int64 (__fastcall *v35)(_QWORD *, CTaskWindowFinder *, __int64); // r14
  CTaskWindowFinder *v36; // rbx
  _QWORD *v37; // rcx
  bool (__fastcall *v38)(CFrameApplicationPresentation *__hidden, HWND); // rax
  char v39; // al
  char v40; // al
  void *(__fastcall *v41)(CWin32ApplicationView *__hidden, unsigned int); // rax
  _QWORD *v42; // [rsp+20h] [rbp-40h] BYREF
  _QWORD *v43; // [rsp+28h] [rbp-38h] BYREF
  HWND v44; // [rsp+30h] [rbp-30h] BYREF
  struct IApplicationView *v45; // [rsp+38h] [rbp-28h]
  RTL_SRWLOCK *v46; // [rsp+40h] [rbp-20h]
  char v47[8]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v48; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  BOOL v50; // [rsp+A0h] [rbp+40h] BYREF
  struct IApplicationView **v51; // [rsp+B0h] [rbp+50h]
  CWin32ApplicationView *v52; // [rsp+B8h] [rbp+58h] BYREF

  v51 = a3;
  v6 = this + 49;
  v46 = this + 49;
  AcquireSRWLockShared(this + 49);
  *a3 = 0LL;
  v45 = 0LL;
  Ptr = (CWin32ApplicationView **)this[50].Ptr;
  v8 = &Ptr[(__int64)this[51].Ptr];
  while ( 1 )
  {
    if ( Ptr == v8 )
    {
      goto LABEL_44;
    }
    v9 = *Ptr;
    v50 = 0;
    v52 = 0LL;
    v42 = 0LL;
    v10 = **(__int64 (__fastcall ***)(__int64, int *, __int64 *))v9;
    if ( (char *)v10 != (char *)CWin32ApplicationView::QueryInterface )
    {
      if ( v10 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::QueryInterface )
      {
        v11 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>>(
                (__int64)v9,
                (int *)&GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
                (__int64 *)&v52);
      }
      else
      {
        v11 = v10((__int64)v9, (int *)&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (__int64 *)&v52);
      }
LABEL_6:
      if ( v11 >= 0 )
      {
        v9 = v52;
        goto LABEL_8;
      }
      v21 = **(__int64 (__fastcall ***)(__int64, int *, __int64 *))v9;
      v22 = (__int64)v42;
      if ( v42 )
      {
        v42 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      if ( v21 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::QueryInterface )
      {
        v23 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>>(
                (__int64)v9,
                (int *)&GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
                (__int64 *)&v42);
      }
      else
      {
        v23 = v21((__int64)v9, (int *)&GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, (__int64 *)&v42);
      }
      if ( v23 < 0 )
      {
LABEL_42:
        if ( !v50 )
        {
          goto LABEL_14;
        }
        goto LABEL_51;
      }
      v43 = 0LL;
      v24 = v42;
      v25 = *(__int64 (__fastcall **)(CWinRTApplicationView *, struct IImmersiveApplication **))(*v42 + 24LL);
      if ( v25 == CWinRTApplicationView::GetApplication )
      {
        if ( !Microsoft::WRL::operator==<IImmersiveApplication>(v42 + 7, 0LL) )
        {
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v24 + 7);
          v26 = (_QWORD *)v24[7];
          v43 = v26;
          v27 = 0;
          goto LABEL_38;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          665LL,
          (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
          (const char *)0x8007139FLL);
        v27 = -2147019873;
      }
      else
      {
        v27 = v25((CWinRTApplicationView *)v42, (struct IImmersiveApplication **)&v43);
      }
      v26 = v43;
LABEL_38:
      if ( v27 >= 0 )
      {
        v33 = *(__int64 (__fastcall **)(CImmersiveApp *__hidden, HWND, int *))(*v26 + 96LL);
        if ( v33 == CImmersiveApp::IsEqualByHwnd )
        {
          AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
          v34 = v26 + 3;
          v35 = *(__int64 (__fastcall **)(_QWORD *, CTaskWindowFinder *, __int64))(v26[3] + 296LL);
          v36 = CTaskWindowFinder::CTaskWindowFinder((CTaskWindowFinder *)v47, a2);
          if ( (char *)v35 == (char *)&CImmersiveApp::MatchByWindow )
          {
            v40 = 1;
            if ( !CImmersiveApp::CImmersiveWindowCollection::ContainsWindow(
                    (CImmersiveApp::CImmersiveWindowCollection *)(v34 + 22),
                    v36) )
            {
              if ( !*(_QWORD *)v36
                || ((v37 = (_QWORD *)v34[40],
                     v38 = *(bool (__fastcall **)(CFrameApplicationPresentation *__hidden, HWND))(*v37 + 192LL),
                     v38 != CFrameApplicationPresentation::IsPresentationLayerWindow)
                  ? (v39 = ((__int64 (*)(void))v38)())
                  : (v39 = *(_QWORD *)v36 == v37[16]),
                    !v39) )
              {
                v40 = 0;
              }
            }
          }
          else
          {
            v40 = v35(v34, v36, 2LL);
          }
          v50 = v40 != 0;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
          ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
        }
        else
        {
          v33((CImmersiveApp *)v26, a2, &v50);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          61LL,
          (__int64)"pcshell\\twinui\\appviewmanager\\lib\\util.cpp",
          (const char *)(unsigned int)v27);
      }
      v28 = v43;
      if ( v43 )
      {
        v43 = 0LL;
        (*(void (__fastcall **)(_QWORD *))(*v28 + 16LL))(v28);
      }
      goto LABEL_42;
    }
    v52 = 0LL;
    if ( !operator==(&GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3) )
    {
      v11 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>>(
              (__int64)v9,
              (int *)&GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
              (__int64 *)&v52);
      goto LABEL_6;
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::InternalAddRef((__int64)v9);
    v52 = v9;
LABEL_8:
    v44 = 0LL;
    v12 = *(__int64 (__fastcall **)(CWin32ApplicationView *, HWND *))(*(_QWORD *)v9 + 24LL);
    if ( v12 == CWin32ApplicationView::GetWindow )
    {
      v13 = (_QWORD **)*((_QWORD *)v9 + 8);
      v14 = (__int64 (__fastcall *)(CClassicWindowExternal *))(*v13)[3];
      if ( v14 == CClassicWindowExternal::GetWindow )
      {
        v14 = *(__int64 (__fastcall **)(CClassicWindowExternal *))(*v13[7] + 24LL);
      }
      v15 = (HWND)((__int64 (*)(void))v14)();
      v44 = v15;
    }
    else
    {
      if ( (int)v12(v9, &v44) < 0 )
      {
        goto LABEL_42;
      }
      v15 = v44;
    }
    if ( a2 != v15 )
    {
      v50 = 0;
LABEL_14:
      v16 = 0;
      goto LABEL_15;
    }
    v50 = 1;
LABEL_51:
    v16 = 1;
LABEL_15:
    v17 = (__int64)v42;
    if ( v42 )
    {
      v42 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v18 = v52;
    if ( v52 )
    {
      v52 = 0LL;
      v19 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL);
      if ( (char *)v19 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::Release )
      {
        if ( !(unsigned int)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::InternalRelease((__int64)v18) )
        {
          v41 = *(void *(__fastcall **)(CWin32ApplicationView *__hidden, unsigned int))(*(_QWORD *)v18 + 528LL);
          if ( v41 == CWin32ApplicationView::`scalar deleting destructor' )
          {
            CWin32ApplicationView::~CWin32ApplicationView(v18);
            operator delete(v18, (const struct std::nothrow_t *)0x110);
          }
          else
          {
            v41(v18, 1u);
          }
          v20 = Microsoft::WRL::Details::ModuleBase::module_;
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
          {
LABEL_67:
            v19 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL);
LABEL_68:
            v19((__int64)v20);
          }
        }
      }
      else
      {
        if ( v19 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::Release((__int64)v18);
          goto LABEL_20;
        }
        v20 = v18;
        if ( (char *)v19 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IApplicationViewCollectionManagement,IApplicationViewCollection,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IApplicationViewCollectionTestHook,IApplicationViewSwitcher,IApplicationViewFlashingNotification,IWindowManagementConstraintsEvents,IImmersiveApplicationNotification,IEnterpriseIdChangeNotification,IApplicationViewStateControl>>::Release )
        {
          goto LABEL_68;
        }
        if ( !(unsigned int)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IApplicationViewCollectionManagement,IApplicationViewCollection,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IApplicationViewCollectionTestHook,IApplicationViewSwitcher,IApplicationViewFlashingNotification,IWindowManagementConstraintsEvents,IImmersiveApplicationNotification,IEnterpriseIdChangeNotification,IApplicationViewStateControl>>::InternalRelease((__int64)v18) )
        {
          (*(void (__fastcall **)(__int64, __int64))(*((_QWORD *)v18 + 9) + 64LL))((__int64)v18 + 72, 1LL);
          v20 = Microsoft::WRL::Details::ModuleBase::module_;
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
          {
            goto LABEL_67;
          }
        }
      }
    }
LABEL_20:
    if ( v16 )
    {
      break;
    }
    ++Ptr;
  }
  v32 = *Ptr;
  if ( !*Ptr )
  {
LABEL_44:
    v29 = v45;
    goto LABEL_45;
  }
  (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v32 + 8LL))(*Ptr);
  v29 = v32;
LABEL_45:
  *v51 = v29;
  v30 = -2147319765;
  if ( v29 )
  {
    v30 = 0;
  }
  if ( v6 )
  {
    ReleaseSRWLockShared(v6);
  }
  return v30;
}
