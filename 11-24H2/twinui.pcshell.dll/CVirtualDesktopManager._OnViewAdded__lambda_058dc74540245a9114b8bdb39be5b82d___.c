/*
 * XREFs of CVirtualDesktopManager::_OnViewAdded__lambda_058dc74540245a9114b8bdb39be5b82d___
 * Callers:
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 * Callees:
 *     ?_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?GetCurrentDesktopCollection@CVirtualDesktopManager@@AEAA?AV?$vector@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@V?$vector@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_058dc74540245a9114b8bdb39be5b82d_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopManager::_OnViewAdded__lambda_058dc74540245a9114b8bdb39be5b82d___(
        CVirtualDesktopManager *this,
        struct IApplicationView *a2,
        struct IApplicationView ***a3)
{
  int (__fastcall *v6)(struct IApplicationView *, struct IUnknown **); // rbx
  int updated; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  struct IVirtualDesktop ***v10; // rax
  struct IVirtualDesktop ***v11; // rax
  struct IVirtualDesktop ***CurrentDesktopCollection; // rax
  _BYTE v14[32]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IUnknown *v16; // [rsp+68h] [rbp+28h] BYREF

  v16 = 0LL;
  v6 = *(int (__fastcall **)(struct IApplicationView *, struct IUnknown **))(*(_QWORD *)a2 + 360LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v16);
  if ( v6(a2, &v16) < 0 )
  {
    updated = lambda_058dc74540245a9114b8bdb39be5b82d_::operator()(a3);
    v8 = updated;
    if ( updated < 0 )
    {
      v9 = 1161LL;
      goto LABEL_17;
    }
    CurrentDesktopCollection = (struct IVirtualDesktop ***)CVirtualDesktopManager::GetCurrentDesktopCollection(
                                                             (__int64)this,
                                                             (__int64)v14);
    updated = CVirtualDesktopManager::UpdateViewVisibility((__int64)this, a2, CurrentDesktopCollection);
    v8 = updated;
    if ( updated < 0 )
    {
      v9 = 1162LL;
      goto LABEL_17;
    }
  }
  else if ( (unsigned int)SHIsSameObject(v16, (struct IUnknown *)a2) )
  {
    updated = lambda_058dc74540245a9114b8bdb39be5b82d_::operator()(a3);
    v8 = updated;
    if ( updated < 0 )
    {
      v9 = 1148LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)updated);
      goto LABEL_18;
    }
    v10 = (struct IVirtualDesktop ***)CVirtualDesktopManager::GetCurrentDesktopCollection((__int64)this, (__int64)v14);
    updated = CVirtualDesktopManager::UpdateViewVisibility((__int64)this, a2, v10);
    v8 = updated;
    if ( updated < 0 )
    {
      v9 = 1149LL;
      goto LABEL_17;
    }
    updated = CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree(this, a2);
    v8 = updated;
    if ( updated < 0 )
    {
      v9 = 1150LL;
      goto LABEL_17;
    }
  }
  else
  {
    updated = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, struct IUnknown *))(**((_QWORD **)this + 15)
                                                                                              + 96LL))(
                *((_QWORD *)this + 15),
                a2,
                v16);
    v8 = updated;
    if ( updated < 0 )
    {
      v9 = 1155LL;
      goto LABEL_17;
    }
    v11 = (struct IVirtualDesktop ***)CVirtualDesktopManager::GetCurrentDesktopCollection((__int64)this, (__int64)v14);
    updated = CVirtualDesktopManager::UpdateViewVisibility((__int64)this, a2, v11);
    v8 = updated;
    if ( updated < 0 )
    {
      v9 = 1156LL;
      goto LABEL_17;
    }
  }
LABEL_18:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v16);
  return v8;
}
