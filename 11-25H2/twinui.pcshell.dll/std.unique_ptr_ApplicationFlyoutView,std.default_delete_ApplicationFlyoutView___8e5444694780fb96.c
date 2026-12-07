/*
 * XREFs of ??1?$unique_ptr@VApplicationFlyoutView@@U?$default_delete@VApplicationFlyoutView@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?EnsureFlyoutView@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@VFlyoutView@@@std@@XZ
 * Callees:
 *     ??1ApplicationFlyoutView@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::unique_ptr<ApplicationFlyoutView>::~unique_ptr<ApplicationFlyoutView>(ApplicationFlyoutView **a1)
{
  ApplicationFlyoutView *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    ApplicationFlyoutView::~ApplicationFlyoutView(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0x68);
  }
}
