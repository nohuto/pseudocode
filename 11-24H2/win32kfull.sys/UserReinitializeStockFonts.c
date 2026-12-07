/*
 * XREFs of ?UserReinitializeStockFonts@@YAXKH@Z
 * Callers:
 *     UserOnGreTextReady
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     GetCharDimensions
 *     GreSelectFont
 *     InvalidateSecondaryDpiServerInfos
 */

void __fastcall UserReinitializeStockFonts()
{
  __int64 v0; // rcx
  __int64 v1; // rdi
  __int64 SystemFont; // rbx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  struct HLFONT__ **v17; // rcx

  GreReinitializeStockFonts();
  v1 = *(_QWORD *)(W32GetUserSessionState(v0) + 21056);
  SystemFont = GreGetSystemFont(0LL);
  *(_QWORD *)(v1 + 5224) = SystemFont;
  UserSessionState = W32GetUserSessionState(v3);
  GreSelectFont(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 44480) + 72LL), SystemFont);
  v6 = W32GetUserSessionState(v5);
  *(_DWORD *)(v1 + 5232) = GetCharDimensions(
                             *(_QWORD *)(*(_QWORD *)(v6 + 44480) + 72LL),
                             v1 + 5240,
                             (_DWORD *)(v1 + 5236));
  v8 = *(_QWORD *)(W32GetUserSessionState(v7) + 21056);
  v9 = GreGetSystemFont(1LL);
  *(_QWORD *)(v8 + 5120) = v9;
  v11 = W32GetUserSessionState(v10);
  GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v11 + 44480) + 72LL), v9);
  v12 = *(_QWORD *)(v8 + 5120);
  v14 = W32GetUserSessionState(v13);
  GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v14 + 44480) + 80LL), v12);
  v16 = W32GetUserSessionState(v15);
  *(_DWORD *)(v8 + 5128) = GetCharDimensions(
                             *(_QWORD *)(*(_QWORD *)(v16 + 44480) + 72LL),
                             v8 + 5136,
                             (_DWORD *)(v8 + 5132));
  InvalidateSecondaryDpiServerInfos(v17);
}
