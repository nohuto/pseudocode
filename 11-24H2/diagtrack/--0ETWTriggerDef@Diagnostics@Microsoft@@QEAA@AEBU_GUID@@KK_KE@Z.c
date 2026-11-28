/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x180106E78
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801167B8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ??$_Construct_in_place@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YAXAEAVETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@$$QEAH22$$QEAE@Z @ 0x180268D30 (--$_Construct_in_place@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YAXAEAVETWTrig.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@3@Z @ 0x180107050 (--0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V-$basic_string_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::ETWTriggerDef *__fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        Microsoft::Diagnostics::ETWTriggerDef *this,
        const struct _GUID *a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        char a6)
{
  int v8; // esi
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  __int16 *v25; // rax
  __int64 v26; // r8
  __int128 v28; // [rsp+58h] [rbp-49h] BYREF
  _QWORD v29[3]; // [rsp+68h] [rbp-39h] BYREF
  _QWORD v30[2]; // [rsp+80h] [rbp-21h] BYREF
  __m128i si128; // [rsp+90h] [rbp-11h]
  __int16 Src[8]; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v33; // [rsp+B0h] [rbp+Fh]

  v8 = (int)a2;
  v29[2] = this;
  v29[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)qword_180472A58);
  v29[1] = xmmword_180472A68;
  v11 = Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v30, v10, 0);
  v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v11);
  v14 = *(_QWORD *)(v13 + 16);
  *(_QWORD *)&v28 = v12;
  *((_QWORD *)&v28 + 1) = v14;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef((_DWORD)this, v8, a3, a4, a5, a6, 0, (__int64)&v28, (__int64)v29);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v30) )
    std::wstring::_Deallocate_for_capacity(v15, v30[0], si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v30[0]) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v16 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 96);
  v17 = *((_QWORD *)this + 14);
  *(_QWORD *)&v28 = v16;
  *((_QWORD *)&v28 + 1) = v17;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v28, v18, v19);
  v22 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L".", v20, v21);
  Microsoft::Diagnostics::WideStringStream::operator<<(v22, *((_DWORD *)this + 18));
  v25 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"_", v23, v24);
  Microsoft::Diagnostics::WideStringStream::operator<<(v25, *((_DWORD *)this + 19));
  *(_QWORD *)&v28 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)Src);
  *((_QWORD *)&v28 + 1) = v33;
  std::wstring::assign<std::wstring_view,0>((_QWORD *)this + 2, &v28, v26);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return this;
}
