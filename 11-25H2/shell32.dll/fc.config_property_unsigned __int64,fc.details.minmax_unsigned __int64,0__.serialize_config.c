/*
 * XREFs of ?serialize_config@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAXAEAVoutput_archive@fc_tson@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?description@config_property_base@fc@@IEBAPEBDXZ
 *     ?serialize_config@?$serialize_config_helper@_KX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEBDAEB_KI11PEB_K3@Z
 *     ?type@config_property_base@fc@@IEBAPEBDXZ
 */

char __fastcall fc::config_property<unsigned __int64,fc::details::minmax<unsigned __int64,0>>::serialize_config(
        __int64 a1,
        __int64 a2)
{
  char result; // al
  fc::config_property_base *v3; // rcx
  const char *v4; // rax
  __int64 v5; // r10
  char *Str1; // r9
  __int64 v7; // r11

  result = 0;
  if ( (*(_DWORD *)(a2 + 200) & 0x200) == 0 || (*(_DWORD *)(a1 + 36) & 0x200) != 0 )
  {
    fc::config_property_base::type((fc::config_property_base *)(a1 + 8));
    v4 = fc::config_property_base::description(v3);
    return fc::details::serialize_config_helper<unsigned __int64,void>::serialize_config(
             v7,
             *(_QWORD *)(v5 + 16),
             (__int64 *)(v5 + 48),
             *(_DWORD *)(v5 + 32),
             (__int64)v4,
             Str1,
             0LL,
             0LL);
  }
  return result;
}
