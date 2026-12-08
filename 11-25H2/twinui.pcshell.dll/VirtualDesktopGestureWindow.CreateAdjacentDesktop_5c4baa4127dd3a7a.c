/*
 * XREFs of ?CreateAdjacentDesktop@VirtualDesktopGestureWindow@@IEAAJPEA_NIUtagRECT@@@Z
 * Callers:
 *     ?CreateAdjacentDesktop@VirtualDesktopGestureWindow@@QEAAJPEA_NIH@Z
 * Callees:
 *     ??$As@UIVirtualDesktopThumbnail@@@?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopThumbnail@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$VirtualDesktopSwitchThumbnailCacheQueryFailed@AEAJAEAKJJ@VirtualDesktopTelemetry@VirtualDesktop@@SAXAEAJAEAK$$QEAJ2@Z
 *     ??1?$CCoSimpleArray@UENUMERATED_WINDOW@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UENUMERATED_WINDOW@@@@@@QEAA@XZ
 *     ??1?$shared_ptr@VUwpAppEngagementPackageInfo@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z
 *     ??4?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@QEAAAEAV012@PEAVVirtualDesktopGestureWindow@@@Z
 *     ??_GGetTrayBitmapCallbackData@VirtualDesktopGestureWindow@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetFilterForDesktop@VirtualDesktopGestureWindow@@IEAAJPEAUIVirtualDesktop@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@1@Z
 *     ?GetScaleFactor@VirtualDesktopGestureWindow@@QEAAIXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAdjacentDesktopRemote@VirtualDesktopGestureWindow@@IEAAJPEAHPEAUIVirtualDesktop@@@Z
 *     ?MakeBackgroundThumbnail@VirtualDesktopGestureWindow@@IEAAJPEAUIDCompThumbnail@@AEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@PEAPEAU2@@Z
 *     ?MakeBackgroundThumbnailFromThumbnailCache@VirtualDesktopGestureWindow@@IEAAJPEAUIDCompThumbnail@@PEAUIVirtualDesktop@@PEAUHSTRING__@@UtagRECT@@PEAPEAU2@@Z
 *     ?MakeBackgroundThumbnailFromWallpaperPathAsync@VirtualDesktopGestureWindow@@IEAAJPEAUIDCompThumbnail@@UtagRECT@@V?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@I0@Z
 *     ?put@?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VDSkipFullRes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDropShadowEffect@VirtualDesktopGestureWindow@@IEAAJPEAUIDCompThumbnail@@AEBUCRect@Geometry@@@Z
 *     ?ShowAndAnimateCustomWallpapers@VirtualDesktopGestureWindow@@IEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall VirtualDesktopGestureWindow::CreateAdjacentDesktop(
        VirtualDesktopGestureWindow *this,
        bool *a2,
        unsigned int a3,
        struct tagRECT *a4)
{
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64 *); // rbx
  int v9; // eax
  int LastError; // ebx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64, _QWORD, struct IVirtualDesktop **); // rbx
  int v13; // eax
  __int64 v14; // r14
  _QWORD *v15; // r14
  VirtualDesktopGestureWindow *left; // rcx
  LONG top; // edx
  LONG right; // r8d
  LONG bottom; // r9d
  int *v20; // r12
  int ScaleFactor; // r12d
  VirtualDesktopGestureWindow *v22; // rcx
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, _QWORD, _QWORD, GUID *, struct IDCompThumbnail **); // rbx
  int v25; // eax
  __int64 v26; // rdx
  unsigned __int64 v27; // r9
  __int64 *v28; // rcx
  void *v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 *v32; // rcx
  __int64 v33; // rdi
  __int64 (__fastcall *v34)(__int64, struct IDCompThumbnail *, _QWORD, _QWORD, GUID *, __int64 *); // rbx
  int v35; // eax
  __int64 v36; // rdx
  unsigned __int64 v37; // r9
  __int64 v38; // rdx
  void *v39; // r8
  int v40; // edi
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 *v43; // rcx
  __int64 v44; // rdi
  __int64 (__fastcall *v45)(__int64, struct IDCompThumbnail *, _QWORD, GUID *, struct IDCompThumbnail **); // rbx
  void *v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 *v49; // rcx
  struct IVirtualDesktop *v50; // rbx
  __int64 (__fastcall *v51)(struct IVirtualDesktop *, __int64); // rdi
  __int64 v52; // rax
  int BackgroundThumbnail; // eax
  __int64 v54; // rdx
  VirtualDesktopGestureWindow *v55; // rcx
  HSTRING *v56; // rbx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // r8
  __int64 v60; // r9
  struct IDCompThumbnail *v61; // rcx
  int BackgroundThumbnailFromWallpaperPathAsync; // eax
  wil::details::in1diag3 *v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // r8
  __int64 v68; // r9
  struct IDCompThumbnail *v69; // rcx
  __int64 *v70; // rdi
  __int64 v71; // rbx
  int v72; // eax
  __int64 v73; // rdx
  int FilterForDesktop; // eax
  int v75; // eax
  __int64 v76; // rdx
  __int64 v77; // r9
  void *v78; // r8
  __int64 v79; // rdx
  __int64 v80; // rdx
  __int64 *v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rdx
  __int64 *v84; // rcx
  HWND WindowW; // rdi
  _QWORD *v86; // rax
  WPARAM v87; // rbx
  __int64 *v88; // rcx
  const char *v89; // r9
  struct IDCompThumbnail *v91; // [rsp+48h] [rbp-C0h] BYREF
  struct IVirtualDesktop *v92; // [rsp+50h] [rbp-B8h] BYREF
  struct IDCompThumbnail *v93; // [rsp+58h] [rbp-B0h] BYREF
  struct IDCompThumbnail *v94; // [rsp+60h] [rbp-A8h] BYREF
  int v95[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v96; // [rsp+70h] [rbp-98h] BYREF
  int v97[4]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v98; // [rsp+88h] [rbp-80h] BYREF
  __int64 v99; // [rsp+98h] [rbp-70h] BYREF
  int v100; // [rsp+A0h] [rbp-68h] BYREF
  int BackgroundThumbnailFromThumbnailCache; // [rsp+A4h] [rbp-64h] BYREF
  int v102[4]; // [rsp+A8h] [rbp-60h] BYREF
  struct tagRECT v103; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v104; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v105; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v106; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v107; // [rsp+E8h] [rbp-20h]
  __int64 v108; // [rsp+F0h] [rbp-18h]
  __int64 v109; // [rsp+F8h] [rbp-10h]
  __int64 v110; // [rsp+100h] [rbp-8h] BYREF
  __int64 v111; // [rsp+108h] [rbp+0h]
  __int64 v112; // [rsp+110h] [rbp+8h]
  __int64 v113; // [rsp+118h] [rbp+10h]
  bool *v114; // [rsp+120h] [rbp+18h]
  tagRECT rc; // [rsp+128h] [rbp+20h] BYREF
  struct tagRECT v116; // [rsp+138h] [rbp+30h] BYREF
  _DWORD v117[4]; // [rsp+148h] [rbp+40h] BYREF
  _DWORD v118[4]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v114 = a2;
  *a2 = 0;
  *((_DWORD *)this + 76) = a3;
  v105 = 0LL;
  v100 = 0;
  v7 = *((_QWORD *)this + 4);
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v105);
  v9 = v8(v7, &v105);
  LastError = v9;
  if ( v9 >= 0 )
  {
    v92 = 0LL;
    v11 = *((_QWORD *)this + 4);
    v12 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct IVirtualDesktop **))(*(_QWORD *)v11 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v92);
    v13 = v12(v11, v105, a3, &v92);
    LastError = v13;
    if ( v13 < 0 )
    {
      if ( v13 != -2147316575 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          754LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v13);
        goto LABEL_13;
      }
      goto LABEL_131;
    }
    v14 = 64LL;
    if ( a3 != 3 )
    {
      v14 = 96LL;
    }
    v15 = (_QWORD *)((char *)this + v14);
    left = (VirtualDesktopGestureWindow *)(unsigned int)a4->left;
    top = a4->top;
    right = a4->right;
    bottom = a4->bottom;
    *(_QWORD *)&v116.left = 0LL;
    v116.right = right - (_DWORD)left;
    v116.bottom = bottom - top;
    v91 = 0LL;
    v20 = (int *)((char *)this + 228);
    if ( *((_DWORD *)this + 57) != 2 )
    {
LABEL_53:
      v93 = 0LL;
      v98 = 0LL;
      v50 = v92;
      v51 = *(__int64 (__fastcall **)(struct IVirtualDesktop *, __int64))(*(_QWORD *)v92 + 48LL);
      v52 = wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>>::put(&v98);
      BackgroundThumbnail = v51(v50, v52);
      LastError = BackgroundThumbnail;
      if ( BackgroundThumbnail < 0 )
      {
        v54 = 624LL;
LABEL_55:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v54,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)BackgroundThumbnail);
LABEL_56:
        std::shared_ptr<UwpAppEngagementPackageInfo>::~shared_ptr<UwpAppEngagementPackageInfo>((__int64)&v98);
        v28 = (__int64 *)&v93;
        goto LABEL_12;
      }
      VirtualDesktopGestureWindow::IsAdjacentDesktopRemote(this, &v100, v92);
      v56 = (HSTRING *)v98;
      if ( *((_DWORD *)this + 57) == 5
        && VirtualDesktopGestureWindow::ShowAndAnimateCustomWallpapers(v55)
        && v56
        && *v56
        && !v100 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_VDSkipFullRes>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VDSkipFullRes>::GetImpl'::`2'::impl,
          1u,
          v57,
          v58);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v93);
        v103 = *a4;
        BackgroundThumbnailFromThumbnailCache = VirtualDesktopGestureWindow::MakeBackgroundThumbnailFromThumbnailCache(
                                                  this,
                                                  *((struct IDCompThumbnail **)this + 20),
                                                  (__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, __int64 *))v92,
                                                  *v56,
                                                  &v103,
                                                  &v93);
        if ( BackgroundThumbnailFromThumbnailCache < 0 )
        {
          v102[0] = *((_DWORD *)this + 49) - *((_DWORD *)this + 47);
          v97[0] = *((_DWORD *)this + 48) - *((_DWORD *)this + 46);
          VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchThumbnailCacheQueryFailed<long &,unsigned long &,long,long>(
            &BackgroundThumbnailFromThumbnailCache,
            v20,
            v97,
            v102);
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_VDSkipFullRes>::ReportUsage(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VDSkipFullRes>::GetImpl'::`2'::impl,
            1u,
            v59,
            v60);
          v61 = v93;
          v104 = 0LL;
          if ( *((_QWORD *)&v98 + 1) )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v98 + 1) + 8LL));
          }
          v104 = v98;
          v103 = *a4;
          BackgroundThumbnailFromWallpaperPathAsync = VirtualDesktopGestureWindow::MakeBackgroundThumbnailFromWallpaperPathAsync(
                                                        (__int64)this,
                                                        *((_QWORD *)this + 20),
                                                        &v103,
                                                        &v104,
                                                        a3,
                                                        (__int64)v61);
          v63 = retaddr;
          if ( BackgroundThumbnailFromWallpaperPathAsync < 0 )
          {
            v64 = 651LL;
LABEL_67:
            wil::details::in1diag3::_Log_Hr(
              v63,
              v64,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
              (const char *)(unsigned int)BackgroundThumbnailFromWallpaperPathAsync);
          }
        }
      }
      else if ( *((_DWORD *)this + 57) == 2 )
      {
        if ( VirtualDesktopGestureWindow::ShowAndAnimateCustomWallpapers(v55) && v56 && *v56 && !v100 )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_VDSkipFullRes>::ReportUsage(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VDSkipFullRes>::GetImpl'::`2'::impl,
            1u,
            v65,
            v66);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v93);
          v103 = v116;
          BackgroundThumbnailFromThumbnailCache = VirtualDesktopGestureWindow::MakeBackgroundThumbnailFromThumbnailCache(
                                                    this,
                                                    v91,
                                                    (__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, __int64 *))v92,
                                                    *v56,
                                                    &v103,
                                                    &v93);
          if ( BackgroundThumbnailFromThumbnailCache < 0 )
          {
            v97[0] = *((_DWORD *)this + 49) - *((_DWORD *)this + 47);
            v102[0] = *((_DWORD *)this + 48) - *((_DWORD *)this + 46);
            VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchThumbnailCacheQueryFailed<long &,unsigned long &,long,long>(
              &BackgroundThumbnailFromThumbnailCache,
              v20,
              v102,
              v97);
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_VDSkipFullRes>::ReportUsage(
              (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VDSkipFullRes>::GetImpl'::`2'::impl,
              1u,
              v67,
              v68);
            v69 = v93;
            v104 = 0LL;
            if ( *((_QWORD *)&v98 + 1) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v98 + 1) + 8LL));
            }
            v104 = v98;
            v103 = v116;
            BackgroundThumbnailFromWallpaperPathAsync = VirtualDesktopGestureWindow::MakeBackgroundThumbnailFromWallpaperPathAsync(
                                                          (__int64)this,
                                                          (__int64)v91,
                                                          &v103,
                                                          &v104,
                                                          a3,
                                                          (__int64)v69);
            v63 = retaddr;
            if ( BackgroundThumbnailFromWallpaperPathAsync < 0 )
            {
              v64 = 679LL;
              goto LABEL_67;
            }
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v93);
          BackgroundThumbnail = VirtualDesktopGestureWindow::MakeBackgroundThumbnail(
                                  (LPARAM)this,
                                  (__int64)v91,
                                  (LPARAM)v15,
                                  &v93);
          LastError = BackgroundThumbnail;
          if ( BackgroundThumbnail < 0 )
          {
            v54 = 685LL;
            goto LABEL_55;
          }
          BackgroundThumbnail = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, struct tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v93 + 24LL))(
                                  v93,
                                  &v116,
                                  0LL,
                                  0LL);
          LastError = BackgroundThumbnail;
          if ( BackgroundThumbnail < 0 )
          {
            v54 = 686LL;
            goto LABEL_55;
          }
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v93);
        BackgroundThumbnail = VirtualDesktopGestureWindow::MakeBackgroundThumbnail(
                                (LPARAM)this,
                                *((_QWORD *)this + 20),
                                (LPARAM)v15,
                                &v93);
        LastError = BackgroundThumbnail;
        if ( BackgroundThumbnail < 0 )
        {
          v54 = 691LL;
          goto LABEL_55;
        }
        BackgroundThumbnail = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, struct tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v93 + 24LL))(
                                v93,
                                a4,
                                0LL,
                                0LL);
        LastError = BackgroundThumbnail;
        if ( BackgroundThumbnail < 0 )
        {
          v54 = 692LL;
          goto LABEL_55;
        }
      }
      *(_QWORD *)v95 = 0LL;
      v70 = (__int64 *)*((_QWORD *)this + 7);
      v71 = *v70;
      if ( *((_DWORD *)this + 57) == 2 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v95);
        v103 = *(struct tagRECT *)((char *)this + 184);
        v72 = (*(__int64 (__fastcall **)(__int64 *, struct IDCompThumbnail *, _QWORD, struct tagRECT *, int *))(v71 + 88))(
                v70,
                v91,
                0LL,
                &v103,
                v95);
        LastError = v72;
        if ( v72 < 0 )
        {
          v73 = 698LL;
LABEL_89:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v73,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            (const char *)(unsigned int)v72);
LABEL_90:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v95);
          goto LABEL_56;
        }
        v72 = (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *, _QWORD, _QWORD))(**(_QWORD **)v95 + 24LL))(
                *(_QWORD *)v95,
                &v116,
                0LL,
                0LL);
        LastError = v72;
        if ( v72 < 0 )
        {
          v73 = 699LL;
          goto LABEL_89;
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v95);
        v103 = *(struct tagRECT *)((char *)this + 184);
        v72 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, struct tagRECT *, int *))(v71 + 88))(
                v70,
                *((_QWORD *)this + 20),
                0LL,
                &v103,
                v95);
        LastError = v72;
        if ( v72 < 0 )
        {
          v73 = 703LL;
          goto LABEL_89;
        }
        v72 = (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *, _QWORD, _QWORD))(**(_QWORD **)v95 + 24LL))(
                *(_QWORD *)v95,
                a4,
                0LL,
                0LL);
        LastError = v72;
        if ( v72 < 0 )
        {
          v73 = 704LL;
          goto LABEL_89;
        }
      }
      v110 = 0LL;
      v111 = 0LL;
      v112 = 0LL;
      v113 = 0LL;
      v106 = 0LL;
      v107 = 0LL;
      v108 = 0LL;
      v109 = 0LL;
      FilterForDesktop = VirtualDesktopGestureWindow::GetFilterForDesktop((__int64)this, (__int64)v92, &v110, &v106);
      LastError = FilterForDesktop;
      if ( FilterForDesktop < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          709LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)FilterForDesktop);
LABEL_99:
        CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>::~CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>((__int64)&v106);
        CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>::~CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>((__int64)&v110);
        goto LABEL_90;
      }
      v99 = 0LL;
      v75 = Microsoft::WRL::ComPtr<IDCompThumbnail>::As<IVirtualDesktopThumbnail>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v95,
              &v99);
      LastError = v75;
      if ( v75 < 0 )
      {
        v76 = 712LL;
LABEL_102:
        v77 = (unsigned int)v75;
LABEL_103:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v76,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)v77);
LABEL_104:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v99);
        goto LABEL_99;
      }
      v75 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, _DWORD))(*(_QWORD *)v99 + 24LL))(
              v99,
              v110,
              (unsigned int)v111,
              v106,
              v107);
      LastError = v75;
      if ( v75 < 0 )
      {
        v76 = 717LL;
        goto LABEL_102;
      }
      LastError = 0;
      v79 = v15[1];
      if ( v79 != v15[3]
        || (LastError = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                          (__int64)v15,
                          v79 + 1,
                          v78),
            LastError >= 0) )
      {
        v80 = v15[1];
        v15[1] = v80 + 1;
        v81 = (__int64 *)(*v15 + 8 * v80);
        if ( !v81 )
        {
          goto LABEL_113;
        }
        *v81 = (__int64)v93;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v81);
      }
      if ( LastError < 0 )
      {
        v77 = (unsigned int)LastError;
        v76 = 719LL;
        goto LABEL_103;
      }
LABEL_113:
      LastError = 0;
      v82 = v15[1];
      if ( v82 != v15[3]
        || (LastError = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                          (__int64)v15,
                          v82 + 1,
                          v78),
            LastError >= 0) )
      {
        v83 = v15[1];
        v15[1] = v83 + 1;
        v84 = (__int64 *)(*v15 + 8 * v83);
        if ( !v84 )
        {
LABEL_119:
          if ( !*((_BYTE *)this + 222) && !v100 )
          {
            WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
            if ( !WindowW )
            {
              LastError = -2147467259;
              v77 = 2147500037LL;
              v76 = 725LL;
              goto LABEL_103;
            }
            v86 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
            v87 = (WPARAM)v86;
            *(_QWORD *)&v104 = v86;
            if ( !v86 )
            {
              LastError = -2147024882;
              v77 = 2147942414LL;
              v76 = 728LL;
              goto LABEL_103;
            }
            v86[1] = 0LL;
            v86[2] = 0LL;
            v86[5] = 0LL;
            *((_DWORD *)v86 + 12) = 0;
            v86[7] = v15;
            v86[8] = 0LL;
            Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>::operator=(v86 + 5, (__int64)this);
            *(_DWORD *)(v87 + 48) = a4->left;
            Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(v87 + 8), &v92);
            *(_QWORD *)v87 = *((_QWORD *)this + 25);
            v88 = (__int64 *)(v87 + 64);
            if ( *((_DWORD *)this + 57) == 2 )
            {
              Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=(v88, (__int64)v91);
            }
            else
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v88);
            }
            if ( !SendMessageCallbackW(
                    WindowW,
                    0x5C1u,
                    v87,
                    0LL,
                    (SENDASYNCPROC)VirtualDesktopGestureWindow::s_GetTrayBitmapResult,
                    v87) )
            {
              VirtualDesktopGestureWindow::GetTrayBitmapCallbackData::`scalar deleting destructor'((VirtualDesktopGestureWindow::GetTrayBitmapCallbackData *)v87);
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0x2E9,
                            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
                            v89);
              goto LABEL_104;
            }
          }
          *v114 = 1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v99);
          CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>::~CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>((__int64)&v106);
          CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>::~CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>((__int64)&v110);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v95);
          std::shared_ptr<UwpAppEngagementPackageInfo>::~shared_ptr<UwpAppEngagementPackageInfo>((__int64)&v98);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v93);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v91);
LABEL_131:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v92);
          LastError = 0;
          goto LABEL_132;
        }
        *v84 = *(_QWORD *)v95;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v84);
      }
      if ( LastError < 0 )
      {
        v77 = (unsigned int)LastError;
        v76 = 720LL;
        goto LABEL_103;
      }
      goto LABEL_119;
    }
    rc.left = (int)left;
    rc.top = top;
    rc.right = right;
    rc.bottom = bottom;
    ScaleFactor = VirtualDesktopGestureWindow::GetScaleFactor(left);
    InflateRect(&rc, ScaleFactor, ScaleFactor);
    VirtualDesktopGestureWindow::GetScaleFactor(v22);
    v94 = 0LL;
    v23 = *((_QWORD *)this + 7);
    v24 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IDCompThumbnail **))(*(_QWORD *)v23 + 112LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v94);
    v97[0] = rc.right - rc.left;
    v97[1] = rc.bottom - rc.top;
    v25 = v24(v23, *((_QWORD *)this + 22), *(_QWORD *)v97, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v94);
    LastError = v25;
    if ( v25 < 0 )
    {
      v26 = 598LL;
LABEL_9:
      v27 = (unsigned int)v25;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v26,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)v27);
LABEL_11:
      v28 = (__int64 *)&v94;
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v91);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v92);
      goto LABEL_132;
    }
    v25 = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v94 + 24LL))(
            v94,
            &rc,
            0LL,
            0LL);
    LastError = v25;
    if ( v25 < 0 )
    {
      v26 = 599LL;
      goto LABEL_9;
    }
    v25 = VirtualDesktopGestureWindow::SetDropShadowEffect(this, v94, (const struct Geometry::CRect *)&rc);
    LastError = v25;
    if ( v25 < 0 )
    {
      v26 = 600LL;
      goto LABEL_9;
    }
    LastError = 0;
    v30 = v15[1];
    if ( v30 != v15[3]
      || (LastError = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                        (__int64)v15,
                        v30 + 1,
                        v29),
          LastError >= 0) )
    {
      v31 = v15[1];
      v15[1] = v31 + 1;
      v32 = (__int64 *)(*v15 + 8 * v31);
      if ( !v32 )
      {
        goto LABEL_24;
      }
      *v32 = (__int64)v94;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v32);
    }
    if ( LastError < 0 )
    {
      v27 = (unsigned int)LastError;
      v26 = 601LL;
      goto LABEL_10;
    }
LABEL_24:
    v96 = 0LL;
    v33 = *((_QWORD *)this + 7);
    v34 = *(__int64 (__fastcall **)(__int64, struct IDCompThumbnail *, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v33 + 104LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v96);
    v97[0] = rc.right - rc.left;
    v97[1] = rc.bottom - rc.top;
    v35 = v34(v33, v94, 0LL, *(_QWORD *)v97, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v96);
    LastError = v35;
    if ( v35 < 0 )
    {
      v36 = 604LL;
LABEL_26:
      v37 = (unsigned int)v35;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v36,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)v37);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v96);
      goto LABEL_11;
    }
    v117[0] = 0;
    v117[1] = 0;
    v117[2] = rc.right - rc.left;
    v117[3] = rc.bottom - rc.top;
    v35 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v96 + 24LL))(v96, v117, 0LL, 0LL);
    LastError = v35;
    if ( v35 < 0 )
    {
      v36 = 606LL;
      goto LABEL_26;
    }
    ShouldSystemUseDarkMode();
    v35 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v96 + 32LL))(v96, v38, 0LL, 0LL);
    LastError = v35;
    if ( v35 < 0 )
    {
      v36 = 608LL;
      goto LABEL_26;
    }
    v35 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v96 + 240LL))(v96);
    LastError = v35;
    if ( v35 < 0 )
    {
      v36 = 609LL;
      goto LABEL_26;
    }
    v40 = 0;
    v41 = *((_QWORD *)this + 17);
    if ( v41 != *((_QWORD *)this + 19)
      || (v40 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (__int64)this + 128,
                  v41 + 1,
                  v39),
          v40 >= 0) )
    {
      v42 = *((_QWORD *)this + 17);
      *((_QWORD *)this + 17) = v42 + 1;
      v43 = (__int64 *)(*((_QWORD *)this + 16) + 8 * v42);
      if ( !v43 )
      {
        goto LABEL_40;
      }
      *v43 = v96;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v43);
    }
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        610LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v40);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v96);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v94);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v91);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v92);
      LastError = v40;
      goto LABEL_132;
    }
LABEL_40:
    v44 = *((_QWORD *)this + 7);
    v45 = *(__int64 (__fastcall **)(__int64, struct IDCompThumbnail *, _QWORD, GUID *, struct IDCompThumbnail **))(*(_QWORD *)v44 + 112LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v91);
    *(_QWORD *)v97 = __PAIR64__(
                       *((_DWORD *)this + 49) - *((_DWORD *)this + 47),
                       *((_DWORD *)this + 48) - *((_DWORD *)this + 46));
    v35 = v45(v44, v94, *(_QWORD *)v97, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &v91);
    LastError = v35;
    if ( v35 < 0 )
    {
      v36 = 613LL;
      goto LABEL_26;
    }
    v118[0] = ScaleFactor;
    v118[1] = ScaleFactor;
    v118[2] = ScaleFactor + v116.right - v116.left;
    v118[3] = v116.bottom - v116.top + ScaleFactor;
    v35 = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v91 + 24LL))(
            v91,
            v118,
            0LL,
            0LL);
    LastError = v35;
    if ( v35 < 0 )
    {
      v36 = 615LL;
      goto LABEL_26;
    }
    v35 = (*(__int64 (__fastcall **)(struct IDCompThumbnail *))(*(_QWORD *)v91 + 240LL))(v91);
    LastError = v35;
    if ( v35 < 0 )
    {
      v36 = 616LL;
      goto LABEL_26;
    }
    LastError = 0;
    v47 = v15[1];
    if ( v47 != v15[3]
      || (LastError = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                        (__int64)v15,
                        v47 + 1,
                        v46),
          LastError >= 0) )
    {
      v48 = v15[1];
      v15[1] = v48 + 1;
      v49 = (__int64 *)(*v15 + 8 * v48);
      if ( !v49 )
      {
LABEL_52:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v96);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v94);
        v20 = (int *)((char *)this + 228);
        goto LABEL_53;
      }
      *v49 = (__int64)v91;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v49);
    }
    if ( LastError < 0 )
    {
      v37 = (unsigned int)LastError;
      v36 = 617LL;
      goto LABEL_27;
    }
    goto LABEL_52;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    576LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)(unsigned int)v9);
LABEL_132:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v105);
  return (unsigned int)LastError;
}
