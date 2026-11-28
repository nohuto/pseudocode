/*
 * XREFs of ?ensure_initialized@config_property_base@fc@@IEAAXXZ @ 0x1801EC5C8
 * Callers:
 *     ?GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z @ 0x1802E7524 (-GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z.c)
 *     ?begin@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEBAPEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@2@XZ @ 0x1802FA248 (-begin@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearch.c)
 *     ?end@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEBAPEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@2@XZ @ 0x1802FA738 (-end@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQu.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall fc::config_property_base::ensure_initialized(fc::config_property_base *this)
{
  int v1; // esi
  int v3; // ebx
  __int64 v4; // rdx
  signed __int32 v5; // ett

  v1 = *((_DWORD *)this + 7);
  if ( (v1 & 0x60) == 0 )
  {
    v3 = 0;
    if ( (v1 & 0x10) == 0 )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 48LL))(*(_QWORD *)this) )
        return;
      v3 = 16;
    }
    v4 = *((unsigned int *)this + 6);
    if ( (_DWORD)v4 )
    {
      if ( (v1 & 1) != 0 )
      {
        v3 |= 0x40u;
LABEL_10:
        _m_prefetchw((char *)this + 28);
        do
          v5 = *((_DWORD *)this + 7);
        while ( v5 != _InterlockedCompareExchange((volatile signed __int32 *)this + 7, v3 | v5, v5) );
        return;
      }
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)this + 56LL))(
              *(_QWORD *)this,
              v4,
              *((_QWORD *)this + 1),
              120LL) )
        goto LABEL_10;
    }
    v3 |= 0x20u;
    goto LABEL_10;
  }
}
