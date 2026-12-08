/*
 * XREFs of ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z
 * Callers:
 *     ??R_lambda_4c6e5076c835e9ca8cf481b1dee0d894_@@QEBA@XZ
 *     ??R_lambda_a092c82a3d1833cb67e7b87184111625_@@QEBA@XZ
 *     ?GetWindowInformation@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@XZ
 *     ?HandleCloseWindow@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@3456@@Z
 *     ?HandleSwitchToWindow@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@3456@@Z
 *     ?InvokeSystemComposer@CopilotHotkeyManager@@QEAAXPEBG@Z
 *     ?ReportCompleted@GamingOverlayExperienceManager@@UEAAJIPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?ShowStorePrompt@CopilotHotkeyManager@@AEAAXPEBGV?$function@$$A6AXW4StorePromptResult@@_N@Z@std@@@Z
 *     UnderlayInstance::OnInitializingAsync$_ResumeCoro$1
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2,
        struct IInspectableVtbl *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  signed int v6; // eax
  __int64 v7; // rbx
  signed int v8; // eax
  signed int v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-30h] BYREF
  __int128 v13; // [rsp+48h] [rbp-28h]
  __int64 v14; // [rsp+58h] [rbp-18h] BYREF
  _BYTE v15[8]; // [rsp+60h] [rbp-10h] BYREF

  v15[0] = 0;
  v5 = *a1;
  if ( v5 )
  {
    v14 = 0LL;
    v6 = (**v5)(v5, &winrt::impl::guid_v<winrt::impl::IStaticLifetimeCollection>, &v14);
    v7 = v14;
    v11 = v14;
  }
  else
  {
    v6 = 0;
    v11 = 0LL;
    v7 = 0LL;
  }
  v12 = 0;
  v13 = 0LL;
  winrt::check_hresult(&v10, v6, &v12);
  v12 = 0;
  v13 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, HRESULT (__stdcall *)(IInspectable *, const IID *const, void **), _BYTE *))(*(_QWORD *)v7 + 80LL))(
         v7,
         *a2,
         a3->QueryInterface,
         v15);
  winrt::check_hresult(&v10, v8, &v12);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
  return v15[0];
}
