/*
 * XREFs of ?report_store_impression@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAA_NIPEBDW4impression_kind@2@@Z @ 0x1802FC450
 * Callers:
 *     ?report_impression@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEBAXXZ @ 0x1802FC350 (-report_impression@-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQuery.c)
 *     ?report_store_impression@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@O7EAA_NIPEBDW4impression_kind@2@@Z @ 0x1802FC4E0 (-report_store_impression@-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@_ea_1802FC4E0.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::report_store_impression(
        __int64 a1,
        int a2)
{
  int v2; // eax
  char v4; // di
  signed __int32 v5; // ett
  __int64 v6; // rdx
  __int64 v7; // rcx
  signed __int32 v8; // ett

  v2 = *(_DWORD *)(a1 + 60);
  v4 = 1;
  if ( a2 || (v2 & 1) == 0 )
  {
    v6 = *(unsigned int *)(a1 + 56);
    if ( (_DWORD)v6 && (v2 & 0x20) == 0 )
    {
      v7 = *(_QWORD *)(a1 + 48);
      if ( !v7 || (*(unsigned __int8 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 56LL))(v7, v6, 0LL) )
      {
        _m_prefetchw((const void *)(a1 + 60));
        do
          v8 = *(_DWORD *)(a1 + 60);
        while ( v8 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 60), v8 | 0x20, v8) );
      }
      else
      {
        return 0;
      }
    }
  }
  else
  {
    _m_prefetchw((const void *)(a1 + 60));
    do
      v5 = *(_DWORD *)(a1 + 60);
    while ( v5 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 60), v5 | 0x40, v5) );
  }
  return v4;
}
