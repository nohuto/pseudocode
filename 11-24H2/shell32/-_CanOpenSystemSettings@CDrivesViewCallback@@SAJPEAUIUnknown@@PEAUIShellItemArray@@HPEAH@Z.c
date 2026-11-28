/*
 * XREFs of ?_CanOpenSystemSettings@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180480220
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$test_token_membership_nothrow@KK@wil@@YAJPEA_NPEAXAEBU_SID_IDENTIFIER_AUTHORITY@@$$QEAK3@Z @ 0x18047F99C (--$test_token_membership_nothrow@KK@wil@@YAJPEA_NPEAXAEBU_SID_IDENTIFIER_AUTHORITY@@$$QEAK3@Z.c)
 */

__int64 __fastcall CDrivesViewCallback::_CanOpenSystemSettings(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  int v5; // ebx
  int v6; // eax
  int v8; // [rsp+30h] [rbp-10h] BYREF
  int v9; // [rsp+34h] [rbp-Ch] BYREF
  int v10; // [rsp+38h] [rbp-8h] BYREF
  __int16 v11; // [rsp+3Ch] [rbp-4h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  char v13; // [rsp+68h] [rbp+28h] BYREF

  v8 = 546;
  v5 = 0;
  v9 = 32;
  v13 = 0;
  v10 = 0;
  v11 = 1280;
  v6 = wil::test_token_membership_nothrow<unsigned long,unsigned long>(&v13, (__int64)a2, &v10, &v9, &v8);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x13,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SystemSettingsHelpers.h",
      (const char *)(unsigned int)v6);
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) == 1 || v13 )
    v5 = 2;
  *a4 = v5;
  return 0LL;
}
