/*
 * XREFs of ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1802EA090
 * Callers:
 *     ?DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z @ 0x1802E9F4C (-DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1803159F4 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 *     ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18032B310 (--0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18007A2C4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetQword(__int64 a1, __int128 *a2)
{
  unsigned int Qword; // ebx
  __int64 v3; // rdx
  void *v4; // r8
  HKEY v5; // r10
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 )
  {
    Qword = -2147024809;
    v3 = 1311LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)Qword);
    return Qword;
  }
  v8 = *a2;
  *(_QWORD *)&v7 = &Src;
  *((_QWORD *)&v7 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
  Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(v5, &v7, &v8, v4);
  if ( (Qword & 0x80000000) != 0 )
  {
    v3 = 1314LL;
    goto LABEL_5;
  }
  return Qword;
}
