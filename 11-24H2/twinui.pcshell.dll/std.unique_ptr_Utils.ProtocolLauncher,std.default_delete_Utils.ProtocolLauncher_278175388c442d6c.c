/*
 * XREFs of ??1?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1ApplicationFlyoutView@@QEAA@XZ
 *     ?EnsureFlyoutView@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@VFlyoutView@@@std@@XZ
 *     ?TryGetForTrustedPublisherByAssocEnumeration@ProtocolLauncher@Utils@@CA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$com_ptr_t@UIApplicationStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@V?$tip_test@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@@tip2@@@Z
 *     ?TryGetForUriScheme@ProtocolLauncher@Utils@@SA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z
 *     _std::make_unique_ApplicationFlyoutView_IPrivilegedPresentationOperations___&_IInputHostLayout___&_std::unique_ptr_Utils::ProtocolLauncher_std::default_delete_Utils::ProtocolLauncher____unsigned_short_const___&_0__::_1_::dtor$4
 *     _Utils::ProtocolLauncher::TryGetForUriScheme_::_1_::dtor$13
 *     _winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::EnsureFlyoutView_::_1_::dtor$1
 * Callees:
 *     ??R?$default_delete@VProtocolLauncher@Utils@@@std@@QEBAXPEAVProtocolLauncher@Utils@@@Z
 */

void __fastcall std::unique_ptr<Utils::ProtocolLauncher>::~unique_ptr<Utils::ProtocolLauncher>(
        Utils::ProtocolLauncher **a1)
{
  if ( *a1 )
  {
    std::default_delete<Utils::ProtocolLauncher>::operator()((__int64)a1, *a1);
  }
}
