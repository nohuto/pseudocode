/*
 * XREFs of ?OnProcessDisconnected@CWindowList@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnProcessDisconnected@CCaptureManager@@UEAAJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::OnProcessDisconnected(CWindowList *this, unsigned int a2)
{
  CCaptureManager *v3; // rcx
  __int64 (__fastcall *v4)(CCaptureManager *, int); // rax
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v3 = (CCaptureManager *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
  v4 = *(__int64 (__fastcall **)(CCaptureManager *, int))(*(_QWORD *)v3 + 136LL);
  if ( v4 == CCaptureManager::OnProcessDisconnected )
  {
    v5 = CCaptureManager::OnProcessDisconnected(v3, a2);
  }
  else
  {
    v5 = v4(v3, a2);
  }
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1715LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v5);
  }
  else
  {
    v6 = 0;
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v6;
}
