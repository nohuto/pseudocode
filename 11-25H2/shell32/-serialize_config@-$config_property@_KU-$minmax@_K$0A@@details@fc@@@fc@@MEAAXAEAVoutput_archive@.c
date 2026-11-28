/*
 * XREFs of ?serialize_config@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAXAEAVoutput_archive@fc_tson@@@Z @ 0x1802FCD30
 * Callers:
 *     <none>
 * Callees:
 *     ?description@config_property_base@fc@@IEBAPEBDXZ @ 0x18026EA18 (-description@config_property_base@fc@@IEBAPEBDXZ.c)
 *     ?type@config_property_base@fc@@IEBAPEBDXZ @ 0x180270910 (-type@config_property_base@fc@@IEBAPEBDXZ.c)
 *     ?serialize_config@?$serialize_config_helper@_KX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEBDAEB_KI11PEB_K3@Z @ 0x1802FD010 (-serialize_config@-$serialize_config_helper@_KX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEBDA.c)
 */

__int64 __fastcall fc::config_property<unsigned __int64,fc::details::minmax<unsigned __int64,0>>::serialize_config(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  fc::config_property_base *v3; // rcx
  const char *v4; // rax
  __int64 v5; // r10
  char *Str1; // r9
  int v7; // r11d

  result = 512LL;
  if ( (*(_DWORD *)(a2 + 200) & 0x200) == 0 || (*(_DWORD *)(a1 + 36) & 0x200) != 0 )
  {
    fc::config_property_base::type((fc::config_property_base *)(a1 + 8));
    v4 = fc::config_property_base::description(v3);
    return fc::details::serialize_config_helper<unsigned __int64,void>::serialize_config(
             v7,
             *(_QWORD *)(v5 + 16),
             (int)v5 + 48,
             *(_DWORD *)(v5 + 32),
             (__int64)v4,
             Str1,
             0LL,
             0LL);
  }
  return result;
}
