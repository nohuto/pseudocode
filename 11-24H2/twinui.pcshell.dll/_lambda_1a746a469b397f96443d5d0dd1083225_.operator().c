/*
 * XREFs of ??R_lambda_1a746a469b397f96443d5d0dd1083225_@@QEBA@XZ
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_1a746a469b397f96443d5d0dd1083225_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ?GetAt@AgileCallbackArray@AgileRegistrationList@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GetCount@AgileCallbackArray@AgileRegistrationList@@UEAAJPEAI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ViewVirtualDesktopChanged@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@@Z
 *     ?ViewVirtualDesktopChanged@VirtualDesktop@@UEAAJPEAUIApplicationView@@@Z
 *     ?ViewVirtualDesktopChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _lambda_1a746a469b397f96443d5d0dd1083225_::operator()(__int64 a1)
{
  AgileRegistrationList::AgileCallbackArray *v2; // rcx
  __int64 (__fastcall *v3)(AgileRegistrationList::AgileCallbackArray *, unsigned int *); // rax
  int Count; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall ***v6)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  unsigned int i; // edi
  AgileRegistrationList::AgileCallbackArray *v8; // rcx
  __int64 (__fastcall *v9)(AgileRegistrationList::AgileCallbackArray *, unsigned int, struct _GUID *, void **); // rax
  int v10; // eax
  VirtualDesktop *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int v14; // [rsp+50h] [rbp+20h] BYREF
  VirtualDesktop *v15; // [rsp+58h] [rbp+28h] BYREF

  v14 = 0;
  v2 = *(AgileRegistrationList::AgileCallbackArray **)(a1 + 8);
  v3 = *(__int64 (__fastcall **)(AgileRegistrationList::AgileCallbackArray *, unsigned int *))(*(_QWORD *)v2 + 24LL);
  if ( v3 == AgileRegistrationList::AgileCallbackArray::GetCount )
  {
    Count = AgileRegistrationList::AgileCallbackArray::GetCount(v2, &v14);
  }
  else
  {
    Count = v3(v2, &v14);
  }
  v5 = Count;
  if ( Count < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      322LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (const char *)(unsigned int)Count);
    return v5;
  }
  else
  {
    v6 = *(__int64 (__fastcall ****)(CWin32ApplicationView *, struct _GUID *, void **))(a1 + 16);
    for ( i = 0; i < v14; ++i )
    {
      v15 = 0LL;
      v8 = *(AgileRegistrationList::AgileCallbackArray **)(a1 + 8);
      v9 = *(__int64 (__fastcall **)(AgileRegistrationList::AgileCallbackArray *, unsigned int, struct _GUID *, void **))(*(_QWORD *)v8 + 32LL);
      if ( v9 == AgileRegistrationList::AgileCallbackArray::GetAt )
      {
        v10 = AgileRegistrationList::AgileCallbackArray::GetAt(
                v8,
                i,
                &GUID_b9e5e94d_233e_49ab_af5c_2b4541c3aade,
                (void **)&v15);
      }
      else
      {
        v10 = v9(v8, i, &GUID_b9e5e94d_233e_49ab_af5c_2b4541c3aade, (void **)&v15);
      }
      if ( v10 >= 0 )
      {
        if ( *(__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))a1 == winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::ViewVirtualDesktopChanged )
        {
          winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::ViewVirtualDesktopChanged(
            (RTL_SRWLOCK *)v15,
            v6);
        }
        else if ( *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct IApplicationView *))a1 == VirtualDesktop::ViewVirtualDesktopChanged )
        {
          VirtualDesktop::ViewVirtualDesktopChanged((RTL_SRWLOCK *)v15, (struct IApplicationView *)v6);
        }
        else if ( *(__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))a1 == winrt::Windows::Internal::Shell::implementation::WindowTabHost::ViewVirtualDesktopChanged )
        {
          winrt::Windows::Internal::Shell::implementation::WindowTabHost::ViewVirtualDesktopChanged(
            (RTL_SRWLOCK *)v15,
            v6);
        }
        else
        {
          (*(void (__fastcall **)(VirtualDesktop *, __int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))a1)(
            v15,
            v6);
        }
      }
      v11 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(VirtualDesktop *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    return 0LL;
  }
}
