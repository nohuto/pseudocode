/*
 * XREFs of ?VerifyCallingProcessIdentity@ApplicationFlyoutView@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?VerifyCallingProcessIsTrustedHandlerForUriScheme@ProtocolLauncher@Utils@@QEAAXXZ
 */

void __fastcall ApplicationFlyoutView::VerifyCallingProcessIdentity(LPCWCH **this)
{
  Utils::ProtocolLauncher::VerifyCallingProcessIsTrustedHandlerForUriScheme(this[3]);
}
