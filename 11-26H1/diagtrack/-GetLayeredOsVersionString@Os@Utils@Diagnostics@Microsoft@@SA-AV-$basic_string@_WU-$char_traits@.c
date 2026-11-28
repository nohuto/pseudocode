/*
 * XREFs of ?GetLayeredOsVersionString@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802398D4
 * Callers:
 *     ?UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180121FA0 (-UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@XZ @ 0x1802396E8 (-GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA-AV-$vector@U-$pair@V-$basic_string@_.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAXXZ @ 0x18023A5D0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@st.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionString(__int64 a1)
{
  __int64 v2; // r8
  const char *v3; // r9
  unsigned __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *appended; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // r8
  const char *v13; // r9
  __int128 v15[2]; // [rsp+28h] [rbp-39h] BYREF
  __int128 v16; // [rsp+48h] [rbp-19h] BYREF
  __int64 v17; // [rsp+60h] [rbp-1h] BYREF
  __int64 v18; // [rsp+70h] [rbp+Fh] BYREF
  __int16 Src[24]; // [rsp+80h] [rbp+1Fh] BYREF

  *(_QWORD *)&v16 = a1;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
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
        Microsoft::Diagnostics::WideStringStream::operator<<(Src, L",", v2, v3);
        v5 = *(_QWORD *)&v15[0];
      }
      v16 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(v6 + v5), &v17);
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v16, v7, v8);
      Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"=", v10, v11);
      v16 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(v6 + *(_QWORD *)&v15[0] + 32LL), &v18);
      Microsoft::Diagnostics::WideStringStream::AppendString(v12, &v16, (__int64)v12, v13);
      ++v4;
      v6 += 64LL;
      v5 = *(_QWORD *)&v15[0];
    }
    while ( v4 < (__int64)(*((_QWORD *)&v15[0] + 1) - *(_QWORD *)&v15[0]) >> 6 );
  }
  std::wstring::wstring(a1, (__int64)Src);
  std::vector<std::pair<std::wstring,std::wstring>>::_Tidy(v15);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a1;
}
