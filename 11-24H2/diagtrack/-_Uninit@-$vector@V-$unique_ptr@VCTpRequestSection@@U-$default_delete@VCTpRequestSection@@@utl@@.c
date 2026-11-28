/*
 * XREFs of ?_Uninit@?$vector@V?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@V?$allocator@V?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@@2@@utl@@AEAAXXZ @ 0x180197BD4
 * Callers:
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x1800F1630 (--1CTpRequestMessage@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_RangeDestroyApc@V?$allocator@V?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@@utl@@@utl@@YAXAEAV?$allocator@V?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@@0@PEAV?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@0@_K@Z @ 0x1802A00C0 (--$_RangeDestroyApc@V-$allocator@V-$unique_ptr@VCTpRequestSection@@U-$default_delete@VCTpRequest.c)
 */

void __fastcall utl::vector<utl::unique_ptr<CTpRequestSection,utl::default_delete<CTpRequestSection>>,utl::allocator<utl::unique_ptr<CTpRequestSection,utl::default_delete<CTpRequestSection>>>>::_Uninit(
        __int64 a1)
{
  void *v1; // rdx
  __int64 v3; // r8

  v1 = *(void **)a1;
  if ( *(_QWORD *)a1 != -1LL )
  {
    v3 = *(_QWORD *)(a1 + 8) - (_QWORD)v1;
    *(_QWORD *)(a1 + 8) = v1;
    utl::_RangeDestroyApc<utl::allocator<utl::unique_ptr<CTpRequestSection,utl::default_delete<CTpRequestSection>>>>(
      a1,
      v1,
      v3 >> 3);
    operator delete(*(void **)a1, (const struct std::nothrow_t *)&std::nothrow);
  }
}
