/*
 * XREFs of ?NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18014D070
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180024028 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$?9_WU?$char_traits@_W@std@@$01@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800246B8 (--$-9_WU-$char_traits@_W@std@@$01@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18008CA78 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800F6354 (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::EventTranscriptManager::NotifyPreParse(__int64 a1, __m128i *a2, __int128 *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  __int64 v7; // r15
  int String; // eax
  char *v9; // rdi
  char v10; // si
  __int64 v11; // r8
  __m128i v13; // [rsp+20h] [rbp-30h] BYREF
  __m128i v14; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 1416);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1416));
  if ( !(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 128) )
    goto LABEL_8;
  v13 = *(__m128i *)&off_1803A33D0;
  v14 = *(__m128i *)&off_1803A3440;
  v7 = a1 + 1448;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(
             HKEY_LOCAL_MACHINE,
             (__int128 *)v14.m128i_i8,
             &v13,
             a1 + 1448);
  v9 = (char *)(a1 + 1480);
  v10 = 1;
  if ( String < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3E8,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)String);
    std::wstring::assign(v9, (__int64)Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue, 1uLL);
  }
  v13.m128i_i64[0] = (__int64)L"utc.privacy";
  v13.m128i_i64[1] = 11LL;
  v14 = v13;
  v13 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v13.m128i_i64, v14.m128i_i64)
    && ((v14 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)v9),
         v13 = (__m128i)*a3,
         std::operator!=<wchar_t,std::char_traits<wchar_t>,2>(&v13, &v14))
     || std::operator!=<wchar_t>((__int64)v9, v7)) )
  {
    std::wstring::assign<std::wstring_view,0>(v9, a3, v11);
  }
  else
  {
LABEL_8:
    v10 = 0;
  }
  _Mtx_unlock(v6);
  return v10;
}
