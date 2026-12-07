/*
 * XREFs of ?RecalcDCVisRgn@@YAXPEAUHDC__@@@Z
 * Callers:
 *     xxxMenuBarDraw
 *     xxxMNInvertItem
 * Callees:
 *     RevalidateDCE
 */

void __fastcall RecalcDCVisRgn(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v4 = LookupDC(a1, 1LL);
  if ( v4 )
  {
    RevalidateDCE(v4);
  }
  v7 = W32GetUserSessionState(v6, v5);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v7 + 44480) + 48LL));
}
