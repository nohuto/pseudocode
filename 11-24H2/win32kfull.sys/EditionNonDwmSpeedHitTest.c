/*
 * XREFs of EditionNonDwmSpeedHitTest
 * Callers:
 *     <none>
 * Callees:
 *     ?ClassicChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@@Z
 *     ?TopLevelSpeedHitTest@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     INPUTDEST_FROM_PWND
 */

_DWORD *__fastcall EditionNonDwmSpeedHitTest(_DWORD *a1, struct tagPOINT *a2, const struct _SUBPIXELS *a3, _DWORD *a4)
{
  __int64 UserSessionState; // rax
  struct tagWND *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  struct tagWND *v13; // rax

  *a4 = 0;
  UserSessionState = W32GetUserSessionState(a1);
  v9 = TopLevelSpeedHitTest(*(struct tagDESKTOP **)(UserSessionState + 20328), a2, a3);
  if ( v9 && (v13 = ClassicChildTreeSpeedHitTest(v9, *a2)) != 0LL )
  {
    *a4 = 1;
    v11 = (__int64)v13;
  }
  else
  {
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10) + 20328) + 8LL) + 24LL);
  }
  INPUTDEST_FROM_PWND(a1, v11);
  return a1;
}
