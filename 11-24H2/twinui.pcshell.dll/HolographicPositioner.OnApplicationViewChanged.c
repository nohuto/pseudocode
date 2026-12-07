/*
 * XREFs of ?OnApplicationViewChanged@HolographicPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryAndCompareWNFContext@W4UserDisplayContext@Holographic@Shell@Internal@Windows@@@@YA_NAEBU_WNF_STATE_NAME@@$$QEBW4UserDisplayContext@Holographic@Shell@Internal@Windows@@@Z
 *     ??$try_com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_EvaluateTakingControlOfWin32Slate@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIWin32ApplicationView@@_N@Z
 *     ?_GetApplicationViewUniqueIdForTracing@HolographicPositioner@@CAIPEAUIApplicationView@@@Z
 *     ?_HandleControlLostForView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_IsDisplayContextHolographic@HolographicPositioner@@AEAA_NXZ
 *     ?_IsViewWin32Slate@HolographicPositioner@@CA_NPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnManagedWin32AppFocusGained@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIWin32ApplicationView@@@Z
 *     ?_RaiseViewFocusGained@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_RaiseViewFocusLost@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_RaiseViewRemoved@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ
 *     ?GetFrameworkViewType@CWin32ApplicationView@@UEAAJPEAW4FRAMEWORK_VIEW_TYPE@@@Z
 *     ?GetPositionerPriority@CApplicationViewBase@@UEAAJPEAPEAUIShellPositionerPriority@@@Z
 *     ?IsHolographicWin32SlatesFeatureEnabled@@YA_NXZ
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _LogEventWithApplicationViewData_unsigned_short_const_(&)[10]_unsigned_int_
 *     _LogEventWithApplicationViewData_unsigned_short_const_(&)[11]_unsigned_int_
 *     _LogEventWithApplicationViewData_unsigned_short_const_(&)[12]_unsigned_int_
 *     _LogEventWithApplicationViewData_unsigned_short_const_(&)[14]_unsigned_int_
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HolographicPositioner::OnApplicationViewChanged(__int64 a1, CWin32ApplicationView *a2, int a3)
{
  __int64 (__fastcall *v6)(RTL_SRWLOCK *, PVOID *); // rax
  int PositionerPriority; // eax
  __int64 (*v8)(void); // rax
  int CurrentPositioner; // eax
  int v10; // r14d
  struct IShellPositionerPriority *v11; // rcx
  BOOL v12; // eax
  struct IWin32ApplicationView *v14; // rdi
  __int64 (__fastcall *v15)(CWin32ApplicationView *, enum FRAMEWORK_VIEW_TYPE *); // rax
  int FrameworkViewType; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  struct IShellPositionerPriority *v23; // rcx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  __int64 v27; // rdx
  int v28; // edi
  int v29; // edi
  int v30; // edi
  int v31; // edi
  int v32; // edi
  int v33; // eax
  unsigned int v34; // edi
  struct IWin32ApplicationView *v35; // r8
  int v36; // eax
  const WCHAR *v37; // rdx
  __int64 v38; // r8
  int v39; // eax
  const WCHAR *v40; // rdx
  __int64 v41; // r8
  const WCHAR *v42; // rdx
  __int64 v43; // r8
  const WCHAR *v44; // rdx
  __int64 v45; // r8
  struct IWin32ApplicationView *v46; // [rsp+20h] [rbp-10h] BYREF
  struct IWin32ApplicationView *v47; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IShellPositionerPriority *v49; // [rsp+50h] [rbp+20h] BYREF
  CWin32ApplicationView *v50; // [rsp+58h] [rbp+28h] BYREF

  v50 = a2;
  if ( !*(_DWORD *)(a1 + 88) )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    v25 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1123LL,
      (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      450LL,
      (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
      (const char *)0x80070057LL);
    return v25;
  }
  v49 = 0LL;
  v6 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, PVOID *))(*(_QWORD *)a2 + 264LL);
  if ( v6 == CApplicationViewBase::GetPositionerPriority )
  {
    PositionerPriority = CApplicationViewBase::GetPositionerPriority((RTL_SRWLOCK *)a2, (PVOID *)&v49);
  }
  else
  {
    PositionerPriority = v6((RTL_SRWLOCK *)a2, (PVOID *)&v49);
  }
  if ( PositionerPriority < 0 )
  {
    v23 = v49;
    if ( v49 )
    {
      v49 = 0LL;
      (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v23 + 16LL))(v23);
    }
    v12 = 0;
  }
  else
  {
    v8 = *(__int64 (**)(void))(*(_QWORD *)v49 + 24LL);
    if ( (char *)v8 == (char *)PositionerPriority::GetCurrentPositioner )
    {
      CurrentPositioner = PositionerPriority::GetCurrentPositioner((RTL_SRWLOCK *)v49);
    }
    else
    {
      CurrentPositioner = v8();
    }
    v10 = CurrentPositioner;
    v11 = v49;
    if ( v49 )
    {
      v49 = 0LL;
      (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v12 = v10 == 6;
  }
  if ( !v12 )
  {
    if ( a3 )
    {
      if ( (unsigned int)(a3 - 7) >= 2 )
      {
        return 0LL;
      }
      v46 = 0LL;
      if ( **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2 == CWin32ApplicationView::QueryInterface )
      {
        CWin32ApplicationView::QueryInterface(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&v46);
      }
      else
      {
        (**(void (__fastcall ***)(CWin32ApplicationView *, GUID *, struct IWin32ApplicationView **))a2)(
          a2,
          &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
          &v46);
      }
      v14 = v46;
      if ( v46 )
      {
        if ( IsHolographicWin32SlatesFeatureEnabled() )
        {
          if ( HolographicPositioner::_IsDisplayContextHolographic((HolographicPositioner *)(a1 - 176), v20, v21, v22) )
          {
            LODWORD(v49) = 6;
            if ( (*(int (__fastcall **)(CWin32ApplicationView *, struct IShellPositionerPriority **))(*(_QWORD *)a2 + 400LL))(
                   a2,
                   &v49) >= 0
              && !(_DWORD)v49 )
            {
              v24 = HolographicPositioner::_EvaluateTakingControlOfWin32Slate(
                      (HolographicPositioner *)(a1 - 176),
                      a2,
                      v14,
                      0);
              v25 = v24;
              if ( v24 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  2360LL,
                  (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
                  (const char *)(unsigned int)v24);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  523LL,
                  (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
                  (const char *)v25);
                if ( v46 )
                {
                  (*(void (__fastcall **)(struct IWin32ApplicationView *))(*(_QWORD *)v46 + 16LL))(v46);
                }
                return v25;
              }
            }
          }
        }
        v14 = v46;
      }
LABEL_24:
      if ( v14 )
      {
        (*(void (__fastcall **)(struct IWin32ApplicationView *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      return 0LL;
    }
    v47 = 0LL;
    if ( **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2 == CWin32ApplicationView::QueryInterface )
    {
      CWin32ApplicationView::QueryInterface(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&v47);
    }
    else
    {
      (**(void (__fastcall ***)(CWin32ApplicationView *, GUID *, struct IWin32ApplicationView **))a2)(
        a2,
        &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
        &v47);
    }
    v14 = v47;
    if ( !v47 )
    {
      goto LABEL_24;
    }
    LODWORD(v49) = 6;
    v15 = *(__int64 (__fastcall **)(CWin32ApplicationView *, enum FRAMEWORK_VIEW_TYPE *))(*(_QWORD *)a2 + 400LL);
    if ( v15 == CWin32ApplicationView::GetFrameworkViewType )
    {
      FrameworkViewType = CWin32ApplicationView::GetFrameworkViewType(a2, (enum FRAMEWORK_VIEW_TYPE *)&v49);
    }
    else
    {
      FrameworkViewType = v15(a2, (enum FRAMEWORK_VIEW_TYPE *)&v49);
    }
    if ( FrameworkViewType >= 0 )
    {
      if ( (_DWORD)v49 == 1 )
      {
        v26 = (*(__int64 (__fastcall **)(_QWORD, CWin32ApplicationView *, __int64))(**(_QWORD **)(a1 + 96) + 24LL))(
                *(_QWORD *)(a1 + 96),
                a2,
                6LL);
        v25 = v26;
        if ( v26 < 0 )
        {
          v27 = 2375LL;
LABEL_74:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v27,
            (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
            (const char *)(unsigned int)v26);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            514LL,
            (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
            (const char *)v25);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v47);
          return v25;
        }
      }
      else if ( !*(_DWORD *)(a1 + 432) )
      {
        LODWORD(v46) = 1;
        if ( _QueryAndCompareWNFContext<enum Windows::Internal::Shell::Holographic::UserDisplayContext>(
               v17,
               &v46,
               v18,
               v19)
          && HolographicPositioner::_IsViewWin32Slate(a2, (int)v49) )
        {
          v26 = HolographicPositioner::_EvaluateTakingControlOfWin32Slate(
                  (HolographicPositioner *)(a1 - 176),
                  a2,
                  v14,
                  1);
          v25 = v26;
          if ( v26 < 0 )
          {
            v27 = 2383LL;
            goto LABEL_74;
          }
        }
      }
    }
    v14 = v47;
    goto LABEL_24;
  }
  if ( !a3 )
  {
    LODWORD(v49) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing(a2);
    LogEventWithApplicationViewData_unsigned_short_const_____10__unsigned_int_((__int64)a2, v44, v45, (int *)&v49);
    return 0LL;
  }
  v28 = a3 - 1;
  if ( !v28 )
  {
    LODWORD(v49) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing(a2);
    LogEventWithApplicationViewData_unsigned_short_const_____12__unsigned_int_((__int64)a2, v42, v43, (int *)&v49);
    return 0LL;
  }
  v29 = v28 - 1;
  if ( !v29 )
  {
    LODWORD(v49) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing(a2);
    LogEventWithApplicationViewData_unsigned_short_const_____14__unsigned_int_((__int64)a2, v40, v41, (int *)&v49);
    HolographicPositioner::_RaiseViewRemoved((HolographicPositioner *)(a1 - 176), a2);
    return 0LL;
  }
  v30 = v29 - 2;
  if ( !v30 )
  {
    LODWORD(v49) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing(a2);
    LogEventWithApplicationViewData_unsigned_short_const_____11__unsigned_int_((__int64)a2, v37, v38, (int *)&v49);
    if ( HolographicPositioner::_IsViewWin32Slate(a2, 6) )
    {
      v39 = HolographicPositioner::_HandleControlLostForView((HolographicPositioner *)(a1 - 176), a2);
      if ( v39 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          491LL,
          (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
          (const char *)(unsigned int)v39);
      }
    }
    return 0LL;
  }
  v31 = v30 - 3;
  if ( v31 )
  {
    v32 = v31 - 1;
    if ( v32 )
    {
      if ( v32 == 1 )
      {
        HolographicPositioner::_RaiseViewFocusLost((HolographicPositioner *)(a1 - 176), a2);
      }
      return 0LL;
    }
  }
  v33 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, __int64))(*(_QWORD *)a2 + 96LL))(a2, 1LL);
  v34 = v33;
  if ( v33 >= 0 )
  {
    wil::try_com_query<IWin32ApplicationView,IApplicationView * &>((void **)&v49, &v50);
    if ( v49 )
    {
      v36 = HolographicPositioner::_OnManagedWin32AppFocusGained(
              (HolographicPositioner *)(a1 - 176),
              (__int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2,
              v35);
      if ( v36 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          464LL,
          (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
          (const char *)(unsigned int)v36);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v49);
    HolographicPositioner::_RaiseViewFocusGained((HolographicPositioner *)(a1 - 176), a2);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    459LL,
    (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
    (const char *)(unsigned int)v33);
  return v34;
}
