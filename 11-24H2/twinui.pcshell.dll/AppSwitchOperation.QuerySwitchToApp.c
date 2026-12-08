/*
 * XREFs of ?QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z
 * Callers:
 *     ?QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01PEAW4FinalizeLayoutFlags@@@Z
 *     ?ReverseAppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4REVERSE_APP_SWITCH_FLAGS@@@Z
 *     ?SwitchToApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Mirror_IsThreadRTL@@YAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AppSwitchOperation::QuerySwitchToApp(__int64 a1, struct IApplicationView *a2, char a3)
{
  int IsThreadRTL; // r12d
  __int64 v7; // r8
  __int64 v8; // r9
  int ViewLayoutBehaviorFlags; // ebx
  __int64 v10; // rdx
  int v12; // eax
  enum DEVICE_SCALE_FACTOR v13; // r8d
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, _QWORD, __int64, GUID *, ImmersiveApplicationLayout **); // rbx
  int v16; // eax
  ImmersiveApplicationLayout *v17; // rbx
  __int64 (__fastcall *v18)(ImmersiveApplicationLayout *, GUID *, __int64 *); // rdi
  __int64 *v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  __int64 *v22; // rcx
  __int64 *v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  bool v26; // zf
  __int64 (__fastcall *v27)(__int64, __int64); // rax
  int v28; // eax
  __int64 *v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rdi
  __int64 (__fastcall *v33)(__int64, _QWORD, __int64, GUID *, int *); // rbx
  int v34; // eax
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, GUID *, __int64 *); // rdi
  __int64 *v37; // rax
  int v38; // eax
  __int64 v39; // rdx
  int v40; // eax
  __int64 *v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdi
  __int64 (__fastcall *v44)(__int64, _QWORD, __int64, GUID *, ImmersiveApplicationLayout **); // rbx
  int v45; // eax
  __int64 v46; // rdx
  ImmersiveApplicationLayout *v47; // [rsp+30h] [rbp-50h] BYREF
  int v48[4]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v49; // [rsp+48h] [rbp-38h] BYREF
  struct tagSIZE v50[2]; // [rsp+58h] [rbp-28h]
  __int64 v51; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  IsThreadRTL = Mirror_IsThreadRTL();
  v48[0] = 0;
  ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(a2, (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)v48, v7, v8);
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v10 = 230LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
      (const char *)(unsigned int)ViewLayoutBehaviorFlags);
    return (unsigned int)ViewLayoutBehaviorFlags;
  }
  v49 = 0LL;
  *(_OWORD *)&v50[0].cx = 0LL;
  v51 = 0LL;
  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 64) + 24LL))(*(_QWORD *)(a1 + 64), &v49);
  v12 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 88LL))(*(_QWORD *)(a1 + 64), 2LL);
  if ( (v48[0] & 2) != 0 )
  {
    if ( v12 )
    {
      v47 = 0LL;
      v14 = *(_QWORD *)(a1 + 64);
      v15 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, ImmersiveApplicationLayout **))(*(_QWORD *)v14 + 112LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
      v16 = v15(v14, 0LL, 2LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, &v47);
      ViewLayoutBehaviorFlags = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          243LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
          (const char *)(unsigned int)v16);
LABEL_14:
        v22 = (__int64 *)&v47;
LABEL_15:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
        return (unsigned int)ViewLayoutBehaviorFlags;
      }
      *(_QWORD *)v48 = 0LL;
      v17 = v47;
      v18 = *(__int64 (__fastcall **)(ImmersiveApplicationLayout *, GUID *, __int64 *))(*(_QWORD *)v47 + 48LL);
      v19 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)v48);
      v20 = v18(v17, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v19);
      ViewLayoutBehaviorFlags = v20;
      if ( v20 < 0 )
      {
        v21 = 246LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
          (const char *)(unsigned int)v20);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v48);
        goto LABEL_14;
      }
      v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IApplicationView *, __int64))(**(_QWORD **)(a1 + 64)
                                                                                          + 248LL))(
              *(_QWORD *)(a1 + 64),
              *(_QWORD *)v48,
              a2,
              2LL);
      ViewLayoutBehaviorFlags = v20;
      if ( v20 < 0 )
      {
        v21 = 248LL;
        goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v48);
      v23 = (__int64 *)&v47;
      goto LABEL_17;
    }
    LODWORD(v47) = DWORD2(v49) - v49;
    HIDWORD(v47) = HIDWORD(v49) - DWORD1(v49);
    if ( (unsigned int)ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps(
                         v47,
                         (struct tagSIZE)(unsigned int)v50[0].cx,
                         v13) == 1 )
    {
      ViewLayoutBehaviorFlags = CAppLayoutOperation::_MakeViewFullScreen(a1 + 24, (struct IUnknown *)a2, 5u);
      if ( ViewLayoutBehaviorFlags < 0 )
      {
        v10 = 253LL;
        goto LABEL_3;
      }
    }
    else if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 80LL))(
                *(_QWORD *)(a1 + 64),
                1LL) != 2 )
    {
      v24 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 80LL))(*(_QWORD *)(a1 + 64), 1LL);
      v25 = *(_QWORD *)(a1 + 64);
      v26 = v24 == 1;
      v27 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 80LL);
      if ( v26 )
      {
        v28 = v27(v25, 4LL);
        v29 = *(__int64 **)(a1 + 64);
        v26 = v28 == 1;
        v30 = *v29;
        if ( v26 )
        {
          ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct IApplicationView *, __int64))(v30 + 248))(
                                      v29,
                                      0LL,
                                      a2,
                                      2LL);
          if ( ViewLayoutBehaviorFlags < 0 )
          {
            v10 = 267LL;
            goto LABEL_3;
          }
        }
        else
        {
          ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationView *, bool, __int64, _QWORD))(v30 + 232))(
                                      v29,
                                      a2,
                                      IsThreadRTL == 0,
                                      2LL,
                                      0LL);
          if ( ViewLayoutBehaviorFlags < 0 )
          {
            v10 = 271LL;
            goto LABEL_3;
          }
        }
      }
      else
      {
        if ( !(unsigned int)v27(v25, 4LL) )
        {
          ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 64)
                                                                                              + 240LL))(
                                      *(_QWORD *)(a1 + 64),
                                      0LL,
                                      0LL,
                                      0LL);
          if ( ViewLayoutBehaviorFlags < 0 )
          {
            v10 = 281LL;
            goto LABEL_3;
          }
        }
        ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, bool, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 232LL))(
                                    *(_QWORD *)(a1 + 64),
                                    a2,
                                    IsThreadRTL == 0,
                                    2LL,
                                    0LL);
        if ( ViewLayoutBehaviorFlags < 0 )
        {
          v10 = 283LL;
          goto LABEL_3;
        }
      }
      ViewLayoutBehaviorFlags = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)(a1 + 24), 9);
      if ( ViewLayoutBehaviorFlags < 0 )
      {
        v10 = 290LL;
        goto LABEL_3;
      }
    }
  }
  else if ( v12 )
  {
    v31 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 80LL))(*(_QWORD *)(a1 + 64), 1LL);
    v32 = *(_QWORD *)(a1 + 64);
    if ( v31 == 2 )
    {
      *(_QWORD *)v48 = 0LL;
      v33 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v32 + 112LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v48);
      v34 = v33(v32, 0LL, 1LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, v48);
      ViewLayoutBehaviorFlags = v34;
      if ( v34 >= 0 )
      {
        v47 = 0LL;
        v35 = *(_QWORD *)v48;
        v36 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(**(_QWORD **)v48 + 48LL);
        v37 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&v47);
        v38 = v36(v35, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v37);
        ViewLayoutBehaviorFlags = v38;
        if ( v38 >= 0 )
        {
          v38 = (*(__int64 (__fastcall **)(_QWORD, ImmersiveApplicationLayout *, struct IApplicationView *, __int64))(**(_QWORD **)(a1 + 64) + 248LL))(
                  *(_QWORD *)(a1 + 64),
                  v47,
                  a2,
                  1LL);
          ViewLayoutBehaviorFlags = v38;
          if ( v38 >= 0 )
          {
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v47);
            v23 = (__int64 *)v48;
LABEL_17:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23);
            return 0LL;
          }
          v39 = 305LL;
        }
        else
        {
          v39 = 304LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v39,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
          (const char *)(unsigned int)v38);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v47);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          301LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
          (const char *)(unsigned int)v34);
      }
      v22 = (__int64 *)v48;
      goto LABEL_15;
    }
    v40 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v32 + 80LL))(*(_QWORD *)(a1 + 64), 4LL);
    v41 = *(__int64 **)(a1 + 64);
    v26 = v40 == 1;
    v42 = *v41;
    if ( !v26 )
    {
      ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationView *, bool, __int64, _QWORD))(v42 + 232))(
                                  v41,
                                  a2,
                                  IsThreadRTL != 0,
                                  1LL,
                                  0LL);
      if ( ViewLayoutBehaviorFlags < 0 )
      {
        v10 = 315LL;
        goto LABEL_3;
      }
      v47 = 0LL;
      v43 = *(_QWORD *)(a1 + 64);
      v44 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, ImmersiveApplicationLayout **))(*(_QWORD *)v43 + 112LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
      v45 = v44(v43, 0LL, 2LL, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v47);
      ViewLayoutBehaviorFlags = v45;
      if ( v45 >= 0 )
      {
        *(_OWORD *)v48 = 0LL;
        (*(void (__fastcall **)(ImmersiveApplicationLayout *, _QWORD, int *))(*(_QWORD *)v47 + 104LL))(v47, 0LL, v48);
        v45 = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)(a1 + 24), 9);
        ViewLayoutBehaviorFlags = v45;
        if ( v45 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
          return 0LL;
        }
        v46 = 325LL;
      }
      else
      {
        v46 = 319LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v46,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
        (const char *)(unsigned int)v45);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
      return (unsigned int)ViewLayoutBehaviorFlags;
    }
    ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct IApplicationView *, __int64))(v42 + 248))(
                                v41,
                                0LL,
                                a2,
                                1LL);
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v10 = 310LL;
      goto LABEL_3;
    }
  }
  else
  {
    v48[0] = 0;
    if ( (a3 & 4) != 0
      || (*(int (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 64) + 168LL))(*(_QWORD *)(a1 + 64), 0LL, v48) < 0 )
    {
      ViewLayoutBehaviorFlags = CAppLayoutOperation::_MakeViewFullScreen(a1 + 24, (struct IUnknown *)a2, 5u);
      if ( ViewLayoutBehaviorFlags < 0 )
      {
        v10 = 335LL;
        goto LABEL_3;
      }
    }
    else
    {
      ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IApplicationView *, __int64))(**(_QWORD **)(a1 + 64) + 248LL))(
                                  *(_QWORD *)(a1 + 64),
                                  0LL,
                                  a2,
                                  1LL);
      if ( ViewLayoutBehaviorFlags < 0 )
      {
        v10 = 341LL;
        goto LABEL_3;
      }
    }
  }
  return 0LL;
}
