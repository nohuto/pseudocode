/*
 * XREFs of ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x1800BEEC0
 * Callers:
 *     ?SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z @ 0x1800AC960 (-SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x1800B9D30 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x18017C9D4 (-ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18017CCE0 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?ViewChangedMonitor@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18017D570 (-ViewChangedMonitor@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z @ 0x18017D620 (-WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077150 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewO.c)
 *     ?GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@11@Z @ 0x1800BF658 (-GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiv.c)
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18010BAA4 (-GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlay.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x18010C3B8 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x18010DD74 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AE_ea_18010DD74.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayPositioner::ApplyStyleToView(
        __int64 a1,
        struct IImmersiveMonitor *a2,
        struct IApplicationView *a3,
        char a4,
        _DWORD *a5)
{
  __int64 *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  int ViewSizeConstraints; // eax
  int CompactOverlayExpandedSizeConstraintsForMonitor; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 (__fastcall *v23)(__int64, struct IApplicationView *, int *, __int64 *); // rdi
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  LONG v29; // r8d
  LONG cx; // eax
  int v31; // r9d
  LONG v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // [rsp+30h] [rbp-61h] BYREF
  CompactOverlayPositioner *v39; // [rsp+38h] [rbp-59h] BYREF
  struct tagSIZE v40; // [rsp+40h] [rbp-51h] BYREF
  struct tagSIZE v41; // [rsp+48h] [rbp-49h] BYREF
  struct tagSIZE v42; // [rsp+50h] [rbp-41h] BYREF
  int v43; // [rsp+58h] [rbp-39h] BYREF
  __int64 v44; // [rsp+60h] [rbp-31h] BYREF
  _QWORD v45[2]; // [rsp+68h] [rbp-29h] BYREF
  __int128 v46; // [rsp+78h] [rbp-19h] BYREF
  __int64 v47; // [rsp+88h] [rbp-9h]
  __int64 v48; // [rsp+90h] [rbp-1h]
  _DWORD v49[4]; // [rsp+98h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v9 = (__int64 *)Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&v44);
  v10 = *v9;
  v45[1] = *v9;
  *v9 = 0LL;
  v11 = v44;
  if ( v44 )
  {
    v44 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release(v11);
  }
  if ( !v10 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53F,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 192LL))(v10, 1LL);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x543,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return v14;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 112LL))(
          v10,
          255LL,
          (4 * (a4 & 2)) | 0x61u);
  v14 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x549,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v15);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return v14;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 128LL))(v10, 0LL);
  if ( (v14 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54A,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)v14);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return v14;
  }
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  LODWORD(v39) = 0;
  ViewSizeConstraints = CompactOverlayPositioner::GetViewSizeConstraints(
                          (CompactOverlayPositioner *)a1,
                          a3,
                          (enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)&v39);
  v14 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x550,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)ViewSizeConstraints);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return v14;
  }
  if ( (_DWORD)v39 == 1 )
  {
    CompactOverlayExpandedSizeConstraintsForMonitor = CompactOverlayPositioner::GetCompactOverlayExpandedSizeConstraintsForMonitor(
                                                        (CompactOverlayPositioner *)1,
                                                        a2,
                                                        &v40,
                                                        &v41,
                                                        &v42);
    v14 = CompactOverlayExpandedSizeConstraintsForMonitor;
    if ( CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x555,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)CompactOverlayExpandedSizeConstraintsForMonitor);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
  }
  else
  {
    v18 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, struct tagSIZE *, struct tagSIZE *, struct tagSIZE *))(*(_QWORD *)(a1 + 104) + 24LL))(
            a1 + 104,
            a2,
            &v40,
            &v41,
            &v42);
    v14 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x559,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v18);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
  }
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagSIZE *))(*(_QWORD *)v10 + 208LL))(v10, 0LL, &v42);
  v14 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55D,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v19);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return v14;
  }
  v20 = (*(__int64 (__fastcall **)(__int64, struct tagSIZE *, struct tagSIZE *))(*(_QWORD *)v10 + 224LL))(
          v10,
          &v40,
          &v41);
  v14 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55E,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v20);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return v14;
  }
  *(_QWORD *)&v49[1] = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0x100000000LL;
  v49[0] = 3;
  v21 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v10 + 144LL))(v10, &v46);
  v14 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x564,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v21);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return v14;
  }
  if ( (a4 & 4) != 0 )
  {
    v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 160LL))(v10, *(_BYTE *)(a1 + 201) != 0 ? 4 : 8);
    v14 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x568,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v22);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
  }
  if ( (a4 & 1) != 0 )
  {
    v43 = 0;
    v38 = 0LL;
    v23 = *(__int64 (__fastcall **)(__int64, struct IApplicationView *, int *, __int64 *))(*(_QWORD *)(a1 + 88) + 40LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
    v24 = v23(a1 + 88, a3, &v43, &v38);
    v14 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x570,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v24);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
    v25 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 176LL))(v10, v38);
    v14 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x571,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v25);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
    LODWORD(v39) = 0;
    v45[0] = 0LL;
    v26 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView *, _QWORD *, CompactOverlayPositioner **))(*(_QWORD *)(a1 + 104) + 40LL))(
            a1 + 104,
            a3,
            v45,
            &v39);
    v14 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x575,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v26);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
    v27 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView *))(*(_QWORD *)(a1 + 88) + 112LL))(a1 + 88, a3);
    v14 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x576,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v27);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
    v28 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v10 + 240LL))(
            v10,
            (unsigned __int64)v45 & -(__int64)((_DWORD)v39 != 0));
    v14 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x577,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v28);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
  }
  if ( a5 )
  {
    if ( (a4 & 8) != 0 )
    {
      v29 = a5[2] - *a5;
      cx = v29;
      if ( v40.cx > v29 )
        cx = v40.cx;
      if ( v41.cx >= cx )
      {
        v31 = a5[2] - *a5;
        if ( v40.cx > v29 )
          v31 = v40.cx;
      }
      else
      {
        v31 = v41.cx;
      }
      v32 = v42.cx;
      if ( v42.cx < v31 )
        goto LABEL_55;
      v33 = a5[2] - *a5;
      if ( v40.cx > v29 )
        v33 = v40.cx;
      if ( v41.cx < v33 )
      {
        v32 = v41.cx;
        goto LABEL_55;
      }
      if ( v40.cx > v29 )
      {
        v32 = v40.cx;
LABEL_55:
        if ( v32 >= v29 )
        {
          if ( v32 > v29 )
          {
            *a5 += v29 - v32;
            a5[2] += v29 - v32;
          }
        }
        else
        {
          *a5 += v29 - v32;
        }
      }
    }
    v38 = 0LL;
    v34 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
            &v38,
            a5);
    v14 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x598,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v34);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
    v35 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 80LL))(v10, v38);
    v14 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x599,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v35);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return v14;
    }
    v36 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
  }
  v37 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)a3 + 320LL))(a3, v10);
  v14 = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59D,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v37);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return v14;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return 0LL;
}
