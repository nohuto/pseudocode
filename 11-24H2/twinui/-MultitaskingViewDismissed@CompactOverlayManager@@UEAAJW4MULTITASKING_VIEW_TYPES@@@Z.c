/*
 * XREFs of ?MultitaskingViewDismissed@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x180037340
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180038978 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayManager::MultitaskingViewDismissed(_RTL_CRITICAL_SECTION *a1)
{
  int v2; // ebx
  ULONG_PTR *p_SpinCount; // rbx
  _RTL_CRITICAL_SECTION *v4; // rdi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)&a1[-4].LockSemaphore);
  if ( v2 < 0 )
  {
    v6 = 573LL;
  }
  else
  {
    p_SpinCount = &a1[14].SpinCount;
    v4 = a1 + 17;
    EnterCriticalSection(v4);
    v2 = (*(__int64 (__fastcall **)(ULONG_PTR, _QWORD))(*(_QWORD *)*p_SpinCount + 176LL))(*p_SpinCount, 0LL);
    if ( v4 )
      LeaveCriticalSection(v4);
    if ( v2 >= 0 )
      return 0LL;
    v6 = 574LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
