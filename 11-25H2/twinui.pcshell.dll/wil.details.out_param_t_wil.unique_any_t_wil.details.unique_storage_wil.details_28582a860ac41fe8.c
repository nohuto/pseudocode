/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?ClearStaleUpdatingFlag@TextUIThemeManager@KeyboardHosting@@SAXXZ
 *     ?CopyCorrelationIdForBootUserSession@Utils@implementation@Shell@Internal@Windows@winrt@@SAXXZ
 *     ?CreateCorrelationIdForSwitch@Utils@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@U76@@Z
 *     ?GetDragDropExtensionClsId@DragDropSimulatorComponent@implementation@DragDropSimulator@Shell@Internal@Windows@winrt@@AEAA?AU_GUID@@XZ
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?SetIsImmersiveRemoteSession@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAX_N@Z
 *     _anonymous_namespace_::IsInternalDevUnlocked
 *     _winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::GetDragDropExtensionClsId_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::Utils::CopyCorrelationIdForBootUserSession_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::Utils::CreateCorrelationIdForSwitch_::_1_::dtor$2
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
        __int64 a1)
{
  HKEY *v1; // rdi
  HKEY v2; // rbp
  HKEY v3; // rsi
  DWORD LastError; // ebx

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = *(HKEY **)a1;
    v2 = *(HKEY *)(a1 + 8);
    v3 = **(HKEY **)a1;
    if ( v3 )
    {
      LastError = GetLastError();
      RegCloseKey(v3);
      SetLastError(LastError);
    }
    *v1 = v2;
  }
}
