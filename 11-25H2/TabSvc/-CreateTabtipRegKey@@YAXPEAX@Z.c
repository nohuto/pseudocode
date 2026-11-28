/*
 * XREFs of ?CreateTabtipRegKey@@YAXPEAX@Z @ 0x180010550
 * Callers:
 *     ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z @ 0x1800329C0 (-CreateProcessW@CPenProcess@@MEAAHPEAX@Z.c)
 * Callees:
 *     ?GetUserSid@@YAJPEAXQEAG_K@Z @ 0x1800105C0 (-GetUserSid@@YAJPEAXQEAG_K@Z.c)
 *     ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x180032814 (-CreateACLedTabtipRegKey@@YAJPEAG@Z.c)
 *     memset_0 @ 0x180037BD2 (memset_0.c)
 *     __security_check_cookie @ 0x180037C10 (__security_check_cookie.c)
 */

void __fastcall CreateTabtipRegKey(HANDLE TokenHandle)
{
  unsigned __int64 v2; // r8
  unsigned __int16 v3[264]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(v3, 0, 0x208uLL);
  if ( (int)GetUserSid(TokenHandle, v3, v2) >= 0 )
    CreateACLedTabtipRegKey(v3);
}
