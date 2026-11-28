/*
 * XREFs of ??$?RAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x18015DB28
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180319410 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

__int64 __fastcall std::less<void>::operator()<std::string const &,std::string_view const &>(
        __int64 a1,
        size_t *a2,
        __int128 *a3)
{
  const void *v3; // rcx
  size_t v4; // rdi
  size_t v5; // rbx
  __int128 v6; // xmm1
  size_t v7; // r8
  unsigned int v8; // eax

  v3 = a2;
  if ( a2[3] > 0xF )
    v3 = (const void *)*a2;
  v4 = a2[2];
  v6 = *a3;
  v7 = *((_QWORD *)a3 + 1);
  v5 = v7;
  if ( v7 >= v4 )
    v7 = a2[2];
  v8 = memcmp_0(v3, (const void *)v6, v7);
  if ( !v8 )
  {
    if ( v4 < v5 )
      v8 = -1;
    else
      v8 = v4 > v5;
  }
  return v8 >> 31;
}
