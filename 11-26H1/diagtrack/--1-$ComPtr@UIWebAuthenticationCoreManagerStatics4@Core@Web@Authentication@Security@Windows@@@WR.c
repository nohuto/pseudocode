/*
 * XREFs of ??1?$ComPtr@UIWebAuthenticationCoreManagerStatics4@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801F50B4
 * Callers:
 *     _AwaitOperationResult_Windows::Security::Authentication::Web::Core::WebTokenRequestResult___Windows::Security::Authentication::Web::Core::IWebTokenRequestResult__::_1_::dtor$0 @ 0x1803761D7 (_AwaitOperationResult_Windows--Security--Authentication--Web--Core--WebTokenRequestResult___Wind.c)
 *     _GetAadDeviceToken_::_1_::dtor$0 @ 0x180380E5D (_GetAadDeviceToken_--_1_--dtor$0.c)
 *     _GetAadDeviceToken_::_1_::dtor$1 @ 0x180380E6F (_GetAadDeviceToken_--_1_--dtor$1.c)
 *     _GetAadDeviceToken_::_1_::dtor$2 @ 0x180380E81 (_GetAadDeviceToken_--_1_--dtor$2.c)
 *     _GetAadDeviceToken_::_1_::dtor$4 @ 0x180380EA5 (_GetAadDeviceToken_--_1_--dtor$4.c)
 *     _GetAadDeviceToken_::_1_::dtor$5 @ 0x180380EB7 (_GetAadDeviceToken_--_1_--dtor$5.c)
 *     _GetAadDeviceToken_::_1_::dtor$6 @ 0x180380EC9 (_GetAadDeviceToken_--_1_--dtor$6.c)
 *     _GetAadDeviceToken_::_1_::dtor$7 @ 0x180380EDB (_GetAadDeviceToken_--_1_--dtor$7.c)
 *     _GetAadDeviceToken_::_1_::dtor$18 @ 0x180380F23 (_GetAadDeviceToken_--_1_--dtor$18.c)
 *     _GetAadDeviceToken_::_1_::dtor$19 @ 0x180380F35 (_GetAadDeviceToken_--_1_--dtor$19.c)
 *     _GetAadDeviceToken_::_1_::dtor$20 @ 0x180380F47 (_GetAadDeviceToken_--_1_--dtor$20.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics4>::~ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics4>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(a1);
}
