/*
 * XREFs of ?_Change_array@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@2@_K1@Z @ 0x180112930
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x18026B610 (--$_Emplace_reallocate@AEBV-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x18026BADC (--$_Emplace_reallocate@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shar.c)
 *     ??$_Reallocate@$00@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXAEA_K@Z @ 0x18026BCEC (--$_Reallocate@$00@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$alloc.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Change_array(
        char **a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rbx
  char *v9; // r14
  std::_Ref_count_base *v10; // rcx
  char *v11; // rcx
  const struct std::nothrow_t *v12; // rdx
  char *v13; // r8
  char *v14; // rcx

  v4 = *a1;
  if ( *a1 )
  {
    v9 = a1[1];
    while ( v4 != v9 )
    {
      v10 = (std::_Ref_count_base *)*((_QWORD *)v4 + 1);
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      v4 += 16;
    }
    v11 = *a1;
    v12 = (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
    if ( (unsigned __int64)v12 >= 0x1000 )
    {
      v13 = (char *)*((_QWORD *)v11 - 1);
      v12 = (const struct std::nothrow_t *)((char *)v12 + 39);
      v14 = (char *)(v11 - v13);
      if ( (unsigned __int64)(v14 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v14, v12);
        __debugbreak();
        JUMPOUT(0x1801129F1LL);
      }
      v11 = v13;
    }
    operator delete(v11, v12);
  }
  *a1 = a2;
  a1[1] = &a2[16 * a3];
  a1[2] = &a2[16 * a4];
}
