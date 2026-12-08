/*
 * XREFs of ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z
 *     ?AddViewToNewLayout@TabletModePositionerOperation@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@W4APP_LAYOUT_INSERT_LOCATION@@@Z
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?GetLeftAndRightSnappedViews@TabletModePositionerOperation@@AEAAJPEAUIObjectArray@@PEAPEAUIApplicationView@@1@Z
 *     ?GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsViewInArray@TabletModePositionerOperation@@AEAA_NPEAUIApplicationView@@PEAUIObjectArray@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall TabletModePositionerOperation::CreateSanitizedLayout(
        __int64 a1,
        struct IApplicationView *a2,
        struct IApplicationView *a3,
        struct IObjectArray *a4,
        char a5)
{
  TabletModePositionerOperation *v9; // r12
  int ViewLayoutBehaviorFlags; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  struct IUnknown *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  HRESULT (__stdcall *v18)(IObjectArray *, UINT, const IID *const, void **); // rbx
  __int64 *v19; // rax
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 *v24; // rcx
  __int64 *v25; // rcx
  int v26; // eax
  __int64 v27; // rdx
  int v28; // ecx
  int v29; // eax
  enum DEVICE_SCALE_FACTOR v30; // r8d
  int v31; // eax
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rbx
  __int64 *v33; // rax
  int v34; // eax
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdx
  unsigned int v39; // [rsp+30h] [rbp-81h] BYREF
  struct IApplicationView *v40; // [rsp+38h] [rbp-79h] BYREF
  struct IApplicationView *v41; // [rsp+40h] [rbp-71h] BYREF
  ImmersiveApplicationLayout *v42; // [rsp+48h] [rbp-69h] BYREF
  struct IApplicationView *v43; // [rsp+50h] [rbp-61h] BYREF
  int v44; // [rsp+58h] [rbp-59h] BYREF
  __int64 v45; // [rsp+60h] [rbp-51h] BYREF
  int v46; // [rsp+68h] [rbp-49h]
  __int128 v47; // [rsp+70h] [rbp-41h] BYREF
  __int128 v48; // [rsp+80h] [rbp-31h] BYREF
  __int128 v49; // [rsp+90h] [rbp-21h] BYREF
  struct tagSIZE v50[2]; // [rsp+A0h] [rbp-11h]
  __int64 v51; // [rsp+B0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+57h]

  v9 = (TabletModePositionerOperation *)(a1 - 176);
  v45 = (a1 + 16) & -(__int64)(a1 != 176);
  v46 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v45, 1);
  ViewLayoutBehaviorFlags = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)(a1 - 152), 0LL, 0);
  v11 = ViewLayoutBehaviorFlags;
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v12 = 77LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)(unsigned int)ViewLayoutBehaviorFlags);
    goto LABEL_56;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 - 112) + 264LL))(*(_QWORD *)(a1 - 112), 7LL);
  v44 = 0;
  ViewLayoutBehaviorFlags = ((__int64 (__fastcall *)(struct IObjectArray *, int *))a4->lpVtbl->GetCount)(a4, &v44);
  v11 = ViewLayoutBehaviorFlags;
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v12 = 83LL;
    goto LABEL_55;
  }
  if ( a3 && !TabletModePositionerOperation::IsViewInArray(v13, (struct IUnknown *)a3, a4) )
  {
    v39 = 0;
    ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(a3, (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&v39, v14, v15);
    v11 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v12 = 89LL;
      goto LABEL_55;
    }
    ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 232LL))(
                                *(_QWORD *)(a1 - 112),
                                a3,
                                0LL,
                                v39,
                                0LL);
    v11 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v12 = 90LL;
      goto LABEL_55;
    }
    goto LABEL_53;
  }
  if ( a2 && !TabletModePositionerOperation::IsViewInArray(v13, (struct IUnknown *)a2, a4) )
  {
    v39 = 0;
    ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(a2, (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&v39, v16, v17);
    v11 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v12 = 96LL;
      goto LABEL_55;
    }
    ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 232LL))(
                                *(_QWORD *)(a1 - 112),
                                a2,
                                0LL,
                                v39,
                                0LL);
    v11 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v12 = 97LL;
      goto LABEL_55;
    }
    goto LABEL_53;
  }
  if ( !v44 )
  {
    ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 240LL))(
                                *(_QWORD *)(a1 - 112),
                                0LL,
                                0LL,
                                0LL);
    v11 = ViewLayoutBehaviorFlags;
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v12 = 102LL;
      goto LABEL_55;
    }
    goto LABEL_53;
  }
  if ( v44 != 1 )
  {
    v41 = 0LL;
    v40 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v40);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v41);
    if ( (int)TabletModePositionerOperation::GetLeftAndRightSnappedViews(v9, a4, &v41, &v40) >= 0 )
    {
      v47 = 0LL;
      v26 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int128 *))(*(_QWORD *)v41 + 128LL))(v41, &v47);
      v11 = v26;
      if ( v26 < 0 )
      {
        v27 = 125LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v27,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
          (const char *)(unsigned int)v26);
LABEL_34:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v40);
        v24 = (__int64 *)&v41;
        goto LABEL_24;
      }
      v48 = 0LL;
      v26 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int128 *))(*(_QWORD *)v40 + 128LL))(v40, &v48);
      v11 = v26;
      if ( v26 < 0 )
      {
        v27 = 127LL;
        goto LABEL_33;
      }
      v28 = DWORD2(v47);
      v29 = v48 - DWORD2(v47);
      if ( (int)v48 - DWORD2(v47) > 0 )
      {
        DWORD2(v47) += v29 / 2;
        LODWORD(v48) = v29 / 2 + v28;
      }
      v49 = 0LL;
      *(_OWORD *)&v50[0].cx = 0LL;
      v51 = 0LL;
      (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 - 112) + 24LL))(*(_QWORD *)(a1 - 112), &v49);
      LODWORD(v42) = DWORD2(v49) - v49;
      HIDWORD(v42) = HIDWORD(v49) - DWORD1(v49);
      v31 = ImmersiveApplicationLayout::ComputeGutterWidth(v42, (struct tagSIZE)(unsigned int)v50[0].cx, v30);
      DWORD2(v47) += v31 / -2;
      LODWORD(v48) = v31 + DWORD2(v47);
      v26 = TabletModePositionerOperation::AddViewToNewLayout((__int64)v9, v41, (__int64)&v47, 0LL);
      v11 = v26;
      if ( v26 < 0 )
      {
        v27 = 146LL;
        goto LABEL_33;
      }
      v26 = TabletModePositionerOperation::AddViewToNewLayout((__int64)v9, v40, (__int64)&v48, 1LL);
      v11 = v26;
      if ( v26 < 0 )
      {
        v27 = 147LL;
        goto LABEL_33;
      }
LABEL_51:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v40);
      v25 = (__int64 *)&v41;
      goto LABEL_52;
    }
    v42 = 0LL;
    GetAt = a4->lpVtbl->GetAt;
    v33 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&v42);
    v34 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
            a4,
            0LL,
            &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
            v33);
    v11 = v34;
    if ( v34 >= 0 )
    {
      v39 = 0;
      v34 = GetViewLayoutBehaviorFlags(v42, (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&v39, v35, v36);
      v11 = v34;
      if ( v34 >= 0 )
      {
        v34 = (*(__int64 (__fastcall **)(_QWORD, ImmersiveApplicationLayout *, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 232LL))(
                *(_QWORD *)(a1 - 112),
                v42,
                0LL,
                v39,
                0LL);
        v11 = v34;
        if ( v34 >= 0 )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v42);
          goto LABEL_51;
        }
        v37 = 157LL;
      }
      else
      {
        v37 = 156LL;
      }
    }
    else
    {
      v37 = 153LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v37,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)(unsigned int)v34);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v42);
    goto LABEL_34;
  }
  v43 = 0LL;
  v18 = a4->lpVtbl->GetAt;
  v19 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&v43);
  v20 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v18)(
          a4,
          0LL,
          &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
          v19);
  v11 = v20;
  if ( v20 < 0 )
  {
    v23 = 108LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)(unsigned int)v20);
    v24 = (__int64 *)&v43;
LABEL_24:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v24);
    goto LABEL_56;
  }
  v39 = 0;
  v20 = GetViewLayoutBehaviorFlags(v43, (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&v39, v21, v22);
  v11 = v20;
  if ( v20 < 0 )
  {
    v23 = 111LL;
    goto LABEL_23;
  }
  v20 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112)
                                                                                             + 232LL))(
          *(_QWORD *)(a1 - 112),
          v43,
          0LL,
          v39,
          0LL);
  v11 = v20;
  if ( v20 < 0 )
  {
    v23 = 112LL;
    goto LABEL_23;
  }
  v25 = (__int64 *)&v43;
LABEL_52:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v25);
LABEL_53:
  *(_DWORD *)(a1 - 72) = 8 * (a5 & 1) + 1;
  ViewLayoutBehaviorFlags = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)(a1 - 152), 0);
  v11 = ViewLayoutBehaviorFlags;
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v12 = 164LL;
    goto LABEL_55;
  }
LABEL_56:
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v45);
  return v11;
}
