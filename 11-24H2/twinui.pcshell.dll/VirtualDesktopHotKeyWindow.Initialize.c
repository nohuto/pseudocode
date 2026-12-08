/*
 * XREFs of ?Initialize@VirtualDesktopHotKeyWindow@@QEAAJXZ
 * Callers:
 *     ?AnimateOperation2@VirtualDesktopSwitchAnimator@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchDirection@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ??$As@UIVirtualDesktopThumbnail@@@?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopThumbnail@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ??4?$ComPtr@UIWindowArrangementView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCurrentDesktopRemote@VirtualDesktopGestureWindow@@IEAAJPEAH@Z
 *     ?MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@IEAAJPEAUIDCompThumbnail@@AEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@PEAPEAU2@@Z
 *     ?RegisterWindow@VirtualDesktopGestureWindow@@IEAAJPEBG0@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall VirtualDesktopHotKeyWindow::Initialize(VirtualDesktopHotKeyWindow *this)
{
  int v2; // eax
  int v3; // ebx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, __int64, char *); // rbx
  char *v7; // rsi
  int v8; // eax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, _QWORD, __int64, GUID *, __int64 *); // rbx
  int v11; // ecx
  DWORD SysColor; // eax
  int v13; // eax
  __int64 v14; // rdx
  void *v15; // r8
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 *v19; // rcx
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, _QWORD, __int64, GUID *, char *); // rbx
  int v22; // eax
  int v23; // esi
  __int64 *v24; // rbx
  __int64 *v25; // r12
  int v26; // eax
  void *v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 *v30; // rcx
  int BackgroundThumbnail; // eax
  void *v32; // r8
  __int64 v33; // rdx
  int v34; // edi
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 *v37; // rcx
  __int64 v38; // rdi
  __int64 (__fastcall *v39)(__int64, _QWORD, _QWORD, __int128 *, int *); // rbx
  int v40; // eax
  __int64 v41; // rdx
  void *v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 *v45; // rcx
  int IsCurrentDesktopRemote; // eax
  __int64 v47; // rdx
  HMONITOR v48; // rdx
  HWND TrayWindowForMonitor; // r12
  __int64 v50; // rbx
  __int64 v51; // rsi
  __int64 (__fastcall *v52)(__int64, __int64, HWND, _QWORD, _QWORD, __int128 *, GUID *, __int64 *); // rdi
  int v53; // eax
  int v54; // edi
  unsigned __int64 v55; // r9
  __int64 v56; // rdx
  int v57; // eax
  void *v58; // r8
  __int64 v59; // rdx
  __int64 v60; // rdx
  __int64 *v61; // rcx
  int v62; // eax
  __int64 v63; // [rsp+58h] [rbp-79h] BYREF
  __int64 v64; // [rsp+60h] [rbp-71h] BYREF
  int v65[2]; // [rsp+68h] [rbp-69h] BYREF
  __int64 v66; // [rsp+70h] [rbp-61h] BYREF
  __int64 v67; // [rsp+78h] [rbp-59h] BYREF
  __int64 v68; // [rsp+80h] [rbp-51h] BYREF
  int v69; // [rsp+88h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v70; // [rsp+90h] [rbp-41h] BYREF
  VirtualDesktopHotKeyWindow *v71; // [rsp+A0h] [rbp-31h]
  char v72; // [rsp+A8h] [rbp-29h]
  tagRECT Rect; // [rsp+B0h] [rbp-21h] BYREF
  __int128 v74; // [rsp+C8h] [rbp-9h] BYREF
  __int64 v75; // [rsp+D8h] [rbp+7h]
  __int64 v76; // [rsp+E0h] [rbp+Fh]
  __int64 v77; // [rsp+E8h] [rbp+17h] BYREF
  int v78; // [rsp+F0h] [rbp+1Fh]
  int v79; // [rsp+F4h] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v2 = VirtualDesktopGestureWindow::RegisterWindow(
         this,
         L"VirtualDesktopHotkeySwitcher",
         L"Virtual desktop hotkey switching preview");
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      50LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v3;
  }
  v71 = this;
  v72 = 1;
  v64 = *((_QWORD *)this + 5);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v64);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(&v70, &v64, (__int64)&GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
  v5 = *((_QWORD *)this + 5);
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *))(*(_QWORD *)v5 + 56LL);
  v7 = (char *)this + 56;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  v8 = v6(v5, *((_QWORD *)this + 1), 1LL, (char *)this + 56);
  v3 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      59LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
      (const char *)(unsigned int)v8);
LABEL_13:
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v70);
    DestroyWindow(*((HWND *)this + 1));
    *((_QWORD *)this + 1) = 0LL;
    return (unsigned int)v3;
  }
  v77 = 0LL;
  v78 = *((_DWORD *)this + 48) - *((_DWORD *)this + 46);
  v79 = *((_DWORD *)this + 49) - *((_DWORD *)this + 47);
  v66 = 0LL;
  v9 = *(_QWORD *)v7;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, GUID *, __int64 *))(**(_QWORD **)v7 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
  v11 = *((_DWORD *)this + 49) - *((_DWORD *)this + 47);
  LODWORD(v64) = *((_DWORD *)this + 48) - *((_DWORD *)this + 46);
  HIDWORD(v64) = v11;
  SysColor = GetSysColor(1);
  v13 = v10(v9, *((_QWORD *)this + 20), SysColor, v64, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v66);
  v3 = v13;
  if ( v13 < 0 )
  {
    v14 = 64LL;
LABEL_10:
    v16 = (unsigned int)v13;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
      (const char *)v16);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
    goto LABEL_13;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v66 + 24LL))(v66, &v77, 0LL, 0LL);
  v3 = v13;
  if ( v13 < 0 )
  {
    v14 = 65LL;
    goto LABEL_10;
  }
  v3 = 0;
  v17 = *((_QWORD *)this + 17);
  if ( v17 != *((_QWORD *)this + 19)
    || (v3 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
               (__int64)this + 128,
               v17 + 1,
               v15),
        v3 >= 0) )
  {
    v18 = *((_QWORD *)this + 17);
    *((_QWORD *)this + 17) = v18 + 1;
    v19 = (__int64 *)(*((_QWORD *)this + 16) + 8 * v18);
    if ( !v19 )
    {
      goto LABEL_20;
    }
    *v19 = v66;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v19);
  }
  if ( v3 < 0 )
  {
    v16 = (unsigned int)v3;
    v14 = 66LL;
    goto LABEL_11;
  }
LABEL_20:
  v20 = *((_QWORD *)this + 7);
  v21 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, char *))(*(_QWORD *)v20 + 112LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
  v64 = 0x100000001LL;
  v13 = v21(v20, 0LL, 0x100000001LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, (char *)this + 160);
  v3 = v13;
  if ( v13 < 0 )
  {
    v14 = 67LL;
    goto LABEL_10;
  }
  v63 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
    BackgroundThumbnail = VirtualDesktopGestureWindow::MakeBackgroundThumbnail(
                            (LPARAM)this,
                            0LL,
                            (LPARAM)this + 128,
                            &v63);
    v3 = BackgroundThumbnail;
    if ( BackgroundThumbnail < 0 )
    {
      v33 = 83LL;
      goto LABEL_42;
    }
LABEL_38:
    BackgroundThumbnail = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v63 + 24LL))(
                            v63,
                            &v77,
                            0LL,
                            0LL);
    v3 = BackgroundThumbnail;
    if ( BackgroundThumbnail < 0 )
    {
      v33 = 85LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v33,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
        (const char *)(unsigned int)BackgroundThumbnail);
LABEL_69:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
      goto LABEL_12;
    }
    v34 = 0;
    v35 = *((_QWORD *)this + 17);
    if ( v35 != *((_QWORD *)this + 19)
      || (v34 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (__int64)this + 128,
                  v35 + 1,
                  v32),
          v34 >= 0) )
    {
      v36 = *((_QWORD *)this + 17);
      *((_QWORD *)this + 17) = v36 + 1;
      v37 = (__int64 *)(*((_QWORD *)this + 16) + 8 * v36);
      if ( !v37 )
      {
        goto LABEL_50;
      }
      *v37 = v63;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v37);
    }
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        86LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
        (const char *)(unsigned int)v34);
LABEL_49:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
      v3 = v34;
      goto LABEL_12;
    }
LABEL_50:
    *(_QWORD *)v65 = 0LL;
    v38 = *((_QWORD *)this + 7);
    v39 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, int *))(*(_QWORD *)v38 + 88LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v65);
    v74 = *(_OWORD *)((char *)this + 184);
    v40 = v39(v38, *((_QWORD *)this + 20), 0LL, &v74, v65);
    v3 = v40;
    if ( v40 < 0 )
    {
      v41 = 89LL;
LABEL_52:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v41,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
        (const char *)(unsigned int)v40);
LABEL_68:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v65);
      goto LABEL_69;
    }
    v40 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD))(**(_QWORD **)v65 + 24LL))(
            *(_QWORD *)v65,
            &v77,
            0LL,
            0LL);
    v3 = v40;
    if ( v40 < 0 )
    {
      v41 = 90LL;
      goto LABEL_52;
    }
    v34 = 0;
    v43 = *((_QWORD *)this + 17);
    if ( v43 != *((_QWORD *)this + 19)
      || (v34 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (__int64)this + 128,
                  v43 + 1,
                  v42),
          v34 >= 0) )
    {
      v44 = *((_QWORD *)this + 17);
      *((_QWORD *)this + 17) = v44 + 1;
      v45 = (__int64 *)(*((_QWORD *)this + 16) + 8 * v44);
      if ( !v45 )
      {
        goto LABEL_61;
      }
      *v45 = *(_QWORD *)v65;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v45);
    }
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        91LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
        (const char *)(unsigned int)v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v65);
      goto LABEL_49;
    }
LABEL_61:
    v68 = 0LL;
    IsCurrentDesktopRemote = Microsoft::WRL::ComPtr<IDCompThumbnail>::As<IVirtualDesktopThumbnail>(
                               (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v65,
                               &v68);
    v3 = IsCurrentDesktopRemote;
    if ( IsCurrentDesktopRemote < 0 )
    {
      v47 = 94LL;
LABEL_67:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v47,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
        (const char *)(unsigned int)IsCurrentDesktopRemote);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
      goto LABEL_68;
    }
    IsCurrentDesktopRemote = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v68 + 24LL))(
                               v68,
                               0LL,
                               0LL,
                               0LL,
                               0);
    v3 = IsCurrentDesktopRemote;
    if ( IsCurrentDesktopRemote < 0 )
    {
      v47 = 95LL;
      goto LABEL_67;
    }
    v69 = 0;
    IsCurrentDesktopRemote = VirtualDesktopGestureWindow::IsCurrentDesktopRemote(this, &v69);
    v3 = IsCurrentDesktopRemote;
    if ( IsCurrentDesktopRemote < 0 )
    {
      v47 = 99LL;
      goto LABEL_67;
    }
    if ( v69
      || (TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(*((TaskbarHelpers **)this + 25), v48)) == 0LL )
    {
LABEL_89:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v65);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
      DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v70);
      return 0LL;
    }
    v50 = 0LL;
    v64 = 0LL;
    if ( !*((_BYTE *)this + 222) )
    {
      Microsoft::WRL::ComPtr<IWindowArrangementView>::operator=(&v64, (_QWORD *)this + 20);
      v50 = v64;
    }
    Rect = 0LL;
    GetWindowRect(TrayWindowForMonitor, &Rect);
    MapWindowPoints(0LL, *((HWND *)this + 1), (LPPOINT)&Rect, 2u);
    *(_QWORD *)&v74 = 0LL;
    DWORD2(v74) = Rect.right - Rect.left;
    HIDWORD(v74) = Rect.bottom - Rect.top;
    v67 = 0LL;
    v51 = *((_QWORD *)this + 7);
    v52 = *(__int64 (__fastcall **)(__int64, __int64, HWND, _QWORD, _QWORD, __int128 *, GUID *, __int64 *))(*(_QWORD *)v51 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
    v53 = v52(v51, v50, TrayWindowForMonitor, 0LL, 0LL, &v74, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v67);
    v54 = v53;
    if ( v53 < 0 )
    {
      v55 = (unsigned int)v53;
      v56 = 125LL;
LABEL_84:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v56,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
        (const char *)v55);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v65);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
      DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v70);
      DestroyWindow(*((HWND *)this + 1));
      *((_QWORD *)this + 1) = 0LL;
      return (unsigned int)v54;
    }
    v57 = (*(__int64 (__fastcall **)(__int64, tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v67 + 24LL))(v67, &Rect, 0LL, 0LL);
    v54 = v57;
    if ( v57 < 0 )
    {
      v55 = (unsigned int)v57;
      v56 = 126LL;
      goto LABEL_84;
    }
    v54 = 0;
    v59 = *((_QWORD *)this + 17);
    if ( v59 != *((_QWORD *)this + 19)
      || (v54 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (__int64)this + 128,
                  v59 + 1,
                  v58),
          v54 >= 0) )
    {
      v60 = *((_QWORD *)this + 17);
      *((_QWORD *)this + 17) = v60 + 1;
      v61 = (__int64 *)(*((_QWORD *)this + 16) + 8 * v60);
      if ( !v61 )
      {
LABEL_85:
        if ( !*((_BYTE *)this + 222) )
        {
          v62 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v67 + 168LL))(v67);
          if ( v62 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              134LL,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
              (const char *)(unsigned int)v62);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
        goto LABEL_89;
      }
      *v61 = v67;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v61);
    }
    if ( v54 < 0 )
    {
      v55 = (unsigned int)v54;
      v56 = 127LL;
      goto LABEL_84;
    }
    goto LABEL_85;
  }
  v74 = 0uLL;
  v75 = 0LL;
  v76 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
  v22 = VirtualDesktopGestureWindow::MakeBackgroundThumbnail((LPARAM)this, 0LL, (LPARAM)&v74, &v63);
  v23 = v22;
  if ( v22 >= 0 )
  {
    v24 = (__int64 *)v74;
    v25 = (__int64 *)(v74 + 8LL * *((_QWORD *)&v74 + 1));
    while ( 1 )
    {
      if ( v24 == v25 )
      {
        CTSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>>::RemoveAll((__int64)&v74);
        goto LABEL_38;
      }
      v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v24 + 168LL))(*v24);
      if ( v26 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          77LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
          (const char *)(unsigned int)v26);
      }
      v23 = 0;
      v28 = *((_QWORD *)this + 17);
      if ( v28 != *((_QWORD *)this + 19)
        || (v23 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                    (__int64)this + 128,
                    v28 + 1,
                    v27),
            v23 >= 0) )
      {
        v29 = *((_QWORD *)this + 17);
        *((_QWORD *)this + 17) = v29 + 1;
        v30 = (__int64 *)(*((_QWORD *)this + 16) + 8 * v29);
        if ( !v30 )
        {
          goto LABEL_34;
        }
        *v30 = *v24;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v30);
      }
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          78LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
          (const char *)(unsigned int)v23);
        goto LABEL_36;
      }
LABEL_34:
      ++v24;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    73LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeywindow.cpp",
    (const char *)(unsigned int)v22);
LABEL_36:
  CTSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>>::RemoveAll((__int64)&v74);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v70);
  DestroyWindow(*((HWND *)this + 1));
  *((_QWORD *)this + 1) = 0LL;
  return (unsigned int)v23;
}
