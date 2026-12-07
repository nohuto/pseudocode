/*
 * XREFs of ?UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@V?$vector@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 * Callers:
 *     ?_MoveViewToDesktop@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?CopyDesktopState@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@0@Z
 *     ?MoveViewToDesktopNoGroupPropagateInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?MoveViewToHolographicDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z
 *     ?OnViewRemovedFromSwitchersInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z
 *     ?PlaceOrphanedViewsInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z
 *     ?SwitchDesktopInternalPrivate@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 *     ?ViewVisibilityUpdatedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z
 *     CVirtualDesktopManager::_OnViewAdded__lambda_058dc74540245a9114b8bdb39be5b82d___
 *     CVirtualDesktopManager::_OnViewAdded__lambda_a9ed13be0d0556ae8dd21a5a7b7c9133___
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCloak@CApplicationViewBase@@UEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CVirtualDesktopManager::UpdateViewVisibility(
        __int64 a1,
        struct IApplicationView *a2,
        struct IVirtualDesktop ***a3)
{
  unsigned __int8 v6; // bp
  struct IVirtualDesktop **v7; // rbx
  struct IVirtualDesktop **v8; // r15
  CVirtualDesktopVisibilityPolicy *v9; // rcx
  char (__fastcall *v10)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *); // rax
  struct IVirtualDesktop *v11; // r8
  char IsVisible; // al
  __int64 (__fastcall *v13)(RTL_SRWLOCK *, unsigned int, unsigned int); // rax
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // ebx
  int CurrentDesktopInternal; // eax
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v22; // [rsp+58h] [rbp+10h] BYREF
  struct IVirtualDesktop ***v23; // [rsp+60h] [rbp+18h]
  struct IVirtualDesktop *v24; // [rsp+68h] [rbp+20h] BYREF

  v23 = a3;
  v6 = 0;
  v7 = *a3;
  v8 = a3[1];
  while ( v7 != v8 )
  {
    v9 = *(CVirtualDesktopVisibilityPolicy **)(a1 + 120);
    v10 = *(char (__fastcall **)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *))(*(_QWORD *)v9 + 24LL);
    v11 = *v7;
    if ( v10 == CVirtualDesktopVisibilityPolicy::IsVisible )
    {
      IsVisible = CVirtualDesktopVisibilityPolicy::IsVisible(v9, a2, v11);
    }
    else
    {
      IsVisible = v10(v9, a2, v11);
    }
    if ( IsVisible )
    {
      v6 = 1;
      break;
    }
    ++v7;
  }
  v13 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, unsigned int, unsigned int))(*(_QWORD *)a2 + 96LL);
  v14 = v6 ^ 1u;
  if ( v13 == CApplicationViewBase::SetCloak )
  {
    v15 = CApplicationViewBase::SetCloak((RTL_SRWLOCK *)a2, 2u, v14);
  }
  else
  {
    v15 = v13((RTL_SRWLOCK *)a2, 2u, v14);
  }
  v16 = v15;
  if ( v15 >= 0 )
  {
    v22 = 0;
    v24 = 0LL;
    if ( v6 )
    {
      CurrentDesktopInternal = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 336LL))(
                                 a2,
                                 &v22);
      v18 = retaddr;
      if ( CurrentDesktopInternal >= 0 )
      {
        if ( !v22 )
        {
          goto LABEL_22;
        }
        v24 = 0LL;
        CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(
                                   (CVirtualDesktopManager *)(a1 + 8),
                                   &v24);
        v18 = retaddr;
        if ( CurrentDesktopInternal >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, struct IApplicationView *, struct IVirtualDesktop *))(**(_QWORD **)(a1 + 120)
                                                                                              + 104LL))(
            *(_QWORD *)(a1 + 120),
            a2,
            v24);
          goto LABEL_22;
        }
        v19 = 1463LL;
      }
      else
      {
        v19 = 1462LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v18,
        v19,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)CurrentDesktopInternal);
    }
LABEL_22:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
    v16 = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1452LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    (const char *)(unsigned int)v15);
LABEL_23:
  std::vector<wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>>::_Tidy((__int64)a3);
  return v16;
}
