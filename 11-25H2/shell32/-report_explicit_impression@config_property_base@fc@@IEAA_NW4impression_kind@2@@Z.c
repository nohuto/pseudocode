/*
 * XREFs of ?report_explicit_impression@config_property_base@fc@@IEAA_NW4impression_kind@2@@Z @ 0x18026FD74
 * Callers:
 *     ?report_explicit_impression_if_cached@config_property_base@fc@@IEAAXXZ @ 0x18026FDD0 (-report_explicit_impression_if_cached@config_property_base@fc@@IEAAXXZ.c)
 *     ?report_impression@?$config_value@_KU?$minmax@_K$0A@@details@fc@@@fc@@UEBAXXZ @ 0x1802FC330 (-report_impression@-$config_value@_KU-$minmax@_K$0A@@details@fc@@@fc@@UEBAXXZ.c)
 *     ?report_store_impression@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAA_NIPEBDW4impression_kind@2@@Z @ 0x1802FC430 (-report_store_impression@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_na.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall fc::config_property_base::report_explicit_impression(__int64 a1, unsigned int a2)
{
  char v3; // r8
  signed __int32 v4; // ett

  v3 = 1;
  if ( *(_DWORD *)(a1 + 24) )
  {
    if ( (*(_DWORD *)(a1 + 28) & 0x20) == 0 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)a1 + 56LL))(
             *(_QWORD *)a1,
             *(unsigned int *)(a1 + 24),
             *(_QWORD *)(a1 + 8),
             a2);
      if ( v3 )
      {
        _m_prefetchw((const void *)(a1 + 28));
        do
          v4 = *(_DWORD *)(a1 + 28);
        while ( v4 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 28), v4 | 0x20, v4) );
      }
    }
  }
  return v3;
}
