/*
 * XREFs of ?TryMoveForegroundToBadgeWindow@BadgeWindowController@@UEAAXXZ @ 0x1801E1980
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall BadgeWindowController::TryMoveForegroundToBadgeWindow(BadgeWindowController *this)
{
  _RTL_CRITICAL_SECTION *v1; // rsi
  _QWORD *v3; // rbx
  char v4; // di
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 416);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
  if ( !*((_QWORD *)this + 50) )
  {
    v3 = (_QWORD *)((char *)this + 24);
LABEL_4:
    v4 = 0;
    goto LABEL_6;
  }
  v3 = (_QWORD *)((char *)this + 24);
  if ( !*v3 )
    goto LABEL_4;
  v4 = 1;
LABEL_6:
  if ( v1 )
    LeaveCriticalSection(v1);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 120LL))(*v3);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x14B,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v5);
  }
}
