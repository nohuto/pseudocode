/*
 * XREFs of _lambda_d01d769641b0a3ac426af1e1f82876ea_::operator() @ 0x1800672D0
 * Callers:
 *     SessionIdleCallback__lambda_d01d769641b0a3ac426af1e1f82876ea___::OnIdleStateChanged @ 0x1800CF350 (SessionIdleCallback__lambda_d01d769641b0a3ac426af1e1f82876ea___--OnIdleStateChanged.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1800674C0 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ??$SessionIdleState@AEA_N@SingleViewExperienceTelemetry@@SAXAEA_N@Z @ 0x180067C14 (--$SessionIdleState@AEA_N@SingleViewExperienceTelemetry@@SAXAEA_N@Z.c)
 *     ?DisableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180068874 (-DisableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@Vie.c)
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x180068EA8 (-EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@View.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_d01d769641b0a3ac426af1e1f82876ea_::operator()(__int64 a1, int a2)
{
  Microsoft::WRL::Details::WeakReferenceImpl *v4; // rcx
  __int64 (__fastcall *v5)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **); // rax
  __int64 v6; // rbx
  __int64 v7; // r8
  struct IInspectable *v8; // rcx
  int v10; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v11; // rdx
  ShellExperienceHelpers::NavigationLevelOverrideHelper *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  v14 = 0LL;
  v4 = *(Microsoft::WRL::Details::WeakReferenceImpl **)a1;
  if ( *(_QWORD *)a1 )
  {
    v5 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **))(*(_QWORD *)v4 + 24LL);
    if ( v5 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
      Microsoft::WRL::Details::WeakReferenceImpl::Resolve(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v14);
    else
      v5(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v14);
  }
  if ( v14 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
    *(_BYTE *)(v6 + 53) = a2 != 0;
    SingleViewExperienceTelemetry::SessionIdleState<bool &>(v6 + 53);
    if ( *(_QWORD *)(v6 + 24) )
    {
      LOBYTE(v7) = *(_BYTE *)(v6 + 53);
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(v6 + 88) + 96LL))(
              *(_QWORD *)(v6 + 88),
              v6,
              v7);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA6,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v10);
      v11 = *(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)(v6 + 24);
      if ( v11 )
      {
        v12 = (ShellExperienceHelpers::NavigationLevelOverrideHelper *)(v6 + 72);
        if ( a2 )
          ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride(v12);
        else
          ShellExperienceHelpers::NavigationLevelOverrideHelper::DisableOverride(v12, v11);
      }
    }
    v8 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v8->lpVtbl->Release)(v8);
    }
  }
  return 0LL;
}
