/*
 * XREFs of ?QueryInterface@?$implements@VSnapWindowProvider@SnapLauncher@@UIObjectWithSite@@UIServiceProvider@@UIUpdateViewValueSet@@Unon_agile@winrt@@@winrt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$implements@VSnapWindowProvider@SnapLauncher@@UIObjectWithSite@@UIServiceProvider@@UIUpdateViewValueSet@@Unon_agile@winrt@@@winrt@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$implements@VSnapWindowProvider@SnapLauncher@@UIObjectWithSite@@UIServiceProvider@@UIUpdateViewValueSet@@Unon_agile@winrt@@@winrt@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?AddRef@?$root_implements@VGamingFallbackWindow@@UIInspectable@@@impl@winrt@@QEAAIXZ
 *     ?query_interface_common@?$root_implements@VSnapWindowProvider@SnapLauncher@@UIObjectWithSite@@UIServiceProvider@@UIUpdateViewValueSet@@Unon_agile@winrt@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::implements<SnapLauncher::SnapWindowProvider,IObjectWithSite,IServiceProvider,IUpdateViewValueSet,winrt::non_agile>::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  volatile signed __int64 *v3; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // r9d

  v3 = (volatile signed __int64 *)(a1 + 24);
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)((a1 & -(__int64)(a1 != -24)) + 0x18) + 48LL))((a1 & -(__int64)(a1 != -24)) + 24);
  *a3 = v6;
  if ( v6 )
  {
    winrt::impl::root_implements<GamingFallbackWindow,IInspectable>::AddRef((__int64)v3, v7, v8, 0LL);
  }
  else
  {
    return (unsigned int)winrt::impl::root_implements<SnapLauncher::SnapWindowProvider,IObjectWithSite,IServiceProvider,IUpdateViewValueSet,winrt::non_agile>::query_interface_common(
                           v3,
                           a2,
                           a3);
  }
  return v9;
}
