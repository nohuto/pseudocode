/*
 * XREFs of ??1?$unique_ptr@VDispatcherQueueHelper@@U?$default_delete@VDispatcherQueueHelper@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$1
 * Callees:
 *     ?reset@?$unique_ptr@VDispatcherQueueHelper@@U?$default_delete@VDispatcherQueueHelper@@@wistd@@@wistd@@QEAAXPEAVDispatcherQueueHelper@@@Z
 */

void __fastcall wistd::unique_ptr<DispatcherQueueHelper,wistd::default_delete<DispatcherQueueHelper>>::~unique_ptr<DispatcherQueueHelper,wistd::default_delete<DispatcherQueueHelper>>(
        DispatcherQueueHelper **a1)
{
  wistd::unique_ptr<DispatcherQueueHelper,wistd::default_delete<DispatcherQueueHelper>>::reset(a1, 0LL);
}
