/*
 * XREFs of _lambda_c1e97813842de44209d4c29c64e5665c_::__lambda_c1e97813842de44209d4c29c64e5665c_
 * Callers:
 *     ?_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?_AddPinUnpinVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_c1e97813842de44209d4c29c64e5665c___1_Windows::UI::Popups::IUICommand___::_DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_c1e97813842de44209d4c29c64e5665c___1_Windows::UI::Popups::IUICommand___
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall lambda_c1e97813842de44209d4c29c64e5665c_::__lambda_c1e97813842de44209d4c29c64e5665c_(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v3; // rcx

  v3 = a1[1];
  if ( v3 )
  {
    a1[1] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
      v3,
      a2);
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1);
}
