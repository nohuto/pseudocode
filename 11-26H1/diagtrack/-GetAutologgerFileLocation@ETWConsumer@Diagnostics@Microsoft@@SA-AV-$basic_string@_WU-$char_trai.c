/*
 * XREFs of ?GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801E7884
 * Callers:
 *     ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18018857C (-ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180057C00 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079C34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801E7988 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802E9304 (-GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=2
PVOID *__fastcall Microsoft::Diagnostics::ETWConsumer::GetAutologgerFileLocation(PVOID *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  __int64 SystemAutologgerFileLocation; // rax
  _QWORD v7[3]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD Src[5]; // [rsp+48h] [rbp-1h] BYREF
  __int128 v9[2]; // [rsp+70h] [rbp+27h] BYREF

  v7[2] = a1;
  std::wstring::wstring(a1);
  Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(Src);
  std::wstring::append(
    Src,
    (void *)Microsoft::Diagnostics::ETWConsumer::k_dtSessionName,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionName, 8).m128i_u64[0]);
  v2 = std::_WChar_traits<wchar_t>::length((__int64)L"FileName");
  v4 = Src;
  if ( Src[3] > 7uLL )
    v4 = (_QWORD *)Src[0];
  v7[0] = v3;
  v7[1] = v2;
  *(_QWORD *)&v9[0] = v4;
  *((_QWORD *)&v9[0] + 1) = std::_WChar_traits<wchar_t>::length((__int64)v4);
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, v9, v7, a1) < 0 )
  {
    SystemAutologgerFileLocation = Microsoft::Diagnostics::ETWConsumer::GetSystemAutologgerFileLocation(v9);
    std::wstring::operator=((__int64)a1, SystemAutologgerFileLocation);
    std::wstring::_Tidy_deallocate((__int64)v9);
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a1;
}
