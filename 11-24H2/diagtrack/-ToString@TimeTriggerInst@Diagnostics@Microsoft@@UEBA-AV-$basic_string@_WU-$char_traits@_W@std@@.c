/*
 * XREFs of ?ToString@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180152870
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180046548 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004DBC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18007AA60 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::TimeTriggerInst::ToString(__int64 a1, _OWORD *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int16 *v9; // r8
  const char *v10; // r9
  __int64 v11; // r8
  const char *v12; // r9
  __int16 *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r8
  const char *v22; // r9
  __int16 *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __int16 *v26; // rax
  __int64 v27; // r8
  const char *v28; // r9
  __int16 *v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  const char *v35; // r9
  __int64 v36; // rcx
  __int64 v37; // r8
  const char *v38; // r9
  __int16 *v39; // rax
  __int64 v40; // r8
  const char *v41; // r9
  __int16 *v42; // rax
  __int128 v44; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+38h] [rbp-11h] BYREF
  __m128i si128; // [rsp+48h] [rbp-1h]
  _QWORD v47[3]; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v48; // [rsp+80h] [rbp+37h]

  *(_QWORD *)&v44 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"name=", v4, v5);
  v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 944);
  v8 = *(_QWORD *)(v7 + 16);
  *(_QWORD *)&v44 = v6;
  *((_QWORD *)&v44 + 1) = v8;
  Microsoft::Diagnostics::WideStringStream::AppendString(v9, &v44, (__int64)v9, v10);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" ownerScenarioId=", v11, v12);
  v14 = Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v47, a1 + 1008, 1u);
  v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v14);
  v17 = *(_QWORD *)(v16 + 16);
  *(_QWORD *)&v44 = v15;
  *((_QWORD *)&v44 + 1) = v17;
  Microsoft::Diagnostics::WideStringStream::AppendString(v13, &v44, v18, v19);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v47) )
    std::wstring::_Deallocate_for_capacity(v20, v47[0], v48);
  v23 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" ownerStateOrdinal=", v21, v22);
  Microsoft::Diagnostics::WideStringStream::operator<<(v23, *(unsigned __int8 *)(a1 + 985));
  v26 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" ownerTransitionHash=", v24, v25);
  Microsoft::Diagnostics::WideStringStream::operator<<(v26, *(_QWORD *)(a1 + 992));
  v29 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" ownerScenarioInstanceId=", v27, v28);
  v30 = Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v47, a1 + 1024, 1u);
  v31 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v30);
  v33 = *(_QWORD *)(v32 + 16);
  *(_QWORD *)&v44 = v31;
  *((_QWORD *)&v44 + 1) = v33;
  Microsoft::Diagnostics::WideStringStream::AppendString(v29, &v44, v34, v35);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v47) )
    std::wstring::_Deallocate_for_capacity(v36, v47[0], v48);
  v39 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" durationMs=", v37, v38);
  Microsoft::Diagnostics::WideStringStream::operator<<(v39, *(_QWORD *)(a1 + 1000));
  v42 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" allowsCoalescing=", v40, v41);
  Microsoft::Diagnostics::WideStringStream::operator<<(v42);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
