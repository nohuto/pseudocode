/*
 * XREFs of ?Matches@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1801376D0
 * Callers:
 *     <none>
 * Callees:
 *     ?FullMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z @ 0x1801A07B0 (-FullMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z.c)
 *     ?PartialMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z @ 0x1801A22E0 (-PartialMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::Matches(__int64 a1, _QWORD *a2)
{
  const struct re2::RE2 *v3; // rdx
  __int64 v5; // r9
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(const struct re2::RE2 **)(a1 + 40);
  if ( !v3 )
    return 0;
  v5 = a2[1];
  v6[0] = *a2;
  v6[1] = v5;
  if ( *(_BYTE *)(a1 + 80) )
    return re2::RE2::FullMatchN((const struct re2::StringPiece *)v6, v3, 0LL, 0);
  else
    return re2::RE2::PartialMatchN((const struct re2::StringPiece *)v6, v3, 0LL, 0);
}
