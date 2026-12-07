/*
 * XREFs of ?RecalcDCVisRgn@@YAXPEAUHDC__@@@Z
 * Callers:
 *     xxxMenuBarDraw
 *     xxxMNInvertItem
 * Callees:
 *     RevalidateDCE
 */

void __fastcall RecalcDCVisRgn(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax

  UserSessionState = W32GetUserSessionState(a1);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v3 = LookupDC(a1, 1LL);
  if ( v3 )
  {
    RevalidateDCE(v3);
  }
  v5 = W32GetUserSessionState(v4);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v5 + 44480) + 48LL));
}
