/*
 * XREFs of ??$test_token_membership_nothrow@KK@wil@@YAJPEA_NPEAXAEBU_SID_IDENTIFIER_AUTHORITY@@$$QEAK3@Z @ 0x18048B10C
 * Callers:
 *     ?_CanOpenSystemSettings@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18048B990 (-_CanOpenSystemSettings@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180214084 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall wil::test_token_membership_nothrow<unsigned long,unsigned long>(
        _BYTE *a1,
        __int64 a2,
        int *a3,
        int *a4,
        int *a5)
{
  const char *v6; // r9
  BOOL IsMember; // [rsp+20h] [rbp-30h] BYREF
  __int16 SidToCheck; // [rsp+30h] [rbp-20h] BYREF
  int SidToCheck_2; // [rsp+32h] [rbp-1Eh]
  __int16 SidToCheck_6; // [rsp+36h] [rbp-1Ah]
  int SidToCheck_8; // [rsp+38h] [rbp-18h]
  int SidToCheck_12; // [rsp+3Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  IsMember = 0;
  *a1 = 0;
  SidToCheck_2 = *a3;
  SidToCheck_6 = *((_WORD *)a3 + 2);
  SidToCheck_8 = *a4;
  SidToCheck = 513;
  SidToCheck_12 = *a5;
  if ( !CheckTokenMembership(0LL, &SidToCheck, &IsMember) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x27C,
             (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
             v6);
  *a1 = IsMember;
  return 0LL;
}
