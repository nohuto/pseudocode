/*
 * XREFs of ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1802EA10C
 * Callers:
 *     ?DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z @ 0x1802E9F4C (-DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1803159F4 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079C34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetString(__int64 a1, __int128 *a2)
{
  unsigned int String; // ebx
  __int64 v3; // rdx
  PVOID *v4; // r8
  HKEY v5; // r10
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 )
  {
    String = -2147024809;
    v3 = 285LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)String);
    return String;
  }
  v8 = *a2;
  *(_QWORD *)&v7 = &Src;
  *((_QWORD *)&v7 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
  String = Microsoft::Diagnostics::Utils::Registry::GetString(v5, &v7, &v8, v4);
  if ( (String & 0x80000000) != 0 )
  {
    v3 = 288LL;
    goto LABEL_5;
  }
  return String;
}
