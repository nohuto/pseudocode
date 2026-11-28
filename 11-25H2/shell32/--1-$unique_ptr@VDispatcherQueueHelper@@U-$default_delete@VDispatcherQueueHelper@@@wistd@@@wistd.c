/*
 * XREFs of ??1?$unique_ptr@VDispatcherQueueHelper@@U?$default_delete@VDispatcherQueueHelper@@@wistd@@@wistd@@QEAA@XZ @ 0x180231DF0
 * Callers:
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$1 @ 0x1805FDAD4 (_CDesktopBrowser--CDesktopBrowser_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<DispatcherQueueHelper,wistd::default_delete<DispatcherQueueHelper>>::~unique_ptr<DispatcherQueueHelper,wistd::default_delete<DispatcherQueueHelper>>(
        DispatcherQueueHelper **a1)
{
  wistd::unique_ptr<DispatcherQueueHelper,wistd::default_delete<DispatcherQueueHelper>>::reset(a1, 0LL);
}
