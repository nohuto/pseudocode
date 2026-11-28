/*
 * XREFs of ?CreateTabtipRegKey@@YAXPEAX@Z @ 0x18000F9A0
 * Callers:
 *     ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z @ 0x180030D60 (-CreateProcessW@CPenProcess@@MEAAHPEAX@Z.c)
 * Callees:
 *     ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x18000FA0C (-CreateACLedTabtipRegKey@@YAJPEAG@Z.c)
 *     ?GetUserSid@@YAJPEAXQEAG_K@Z @ 0x18000FBC0 (-GetUserSid@@YAJPEAXQEAG_K@Z.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     memset_0 @ 0x180016834 (memset_0.c)
 */

void __fastcall CreateTabtipRegKey(HANDLE TokenHandle)
{
  unsigned __int64 v2; // r8
  unsigned __int16 v3[264]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(v3, 0, 0x208uLL);
  if ( (int)GetUserSid(TokenHandle, v3, v2) >= 0 )
    CreateACLedTabtipRegKey(v3);
}
