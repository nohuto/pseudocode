/*
 * XREFs of ?reset@?$unique_ptr@VDispatcherQueueHelper@@U?$default_delete@VDispatcherQueueHelper@@@wistd@@@wistd@@QEAAXPEAVDispatcherQueueHelper@@@Z @ 0x1801DADB4
 * Callers:
 *     ??1?$unique_ptr@VDispatcherQueueHelper@@U?$default_delete@VDispatcherQueueHelper@@@wistd@@@wistd@@QEAA@XZ @ 0x180231DF0 (--1-$unique_ptr@VDispatcherQueueHelper@@U-$default_delete@VDispatcherQueueHelper@@@wistd@@@wistd.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1804C7E14 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     SHDesktopMessageLoop @ 0x1804CF580 (SHDesktopMessageLoop.c)
 * Callees:
 *     ??1DispatcherQueueHelper@@QEAA@XZ @ 0x1801C1C94 (--1DispatcherQueueHelper@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
