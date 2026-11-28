/*
 * XREFs of ?CreateTempDirectoryBase@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18009E344
 * Callers:
 *     ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180069A04 (-CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004DBC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18006ADC8 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009D378 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectoryBase(__int64 a1, _OWORD *a2)
{
  _QWORD *UtcTemporaryPath; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  __int16 *appended; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int16 *v13; // rcx
  __int64 v14; // r8
  const char *v15; // r9
  wchar_t *v16; // rdx
  __int16 *v17; // rbx
  __int64 v18; // r8
  const char *v19; // r9
  __int16 *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int16 *v23; // rbx
  _FILETIME FileTimeAsULL; // rax
  __int64 v25; // rcx
  __int128 v27; // [rsp+30h] [rbp-49h] BYREF
  _OWORD *v28; // [rsp+40h] [rbp-39h]
  _BYTE v29[16]; // [rsp+48h] [rbp-31h] BYREF
  __int128 Src; // [rsp+58h] [rbp-21h] BYREF
  __m128i si128; // [rsp+68h] [rbp-11h]
  _QWORD v32[4]; // [rsp+88h] [rbp+Fh] BYREF

  v28 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  UtcTemporaryPath = Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v32);
  v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)UtcTemporaryPath);
  v7 = *(_QWORD *)(v6 + 16);
  *(_QWORD *)&v27 = v5;
  *((_QWORD *)&v27 + 1) = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v27, v8, v9);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"DiagTrack", v11, v12);
  v16 = L"Agent_";
  if ( (((_WORD)qword_180475172 - 2) & 0xFFFD) != 0 )
    v16 = L"_";
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, v16, v14, v15);
  v27 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 8) + 112LL))(
                     *(_QWORD *)(a1 + 8),
                     v29);
  v20 = Microsoft::Diagnostics::WideStringStream::AppendString(v17, &v27, v18, v19);
  v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, L"_", v21, v22);
  v23[16] = 1;
  FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  Microsoft::Diagnostics::WideStringStream::operator<<(v23, *(_QWORD *)&FileTimeAsULL);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v32) )
    std::wstring::_Deallocate_for_capacity(v25, v32[0], v32[3]);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix((__int64)a2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
