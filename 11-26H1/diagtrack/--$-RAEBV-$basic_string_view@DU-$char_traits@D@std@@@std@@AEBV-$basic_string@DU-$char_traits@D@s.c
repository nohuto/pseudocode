/*
 * XREFs of ??$?RAEBV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18015BDF8
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180319410 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

__int64 __fastcall std::less<void>::operator()<std::string_view const &,std::string const &>(
        __int64 a1,
        __int64 a2,
        const void **a3)
{
  const void *v4; // rdx
  size_t v5; // rbx
  size_t v6; // rdi
  size_t v7; // r8
  unsigned int v8; // eax

  v4 = a3;
  if ( (unsigned __int64)a3[3] > 0xF )
    v4 = *a3;
  v5 = (size_t)a3[2];
  v6 = *(_QWORD *)(a2 + 8);
  v7 = v5;
  if ( v5 >= v6 )
    v7 = *(_QWORD *)(a2 + 8);
  v8 = memcmp_0(*(const void **)a2, v4, v7);
  if ( !v8 )
  {
    if ( v6 < v5 )
      v8 = -1;
    else
      v8 = v6 > v5;
  }
  return v8 >> 31;
}
