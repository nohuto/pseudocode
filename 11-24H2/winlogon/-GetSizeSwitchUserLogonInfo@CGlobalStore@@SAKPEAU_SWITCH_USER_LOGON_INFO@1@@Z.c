/*
 * XREFs of ?GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074B48
 * Callers:
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAXPEAPEAU21@PEAK@Z @ 0x140073B34 (-CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG.c)
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140073DE8 (-DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YAJ_KPEAK@Z @ 0x140075568 (-ULongLongToULong@@YAJ_KPEAK@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14007573C (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?roundUpAddress@@YA_K_K@Z @ 0x140075904 (-roundUpAddress@@YA_K_K@Z.c)
 */

__int64 __fastcall CGlobalStore::GetSizeSwitchUserLogonInfo(struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a1)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
    return 0LL;
  v3 = roundUpAddress(0xA8uLL);
  v4 = roundUpAddress(v3 + *((unsigned int *)a1 + 21));
  v5 = roundUpAddress(v4 + *((unsigned int *)a1 + 24));
  v6 = roundUpAddress(v5 + *((unsigned int *)a1 + 28));
  v7 = roundUpAddress(v6 + *((unsigned int *)a1 + 34));
  v8 = *((unsigned int *)a1 + 38);
  v12 = 0;
  v9 = ULongLongToULong(v7 + v8, &v12);
  if ( v9 < 0 )
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x109,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\safecast.h",
      (const char *)(unsigned int)v9,
      v10);
  return v12;
}
