/*
 * XREFs of ?reset@?$unique_ptr@VDispatcherQueueHelper@@U?$default_delete@VDispatcherQueueHelper@@@wistd@@@wistd@@QEAAXPEAVDispatcherQueueHelper@@@Z
 * Callers:
 *     ??1?$unique_ptr@VDispatcherQueueHelper@@U?$default_delete@VDispatcherQueueHelper@@@wistd@@@wistd@@QEAA@XZ
 *     ??1CDesktopBrowser@@IEAA@XZ
 *     SHDesktopMessageLoop
 * Callees:
 *     ??1DispatcherQueueHelper@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall wistd::unique_ptr<DispatcherQueueHelper,wistd::default_delete<DispatcherQueueHelper>>::reset(
        DispatcherQueueHelper **a1,
        DispatcherQueueHelper *a2)
{
  DispatcherQueueHelper *v2; // rbx

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    DispatcherQueueHelper::~DispatcherQueueHelper(v2);
    operator delete(v2, (const struct std::nothrow_t *)8);
  }
}
