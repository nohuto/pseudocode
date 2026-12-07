/*
 * XREFs of ?EndDrag@BadgeWindow@@AEAAXXZ
 * Callers:
 *     ?CancelDrag@BadgeWindow@@UEAAXXZ
 *     ?OnLButtonUp@BadgeWindow@@AEAAXXZ
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindow::EndDrag(BadgeWindow *this)
{
  char *v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // rbp
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64); // rbx
  __int64 Rect; // rax
  int v7; // eax
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *((_BYTE *)this + 152) = 0;
  v2 = (char *)this + 32;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  v4 = *(_QWORD *)v2;
  v5 = *(__int64 (__fastcall **)(__int64, __int64))(**(_QWORD **)v2 + 32LL);
  Rect = BadgeWindow::GetRect((__int64)this, (__int64)v8);
  v7 = v5(v4, Rect);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      532LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v7);
  }
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
}
