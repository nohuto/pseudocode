/*
 * XREFs of ?ConstructDeviceNameRegExString@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801054CC
 * Callers:
 *     ??0DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F4AA4 (--0DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x180030F70 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ?_Take_contents@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXAEAV12@@Z @ 0x180047608 (-_Take_contents@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x1801052E0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??0RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_N@Z @ 0x180105418 (--0RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@DU-$char_traits@.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1801054A8 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?IsGenericDeviceName@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801056A8 (-IsGenericDeviceName@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAA_NV-$basic_string_.c)
 *     ?GetDeviceNameHelper@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180105778 (-GetDeviceNameHelper@DeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAA-AV-$basic_string@.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18011AD64 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x18025F594 (--$-0V-$_String_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@$0A@@-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::ConstructDeviceNameRegExString(
        Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern *this)
{
  char v2; // bl
  __int64 v3; // rcx
  _QWORD *v4; // r8
  char *v5; // r8
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  char v9; // si
  __int64 (__fastcall ***v10)(_QWORD, __int64); // rdx
  void *v11; // rax
  __int64 v12; // rax
  Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern *v13; // r10
  Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern *v14; // rax
  __int64 v15; // rcx
  __int64 (__fastcall ***v16)(_QWORD, __int64); // rdx
  _BYTE v18[16]; // [rsp+28h] [rbp-69h] BYREF
  _QWORD v19[2]; // [rsp+38h] [rbp-59h] BYREF
  __int128 v20; // [rsp+48h] [rbp-49h] BYREF
  __int64 v21; // [rsp+58h] [rbp-39h] BYREF
  __int64 v22; // [rsp+68h] [rbp-29h] BYREF
  _QWORD v23[2]; // [rsp+78h] [rbp-19h] BYREF
  unsigned __int64 v24; // [rsp+88h] [rbp-9h]
  unsigned __int64 v25; // [rsp+90h] [rbp-1h]
  __int128 v26; // [rsp+98h] [rbp+7h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+17h]
  __int64 v28; // [rsp+B0h] [rbp+1Fh]
  _OWORD v29[2]; // [rsp+B8h] [rbp+27h] BYREF

  v2 = 0;
  LODWORD(v19[0]) = 0;
  Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::GetDeviceNameHelper(this, v23);
  v3 = v24;
  if ( v24 <= 3 )
    goto LABEL_10;
  v4 = v23;
  if ( v25 > 0xF )
    v4 = (_QWORD *)v23[0];
  v5 = (char *)v4 + v24;
  v6 = v23;
  if ( v25 > 0xF )
    v6 = (_QWORD *)v23[0];
  v7 = (_QWORD *)std::wstring::wstring(&v26, v6, v5, v18);
  v2 = 1;
  v8 = v7;
  if ( v7[3] > 7uLL )
    v8 = (_QWORD *)*v7;
  v19[0] = v8;
  v19[1] = v7[2];
  if ( (unsigned __int8)Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::IsGenericDeviceName(v8, v19) )
LABEL_10:
    v9 = 1;
  else
    v9 = 0;
  if ( (v2 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)&v26);
  if ( v9 )
  {
    v10 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = 0LL;
    if ( v10 )
      std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v3, v10);
  }
  else
  {
    v11 = std::operator+<char>(v29, (__int64)"(?i)\\b", v23);
    v12 = std::string::append(v11);
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    std::string::_Take_contents(&v26, v12);
    std::string::_Tidy_deallocate(v29);
    v19[0] = operator new(0x58uLL);
    v20 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 1, &v21);
    v29[0] = *(_OWORD *)std::string::operator std::string_view(&v26, &v22);
    v14 = Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::RegexRE2PrivacyGuardPattern(v13, (__int64)v29, &v20, 0);
    v16 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = v14;
    if ( v16 )
      std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v15, v16);
    std::string::_Tidy_deallocate(&v26);
  }
  std::string::_Tidy_deallocate(v23);
  return 0LL;
}
