/*
 * XREFs of ?Release@ContentManagementService@ContentManagement@@UEAAKXZ
 * Callers:
 *     ?Release@ContentManagementService@ContentManagement@@W7EAAKXZ
 *     ?Release@ContentManagementService@ContentManagement@@WCI@EAAKXZ
 *     ?Release@ContentManagementService@ContentManagement@@WDA@EAAKXZ
 *     ?Release@ContentManagementService@ContentManagement@@WDI@EAAKXZ
 *     ?Release@ContentManagementService@ContentManagement@@WEA@EAAKXZ
 *     ?Release@ContentManagementService@ContentManagement@@WEI@EAAKXZ
 *     ?Release@ContentManagementService@ContentManagement@@WFA@EAAKXZ
 *     ?Release@ContentManagementService@ContentManagement@@WFI@EAAKXZ
 *     ?Release@ContentManagementService@ContentManagement@@WGA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIProcessCreativeEvent@ContentManagement@@UIProcessLockScreenEvent@6@UIProcessStartMenuEvent@6@UIProcessContextualSuggestionsEvent@6@UILayoutResolver@6@UILockScreenRegistrySettingProvider@6@UITaskBarAppProperties@6@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall ContentManagement::ContentManagementService::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,ContentManagement::IProcessCreativeEvent,ContentManagement::IProcessLockScreenEvent,ContentManagement::IProcessStartMenuEvent,ContentManagement::IProcessContextualSuggestionsEvent,ContentManagement::ILayoutResolver,ContentManagement::ILockScreenRegistrySettingProvider,ContentManagement::ITaskBarAppProperties>::Release(
           this,
           a2);
}
