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
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdi
  __int64 SystemFont; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  struct HLFONT__ **v25; // rcx

  GreReinitializeStockFonts();
  v2 = *(_QWORD *)(W32GetUserSessionState(v1, v0) + 21056);
  SystemFont = GreGetSystemFont(0LL);
  *(_QWORD *)(v2 + 5224) = SystemFont;
  UserSessionState = W32GetUserSessionState(v5, v4);
  GreSelectFont(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 44480) + 72LL), SystemFont);
  v9 = W32GetUserSessionState(v8, v7);
  *(_DWORD *)(v2 + 5232) = GetCharDimensions(
                             *(_QWORD *)(*(_QWORD *)(v9 + 44480) + 72LL),
                             v2 + 5240,
                             (_DWORD *)(v2 + 5236));
  v12 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 21056);
  v13 = GreGetSystemFont(1LL);
  *(_QWORD *)(v12 + 5120) = v13;
  v16 = W32GetUserSessionState(v15, v14);
  GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v16 + 44480) + 72LL), v13);
  v17 = *(_QWORD *)(v12 + 5120);
  v20 = W32GetUserSessionState(v19, v18);
  GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v20 + 44480) + 80LL), v17);
  v23 = W32GetUserSessionState(v22, v21);
  *(_DWORD *)(v12 + 5128) = GetCharDimensions(
                              *(_QWORD *)(*(_QWORD *)(v23 + 44480) + 72LL),
                              v12 + 5136,
                              (_DWORD *)(v12 + 5132));
  InvalidateSecondaryDpiServerInfos(v25, v24);
}
