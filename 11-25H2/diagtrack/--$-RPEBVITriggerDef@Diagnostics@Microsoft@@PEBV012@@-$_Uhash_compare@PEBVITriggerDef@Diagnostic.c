/*
 * XREFs of ??$?RPEBVITriggerDef@Diagnostics@Microsoft@@PEBV012@@?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@QEBA_NAEBQEBVITriggerDef@Diagnostics@Microsoft@@0@Z @ 0x18003D214
 * Callers:
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x180220A1C (-_Forced_rehash@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$vector@V-$shar.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1802D6354 (-_Forced_rehash@-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare.c)
 * Callees:
 *     ??8ETWTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x18003D300 (--8ETWTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>::operator()<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::ITriggerDef const *>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 (__fastcall *v5)(__int64, __int64); // rax
  char v6; // al

  v3 = *a2;
  v4 = *a3;
  v5 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 72LL);
  if ( v5 == Microsoft::Diagnostics::ETWTriggerDef::operator== )
    v6 = Microsoft::Diagnostics::ETWTriggerDef::operator==(v3, v4);
  else
    v6 = v5(v3, v4);
  return v6 == 0;
}
