/*
 * XREFs of ?GetLayeredOsVersionString@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801D9E3C
 * Callers:
 *     ?UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DA6D8 (-UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@XZ @ 0x1801D9BE4 (-GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA-AV-$vector@U-$pair@V-$basic_string@_.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAXXZ @ 0x1801DB0A0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@st.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionString(_OWORD *a1)
{
  __int64 v2; // r8
  const char *v3; // r9
  unsigned __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *appended; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // r8
  __int16 *v13; // r9
  __int128 v15[2]; // [rsp+20h] [rbp-49h] BYREF
  __int128 v16; // [rsp+40h] [rbp-29h] BYREF
  __int128 Src; // [rsp+78h] [rbp+Fh] BYREF
  __m128i si128; // [rsp+88h] [rbp+1Fh]

  *(_QWORD *)&v16 = a1;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionInfo(v15);
  v4 = 0LL;
  v5 = *(_QWORD *)&v15[0];
  if ( (__int64)(*((_QWORD *)&v15[0] + 1) - *(_QWORD *)&v15[0]) >> 6 )
  {
    v6 = 0LL;
    do
    {
      if ( v4 )
      {
        Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L",", v2, v3);
        v5 = *(_QWORD *)&v15[0];
      }
      v16 = *(_OWORD *)std::wstring::operator std::wstring_view(v6 + v5);
      appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v16, v7, v8);
      Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"=", v10, v11);
      v16 = *(_OWORD *)std::wstring::operator std::wstring_view(v6 + *(_QWORD *)&v15[0] + 32LL);
      Microsoft::Diagnostics::WideStringStream::AppendString(v13, &v16, v12, (const char *)v13);
      ++v4;
      v6 += 64LL;
      v5 = *(_QWORD *)&v15[0];
    }
    while ( v4 < (__int64)(*((_QWORD *)&v15[0] + 1) - *(_QWORD *)&v15[0]) >> 6 );
  }
  *a1 = Src;
  a1[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::vector<std::pair<std::wstring,std::wstring>>::_Tidy(v15);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a1;
}
