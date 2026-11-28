/*
 * XREFs of ?OnShellHookMessage@CompactOverlayManager@@UEAAJ_K_J@Z @ 0x180178F90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180038978 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUHWND__@@@Z @ 0x180178ED0 (-IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayManager::OnShellHookMessage(CompactOverlayManager *this, __int64 a2, HWND a3)
{
  _QWORD *v6; // r14
  _RTL_CRITICAL_SECTION *v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  unsigned __int64 Ancestor; // rax
  __int64 v12; // rbx
  HWND v13; // rdx
  int v14; // eax
  int v15; // eax
  unsigned int v16; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = (_QWORD *)((char *)this + 600);
  v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 688);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 688));
  if ( a2 == 39 )
  {
    v8 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 128));
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x206,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v8);
      if ( v7 )
        LeaveCriticalSection(v7);
      return v9;
    }
    Ancestor = (unsigned __int64)GetAncestor(a3, 2u);
    v12 = Ancestor;
    if ( Ancestor )
      v12 = -(__int64)(CompactOverlayManager::IsViewCompactOverlay(
                         (CompactOverlayManager *)((char *)this - 128),
                         (HWND)Ancestor) != 0) & Ancestor;
    v13 = (HWND)*((_QWORD *)this + 8);
    if ( v13 != (HWND)v12 )
    {
      if ( v13 )
      {
        if ( CompactOverlayManager::IsViewCompactOverlay((CompactOverlayManager *)((char *)this - 128), v13) )
        {
          v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v6 + 160LL))(
                  *v6,
                  *((_QWORD *)this + 8),
                  0LL);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x217,
              (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
              (const char *)(unsigned int)v14);
        }
        *((_QWORD *)this + 8) = 0LL;
      }
      if ( v12 )
      {
        v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v6 + 160LL))(*v6, v12, 1LL);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x21F,
            (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
            (const char *)(unsigned int)v15);
          if ( v7 )
            LeaveCriticalSection(v7);
          return v16;
        }
        *((_QWORD *)this + 8) = v12;
      }
    }
  }
  if ( v7 )
    LeaveCriticalSection(v7);
  return 0LL;
}
