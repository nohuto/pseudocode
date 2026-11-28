/*
 * XREFs of ?MultitaskingViewShown@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800BA2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180038988 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayManager::MultitaskingViewShown(_RTL_CRITICAL_SECTION *a1, int a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  ULONG_PTR *p_SpinCount; // rbx
  _RTL_CRITICAL_SECTION *v7; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( ((a2 - 2) & 0xFFFFFFF9) != 0 || a2 == 6 )
    return 0LL;
  v4 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)&a1[-4].LockSemaphore);
  if ( v4 >= 0 )
  {
    p_SpinCount = &a1[14].SpinCount;
    v7 = a1 + 17;
    EnterCriticalSection(v7);
    v4 = (*(__int64 (__fastcall **)(ULONG_PTR, __int64))(*(_QWORD *)*p_SpinCount + 176LL))(*p_SpinCount, 1LL);
    if ( v7 )
      LeaveCriticalSection(v7);
    if ( v4 < 0 )
    {
      v5 = 565LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  v5 = 564LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
