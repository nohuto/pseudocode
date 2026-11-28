/*
 * XREFs of ??$InitGlobalWithStorage@V?$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@2@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@4@@Z @ 0x18011FD4C
 * Callers:
 *     FC_Initialize @ 0x180180BCC (FC_Initialize.c)
 * Callees:
 *     ??1?$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ @ 0x18011FE04 (--1-$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ.c)
 */

__int128 *__fastcall wil::details::InitGlobalWithStorage<fc::config_api<fc::registry_store>,fc::registry_store &>(
        int a1)
{
  __int128 *result; // rax

  if ( a1 )
  {
    if ( a1 == 1 && fc::details::g_config )
    {
      result = (__int128 *)fc::config_api<fc::registry_store>::~config_api<fc::registry_store>();
      fc::details::g_config = 0LL;
    }
  }
  else if ( !fc::details::g_config )
  {
    qword_1803B2960 = 0LL;
    qword_1803B2968 = (__int64)fc::details::g_registryStore;
    qword_1803B29A0 = 0LL;
    qword_1803B2970 = 0LL;
    qword_1803B2978 = 0LL;
    result = &xmmword_1803B2920;
    fc::details::g_config = (__int64)&xmmword_1803B2920;
    xmmword_1803B2920 = 0LL;
    xmmword_1803B2930 = 0LL;
    xmmword_1803B2940 = 0LL;
    xmmword_1803B2950 = 0LL;
    xmmword_1803B2980 = 0LL;
    xmmword_1803B2990 = 0LL;
  }
  return result;
}
