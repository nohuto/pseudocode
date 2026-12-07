/*
 * XREFs of UserOnGreTextReady
 * Callers:
 *     ?AddInitialFonts@UmfdHostLifeTimeManager@@SA_NXZ
 * Callees:
 *     ?UserReinitializeStockFonts@@YAXKH@Z
 *     PopAndFreeAlwaysW32ThreadLock
 *     SetIconMetrics
 *     SetMinMetrics
 *     xxxLW_LoadFonts
 *     xxxSetWindowNCMetrics
 */

__int64 UserOnGreTextReady()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdx
  struct _UNICODE_STRING *ProfileUserName; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // esi
  struct _UNICODE_STRING *v7; // rdi
  __int64 v8; // rdx
  int v10; // ebx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-28h]
  __int64 v17; // [rsp+48h] [rbp-10h]

  v15 = 0LL;
  v17 = 0LL;
  v16 = -1LL;
  EnterCrit(1LL, 0LL);
  DrvGetLogPixels(v1, v0);
  UserReinitializeStockFonts();
  xxxLW_LoadFonts(0LL, v2);
  ProfileUserName = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&v15);
  v6 = 0;
  v7 = ProfileUserName;
  if ( ProfileUserName )
  {
    v10 = xxxSetWindowNCMetrics(ProfileUserName, 0LL, -1);
    SetMinMetrics(v7, 0LL);
    LOBYTE(v6) = v10 != 0;
    v11 = (unsigned int)SetIconMetrics(v7, 0LL) != 0 ? v6 : 0;
    UserSessionSwitchLeaveCrit(v13, v12);
    if ( v16 != -1 )
    {
      PopAndFreeAlwaysW32ThreadLock((__int64)&v15, v14);
    }
    return v11;
  }
  else
  {
    UserSessionSwitchLeaveCrit(v5, v4);
    if ( v16 != -1 )
    {
      PopAndFreeAlwaysW32ThreadLock((__int64)&v15, v8);
    }
    return 0LL;
  }
}
