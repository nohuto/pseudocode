/*
 * XREFs of ?Scrub@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@@Z @ 0x1802DD8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1801A0800 (-GlobalReplace@RE2@re2@@SAHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::Scrub(__int64 a1, void **a2, _QWORD *a3)
{
  __int64 v4; // rdx
  __int64 result; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 )
  {
    v6[0] = *a3;
    v6[1] = a3[1];
    return re2::RE2::GlobalReplace(a2, v4, (const struct re2::StringPiece *)v6);
  }
  return result;
}
