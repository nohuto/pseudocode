/*
 * XREFs of ?QueryService@SnapWindowProvider@SnapLauncher@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Site@UIServiceProvider@@@SnapWindowProvider@SnapLauncher@@AEAA?AU?$com_ptr@UIServiceProvider@@@winrt@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SnapLauncher::SnapWindowProvider::QueryService(
        SnapLauncher::SnapWindowProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  SnapLauncher::SnapWindowProvider *v8; // rcx
  __int64 v9; // rax
  unsigned int v11; // ebx
  void *v12; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl);
  *a4 = 0LL;
  v8 = (SnapLauncher::SnapWindowProvider *)((char *)this - 8);
  v9 = *(_QWORD *)&a2->Data1 - 0x40AAF578E1380B20LL;
  if ( *(_QWORD *)&a2->Data1 == 0x40AAF578E1380B20LL )
  {
    v9 = *(_QWORD *)a2->Data4 - 0x36081BD12BA27DBBLL;
  }
  if ( !v9 )
  {
    return (**(__int64 (__fastcall ***)(SnapLauncher::SnapWindowProvider *, const struct _GUID *, void **))v8)(
             v8,
             a3,
             a4);
  }
  SnapLauncher::SnapWindowProvider::Site<IServiceProvider>(v8, &v12);
  if ( !v12 )
  {
    return 2147500033LL;
  }
  v11 = (*(__int64 (__fastcall **)(void *, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v12 + 24LL))(
          v12,
          a2,
          a3,
          a4);
  if ( v12 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v12);
  }
  return v11;
}
