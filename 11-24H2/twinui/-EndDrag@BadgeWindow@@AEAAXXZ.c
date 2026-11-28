/*
 * XREFs of ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x1801DCE44
 * Callers:
 *     ?CancelDrag@BadgeWindow@@UEAAXXZ @ 0x1801DCAC0 (-CancelDrag@BadgeWindow@@UEAAXXZ.c)
 *     ?OnLButtonUp@BadgeWindow@@AEAAXXZ @ 0x1801DD7C0 (-OnLButtonUp@BadgeWindow@@AEAAXXZ.c)
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801DE5D0 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ @ 0x1801DD180 (-GetRect@BadgeWindow@@UEAA-AUCRect@Geometry@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  Rect = BadgeWindow::GetRect(this, v8);
  v7 = v5(v4, Rect);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x214,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v7);
  if ( v3 )
    LeaveCriticalSection(v3);
}
