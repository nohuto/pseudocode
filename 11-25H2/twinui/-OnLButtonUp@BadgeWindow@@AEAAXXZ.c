/*
 * XREFs of ?OnLButtonUp@BadgeWindow@@AEAAXXZ @ 0x1801DCAF0
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801DD900 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x1801DC174 (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindow::OnLButtonUp(BadgeWindow *this)
{
  _BYTE *v2; // rax
  char *v3; // rsi
  _QWORD *v4; // rbx
  _RTL_CRITICAL_SECTION *v5; // rbp
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)this + 152) )
  {
    BadgeWindow::EndDrag(this);
    v2 = (char *)this + 160;
  }
  else
  {
    v3 = (char *)this + 160;
    v2 = (char *)this + 160;
    if ( *((_BYTE *)this + 160) )
    {
      v4 = (_QWORD *)((char *)this + 32);
      v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
      EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
      v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 56LL))(*v4);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x249,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
          (const char *)(unsigned int)v6);
      v2 = v3;
      if ( v5 )
      {
        LeaveCriticalSection(v5);
        v2 = v3;
      }
    }
  }
  *v2 = 0;
  *(_QWORD *)((char *)this + 164) = 0LL;
  if ( GetCapture() == *((HWND *)this + 3) )
    ReleaseCapture();
}
