/*
 * XREFs of ?OnChannelSever@ViewPresentationMediator@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnableShellWindowManagementBehavior@ViewPresentationMediator@@AEAAJXZ
 */

void __fastcall ViewPresentationMediator::OnChannelSever(
        ViewPresentationMediator *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  ViewPresentationMediator::EnableShellWindowManagementBehavior(
    (ViewPresentationMediator *)((char *)this - 128),
    a2,
    a3,
    a4);
}
