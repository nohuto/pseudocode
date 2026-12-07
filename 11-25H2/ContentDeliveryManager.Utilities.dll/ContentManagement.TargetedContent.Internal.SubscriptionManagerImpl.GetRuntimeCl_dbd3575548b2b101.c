/*
 * XREFs of ?GetRuntimeClassName@SubscriptionManagerImpl@Internal@TargetedContent@ContentManagement@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@SubscriptionManagerImpl@Internal@TargetedContent@ContentManagement@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall ContentManagement::TargetedContent::Internal::SubscriptionManagerImpl::GetRuntimeClassName(
        ContentManagement::TargetedContent::Internal::SubscriptionManagerImpl *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"ContentManagement.TargetedContent.Internal.SubscriptionManager", 0x3Eu, a2);
}
