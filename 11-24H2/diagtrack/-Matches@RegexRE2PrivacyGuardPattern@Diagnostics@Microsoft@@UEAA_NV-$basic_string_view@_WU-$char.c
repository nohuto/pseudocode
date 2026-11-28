/*
 * XREFs of ?Matches@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180133580
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180080E98 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180177140 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x180177150 (-_Deallocate_for_capacity@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXAEAV-$.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::Matches(_QWORD *a1, __int128 *a2)
{
  __int64 (__fastcall *v4)(_QWORD *, __int128 *); // rbx
  char v5; // bl
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v7[4]; // [rsp+30h] [rbp-38h] BYREF

  if ( !a1[5] )
    return 0;
  v6 = *a2;
  Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v7, (__int64)&v6);
  v4 = *(__int64 (__fastcall **)(_QWORD *, __int128 *))(*a1 + 8LL);
  *(_QWORD *)&v6 = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v7);
  *((_QWORD *)&v6 + 1) = v7[2];
  v5 = v4(a1, &v6);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(v7) )
    std::string::_Deallocate_for_capacity(v7, v7[0], v7[3]);
  return v5;
}
