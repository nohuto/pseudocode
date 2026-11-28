/*
 * XREFs of ?set_impression_reporting_flag@config_property_base@fc@@IEAAXW4impression_kind@2@@Z @ 0x1802704AC
 * Callers:
 *     ?set_impression_reporting@?$config_value@_KU?$minmax@_K$0A@@details@fc@@@fc@@UEBAXW4impression_kind@2@@Z @ 0x1802FD520 (-set_impression_reporting@-$config_value@_KU-$minmax@_K$0A@@details@fc@@@fc@@UEBAXW4impression_k.c)
 *     ?set_impression_reporting@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@UEBAXW4impression_kind@2@@Z @ 0x1802FD530 (-set_impression_reporting@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_n.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::config_property_base::set_impression_reporting_flag(__int64 a1, int a2)
{
  __int64 result; // rax
  signed __int32 v3; // ett
  signed __int32 v4; // ett

  if ( a2 == 120 )
  {
    do
    {
      v3 = *(_DWORD *)(a1 + 28);
      result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 28), v3 & 0xFFFFFFBE, v3);
    }
    while ( v3 != (_DWORD)result );
  }
  else
  {
    _m_prefetchw((const void *)(a1 + 28));
    do
    {
      v4 = *(_DWORD *)(a1 + 28);
      result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 28), v4 | 1, v4);
    }
    while ( v4 != (_DWORD)result );
  }
  return result;
}
