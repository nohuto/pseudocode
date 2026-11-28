/*
 * XREFs of ?description@config_property_base@fc@@IEBAPEBDXZ @ 0x18026EA18
 * Callers:
 *     ?serialize_config@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAXAEAVoutput_archive@fc_tson@@@Z @ 0x1802FCD30 (-serialize_config@-$config_property@_KU-$minmax@_K$0A@@details@fc@@@fc@@MEAAXAEAVoutput_archive@.c)
 *     ?serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAVoutput_archive@fc_tson@@@Z @ 0x1802FCDA0 (-serialize_config@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@sem.c)
 * Callees:
 *     ?type@config_property_base@fc@@IEBAPEBDXZ @ 0x180270910 (-type@config_property_base@fc@@IEBAPEBDXZ.c)
 */

const char *__fastcall fc::config_property_base::description(fc::config_property_base *this)
{
  const char *v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rcx

  v1 = fc::config_property_base::type(this);
  if ( !*(_QWORD *)(v2 + 8) )
    return byte_18067C530;
  v3 = -1LL;
  do
    ++v3;
  while ( v1[v3] );
  return &v1[v3 + 1];
}
