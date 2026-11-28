/*
 * XREFs of ?type@config_property_base@fc@@IEBAPEBDXZ @ 0x180274770
 * Callers:
 *     ?description@config_property_base@fc@@IEBAPEBDXZ @ 0x180272878 (-description@config_property_base@fc@@IEBAPEBDXZ.c)
 *     ?serialize_config@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAXAEAVoutput_archive@fc_tson@@@Z @ 0x1802F4FD0 (-serialize_config@-$config_property@_KU-$minmax@_K$0A@@details@fc@@@fc@@MEAAXAEAVoutput_archive@.c)
 *     ?serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAVoutput_archive@fc_tson@@@Z @ 0x1802F5040 (-serialize_config@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@sem.c)
 * Callees:
 *     <none>
 */

const char *__fastcall fc::config_property_base::type(fc::config_property_base *this)
{
  __int64 v1; // rdx
  __int64 v2; // rax

  v1 = *((_QWORD *)this + 1);
  if ( !v1 )
    return byte_180664B40;
  v2 = -1LL;
  do
    ++v2;
  while ( *(_BYTE *)(v1 + v2) );
  return (const char *)(v1 + v2 + 1);
}
