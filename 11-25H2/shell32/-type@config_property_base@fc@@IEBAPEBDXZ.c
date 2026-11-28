/*
 * XREFs of ?type@config_property_base@fc@@IEBAPEBDXZ @ 0x180270910
 * Callers:
 *     ?description@config_property_base@fc@@IEBAPEBDXZ @ 0x18026EA18 (-description@config_property_base@fc@@IEBAPEBDXZ.c)
 *     ?serialize_config@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAXAEAVoutput_archive@fc_tson@@@Z @ 0x1802FCD30 (-serialize_config@-$config_property@_KU-$minmax@_K$0A@@details@fc@@@fc@@MEAAXAEAVoutput_archive@.c)
 *     ?serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAVoutput_archive@fc_tson@@@Z @ 0x1802FCDA0 (-serialize_config@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@sem.c)
 * Callees:
 *     <none>
 */

const char *__fastcall fc::config_property_base::type(fc::config_property_base *this)
{
  __int64 v1; // rdx
  __int64 v2; // rax

  v1 = *((_QWORD *)this + 1);
  if ( !v1 )
    return byte_18067C530;
  v2 = -1LL;
  do
    ++v2;
  while ( *(_BYTE *)(v1 + v2) );
  return (const char *)(v1 + v2 + 1);
}
