/*
 * XREFs of ?Matches@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18018C180
 * Callers:
 *     <none>
 * Callees:
 *     ?FullMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z @ 0x1802045A0 (-FullMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z.c)
 *     ?PartialMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z @ 0x180206080 (-PartialMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z.c)
 */

char __fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::Matches(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  const struct re2::RE2 *v5; // rdx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
  {
    v3 = *a2;
    v4 = a2[1];
    v5 = *(const struct re2::RE2 **)(a1 + 40);
    v7[0] = v3;
    v7[1] = v4;
    if ( *(_BYTE *)(a1 + 80) )
      LOBYTE(v2) = re2::RE2::FullMatchN((const struct re2::StringPiece *)v7, v5, 0LL, 0);
    else
      LOBYTE(v2) = re2::RE2::PartialMatchN((const struct re2::StringPiece *)v7, v5, 0LL, 0);
  }
  return v2;
}
