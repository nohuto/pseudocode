/*
 * XREFs of ?xxxCreateTooltip@@YAXPEAUtagDESKTOP@@PEAUtagWND@@H@Z
 * Callers:
 *     xxxProcessEventMessage
 *     xxxTrackMouseMove
 * Callees:
 *     ?GetTooltipIdFromHitTest@@YA?AW4tagTOOLTIPID@@PEAUtagWND@@H@Z
 *     ?xxxTooltipCallback@@YAXW4tagTOOLTIPID@@PEAUHFONT__@@PEAUHWND__@@@Z
 *     _MonitorFromPoint
 *     GetDpiMetricsForDpi
 *     SetRITTimer
 */

void __fastcall xxxCreateTooltip(struct tagDESKTOP *a1, struct tagWND *a2, int a3)
{
  __int64 v5; // rsi
  __int64 v6; // rcx
  int TooltipIdFromHitTest; // ebp
  __int64 UserSessionState; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rax

  v5 = 0LL;
  TooltipIdFromHitTest = GetTooltipIdFromHitTest((__int64)a2, a3);
  if ( TooltipIdFromHitTest )
  {
    UserSessionState = W32GetUserSessionState(v6);
    v9 = MonitorFromPoint(*(_QWORD *)(*(_QWORD *)(UserSessionState + 21056) + 4960LL), 2u, 0);
    v10 = *(_QWORD *)(GetDpiMetricsForDpi(*(_WORD *)(*(_QWORD *)(v9 + 40) + 60LL)) + 64);
    *((_DWORD *)a1 + 12) |= 0x100u;
    v11 = *((_DWORD *)a1 + 50);
    if ( *(_DWORD *)(*((_QWORD *)a2 + 5) + 236LL) != 1 )
    {
      v5 = *(_QWORD *)a2;
    }
    xxxTooltipCallback(TooltipIdFromHitTest, v10, v5);
    if ( *((struct tagWND **)a1 + 24) == a2 && *((_DWORD *)a1 + 50) == v11 )
    {
      v13 = W32GetUserSessionState(v12);
      *((_QWORD *)a1 + 15) = SetRITTimer(
                               *((_QWORD *)a1 + 15),
                               8 * *(_DWORD *)(v13 + 15744),
                               (__int64)TooltipRitHideTimerCallback,
                               1);
    }
  }
}
