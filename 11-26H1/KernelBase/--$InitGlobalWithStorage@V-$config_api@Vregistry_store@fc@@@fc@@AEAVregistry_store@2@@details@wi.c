/*
 * XREFs of ??$InitGlobalWithStorage@V?$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@2@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@4@@Z @ 0x180123C44
 * Callers:
 *     FC_Initialize @ 0x180180B8C (FC_Initialize.c)
 * Callees:
 *     ??1?$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ @ 0x18017B5C8 (--1-$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ.c)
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
    qword_1803B3778 = (__int64)fc::details::g_registryStore;
    xmmword_1803B3730 = 0LL;
    qword_1803B3780 = 0LL;
    qword_1803B3788 = 0LL;
    qword_1803B37B0 = 0LL;
    result = &xmmword_1803B3730;
    fc::details::g_config = (__int64)&xmmword_1803B3730;
    xmmword_1803B3740 = 0LL;
    xmmword_1803B3750 = 0LL;
    xmmword_1803B3760 = 0LL;
    qword_1803B3770 = 0LL;
    xmmword_1803B3790 = 0LL;
    xmmword_1803B37A0 = 0LL;
  }
  return result;
}
