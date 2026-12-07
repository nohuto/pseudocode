/*
 * XREFs of ?OnLButtonUp@BadgeWindow@@AEAAXXZ
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EndDrag@BadgeWindow@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          585LL,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
          (const char *)(unsigned int)v6);
      }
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
  {
    ReleaseCapture();
  }
}
