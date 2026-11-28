/*
 * XREFs of ?ensure_initialized_without_impression@config_property_base@fc@@IEAA_NXZ @ 0x1802728B0
 * Callers:
 *     ?ensure_store_initialized@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAA_NXZ @ 0x1802F30E0 (-ensure_store_initialized@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_n.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall fc::config_property_base::ensure_initialized_without_impression(fc::config_property_base *this)
{
  char result; // al
  signed __int32 v3; // ett

  if ( (*((_DWORD *)this + 7) & 0x10) == 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 48LL))(*(_QWORD *)this);
    if ( !result )
      return result;
    _m_prefetchw((char *)this + 28);
    do
      v3 = *((_DWORD *)this + 7);
    while ( v3 != _InterlockedCompareExchange((volatile signed __int32 *)this + 7, v3 | 0x10, v3) );
  }
  return 1;
}
