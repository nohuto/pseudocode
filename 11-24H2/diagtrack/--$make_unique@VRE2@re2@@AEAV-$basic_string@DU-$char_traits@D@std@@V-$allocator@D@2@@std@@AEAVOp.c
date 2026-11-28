/*
 * XREFs of ??$make_unique@VRE2@re2@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVOptions@12@$0A@@std@@YA?AV?$unique_ptr@VRE2@re2@@U?$default_delete@VRE2@re2@@@std@@@0@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEAVOptions@RE2@re2@@@Z @ 0x1802DEBF8
 * Callers:
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x180013460 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??0RE2@re2@@QEAA@AEBVStringPiece@1@AEBVOptions@01@@Z @ 0x18019FC00 (--0RE2@re2@@QEAA@AEBVStringPiece@1@AEBVOptions@01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
re2::RE2 **__fastcall std::make_unique<re2::RE2,std::string &,re2::RE2::Options &,0>(
        re2::RE2 **a1,
        __int64 a2,
        const struct re2::RE2::Options *a3)
{
  _QWORD v7[4]; // [rsp+28h] [rbp-20h] BYREF
  re2::RE2 *v8; // [rsp+50h] [rbp+8h]

  v8 = (re2::RE2 *)operator new(0xA8uLL);
  v7[0] = std::_String_val<std::_Simple_types<char>>::_Myptr(a2);
  v7[1] = *(_QWORD *)(a2 + 16);
  *a1 = re2::RE2::RE2(v8, (const struct re2::StringPiece *)v7, a3);
  return a1;
}
