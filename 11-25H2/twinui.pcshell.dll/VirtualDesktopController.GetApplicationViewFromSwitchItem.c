/*
 * XREFs of ?GetApplicationViewFromSwitchItem@VirtualDesktopController@@AEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAPEAUIApplicationView@@@Z
 * Callers:
 *     ?CanSwitchItemMoveDesktops@VirtualDesktopController@@UEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAE@Z
 *     ?IsSwitchItemPinnedToAllDesktops@VirtualDesktopController@@UEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAE@Z
 *     ?IsSwitchItemViewPinnedToAllDesktops@VirtualDesktopController@@UEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAE@Z
 *     ?IsSwitchItemVisibleOnDesktop@VirtualDesktopController@@UEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAUIVirtualDesktop@3456@PEAE@Z
 *     ?MoveSwitchItemToDesktop@VirtualDesktopController@@UEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAUIVirtualDesktop@3456@@Z
 *     ?PinUnPinSwitchItemToAllDesktops@VirtualDesktopController@@UEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     ?PinUnPinSwitchItemViewToAllDesktops@VirtualDesktopController@@UEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectProvider@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryObject@ApplicationViewWrapper@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectProvider@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopController::GetApplicationViewFromSwitchItem(
        VirtualDesktopController *this,
        struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem *a2,
        struct IApplicationView **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  struct IApplicationView *v6; // rdx
  __int64 (__fastcall *v7)(__int64, GUID *, ApplicationViewWrapper **); // rax
  int v8; // eax
  __int64 (__fastcall *v9)(ApplicationViewWrapper *, const struct _GUID *, struct _GUID *, void **); // rax
  void (*v10)(void); // rax
  _QWORD **v11; // rcx
  _QWORD **v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void *v15; // [rsp+50h] [rbp+20h] BYREF
  _QWORD **v16; // [rsp+58h] [rbp+28h] BYREF
  ApplicationViewWrapper *v17; // [rsp+60h] [rbp+30h] BYREF

  v15 = this;
  *a3 = 0LL;
  v16 = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem *, _QWORD ***))(*(_QWORD *)a2 + 96LL))(
         a2,
         &v16);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      590LL,
      (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktopcontroller.cpp",
      (const char *)(unsigned int)v4);
    v13 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      ((void (__fastcall *)(_QWORD **))(*v13)[2])(v13);
    }
    return v5;
  }
  else
  {
    v6 = 0LL;
    v15 = 0LL;
    if ( v16 )
    {
      v17 = 0LL;
      v7 = (__int64 (__fastcall *)(__int64, GUID *, ApplicationViewWrapper **))**v16;
      if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IObjectProvider,Microsoft::WRL::FtmBase>::QueryInterface )
      {
        v8 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IObjectProvider,Microsoft::WRL::FtmBase>::QueryInterface(
               (__int64)v16,
               &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
               &v17);
      }
      else
      {
        v8 = v7((__int64)v16, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v17);
      }
      if ( v8 >= 0 )
      {
        v9 = *(__int64 (__fastcall **)(ApplicationViewWrapper *, const struct _GUID *, struct _GUID *, void **))(*(_QWORD *)v17 + 24LL);
        if ( v9 == ApplicationViewWrapper::QueryObject )
        {
          ApplicationViewWrapper::QueryObject(
            v17,
            &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
            &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
            &v15);
        }
        else
        {
          v9(v17, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v15);
        }
        v10 = *(void (**)(void))(*(_QWORD *)v17 + 16LL);
        if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IObjectProvider,Microsoft::WRL::FtmBase>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IObjectProvider,Microsoft::WRL::FtmBase>::Release((__int64)v17);
        }
        else
        {
          v10();
        }
      }
      v6 = (struct IApplicationView *)v15;
    }
    if ( v6 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v6 + 8LL))(v6);
      v6 = (struct IApplicationView *)v15;
    }
    *a3 = v6;
    if ( v6 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v11 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      ((void (__fastcall *)(_QWORD **))(*v11)[2])(v11);
    }
    return 0LL;
  }
}
