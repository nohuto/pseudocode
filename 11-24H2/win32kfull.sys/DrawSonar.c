/*
 * XREFs of ?DrawSonar@@YAXPEAUHDC__@@@Z
 * Callers:
 *     zzzAnimateFade
 *     zzzStartSonar
 * Callees:
 *     FillRect
 *     GreCreatePen
 *     GreEllipse
 */

void __fastcall DrawSonar(Gre::Base *a1)
{
  __int64 v2; // rcx
  HBRUSH SolidBrush; // rsi
  __int64 UserSessionState; // rbx
  int v5; // r13d
  INT v6; // r12d
  INT v7; // eax
  __int64 Pen; // rax
  __int64 v9; // rbp
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // rbx
  RECT v14; // [rsp+30h] [rbp-38h] BYREF
  INT v15; // [rsp+78h] [rbp+10h]

  SolidBrush = (HBRUSH)GreCreateSolidBrush(16711935LL);
  if ( SolidBrush )
  {
    UserSessionState = W32GetUserSessionState(v2);
    v5 = *(_DWORD *)(UserSessionState + 17348);
    v6 = EngMulDiv(100, *(_DWORD *)(UserSessionState + 17360), 96);
    v7 = EngMulDiv(4, *(_DWORD *)(UserSessionState + 17360), 96);
    v14.left = 0;
    v14.top = 0;
    v14.right = 2 * v6;
    v14.bottom = 2 * v6;
    v15 = v7;
    FillRect((HDC)a1, &v14, SolidBrush);
    Pen = GreCreatePen(0LL, 0, 0xFFFFFFu, 0LL);
    v9 = Pen;
    if ( Pen )
    {
      v10 = GreSelectPen((__int64)a1, Pen);
      v11 = GreCreateSolidBrush(8421504LL);
      v12 = v11;
      if ( v11 )
      {
        v13 = GreSelectBrush((__int64)a1, v11);
        GreEllipse(a1, v6 - v5, v6 - v5, v6 + v5, v6 + v5);
        GreSelectBrush((__int64)a1, (__int64)SolidBrush);
        GreEllipse(a1, v15 - v5 + v6, v15 - v5 + v6, v5 + v6 - v15, v5 + v6 - v15);
        GreSelectBrush((__int64)a1, v13);
        GreDeleteObject(v12);
      }
      GreSelectPen((__int64)a1, v10);
      GreDeleteObject(v9);
    }
    GreDeleteObject((__int64)SolidBrush);
  }
}
