/*
 * XREFs of xxxLW_LoadFonts
 * Callers:
 *     NtUserLW_LoadFonts
 *     UserOnGreTextReady
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?IsUtilitySession@@YAHXZ
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     ?xxxbEnumerateRegistryFonts@@YAHKIPEBG0@Z
 *     ?xxxLoadPermanentFonts@@YAHXZ
 *     ClientLoadLocalT1Fonts
 *     CloseFNTCache
 *     xxxAddFontResourceW
 */

__int64 __fastcall xxxLW_LoadFonts(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int Count; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r9
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  LARGE_INTEGER Interval; // [rsp+48h] [rbp+10h] BYREF

  v2 = a1;
  UserSessionSwitchLeaveCrit(a1, a2);
  if ( UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v4, v3) >= 0 )
  {
    EnterCrit(1LL, 0LL);
    if ( v2 )
    {
      Interval.QuadPart = 0LL;
      v8 = 0;
      if ( *(_DWORD *)(W32GetUserSessionState(v7, v6) + 53592) )
      {
LABEL_10:
        xxxbEnumerateRegistryFonts(1025, 0x38u, v11, v12);
        xxxbEnumerateRegistryFonts(2, 0x38u, v20, v21);
        xxxbEnumerateRegistryFonts(2, 6u, v22, v23);
      }
      else
      {
        while ( !*(_DWORD *)(W32GetUserSessionState(v10, v9) + 56180) || (unsigned int)IsUtilitySession() || v8 < 0x960 )
        {
          Count = AtomicExecutionCheck::GetCount(v14, v13);
          if ( Count )
          {
            KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
          }
          UserSessionSwitchLeaveCrit(v17, v16);
          Interval.QuadPart = -2500000LL;
          KeDelayExecutionThread(0, 0, &Interval);
          EnterCrit(1LL, 0LL);
          ++v8;
          if ( *(_DWORD *)(W32GetUserSessionState(v19, v18) + 53592) )
          {
            goto LABEL_10;
          }
        }
      }
      *(_DWORD *)(W32GetUserGdiSessionState(v14, v13) + 24) = 1;
    }
    else
    {
      xxxAddFontResourceW(L"marlett.ttf", 1, 0LL);
      if ( (unsigned int)xxxLoadPermanentFonts(v25, v24)
        && *(_DWORD *)(W32GetUserSessionState(v27, v26) + 53592)
        && !*(_DWORD *)(W32GetUserSessionState(v29, v28) + 53596) )
      {
        ClientLoadLocalT1Fonts(v31, v30);
        *(_DWORD *)(W32GetUserSessionState(v33, v32) + 53596) = 1;
        CloseFNTCache(v35, v34);
      }
    }
    return 1LL;
  }
  else
  {
    EnterCrit(1LL, 0LL);
    return 0LL;
  }
}
