/*
 * XREFs of ?PartialMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z @ 0x1801A22E0
 * Callers:
 *     ?Matches@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1801376D0 (-Matches@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@DU-$char_.c)
 * Callees:
 *     ?DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z @ 0x1801A02A0 (-DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z.c)
 */

char __fastcall re2::RE2::PartialMatchN(
        const struct re2::StringPiece *a1,
        const struct re2::RE2 *a2,
        const struct re2::RE2::Arg *const *const a3,
        int a4)
{
  return re2::RE2::DoMatch((__int64)a2, a1, 0, 0LL, (__int64)a3, a4);
}
