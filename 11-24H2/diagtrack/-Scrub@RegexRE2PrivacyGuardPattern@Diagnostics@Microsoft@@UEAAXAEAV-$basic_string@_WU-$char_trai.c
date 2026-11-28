/*
 * XREFs of ?Scrub@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802DEDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18007C170 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180080E98 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800D52CC (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1801A0960 (-GlobalReplace@RE2@re2@@SAHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::Scrub(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 v6; // rax
  __int128 v7; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v8[2]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v9; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v10[4]; // [rsp+50h] [rbp-29h] BYREF
  void *v11[4]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v12[32]; // [rsp+90h] [rbp+17h] BYREF

  if ( *(_QWORD *)(a1 + 40) )
  {
    v7 = *(_OWORD *)std::wstring::operator std::wstring_view(a2);
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v11, (__int64)&v7);
    v7 = *a3;
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v10, (__int64)&v7);
    v8[0] = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v10);
    v8[1] = v10[2];
    re2::RE2::GlobalReplace(v11, *(_QWORD *)(a1 + 40), (const struct re2::StringPiece *)v8);
    v7 = *(_OWORD *)std::string::operator std::string_view(v11, &v9);
    v6 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v12, (__int64)&v7);
    std::wstring::operator=(a2, v6);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v10);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v11);
  }
}
