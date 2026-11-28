/*
 * XREFs of ??$_Traits_find@U?$char_traits@D@std@@@std@@YA_KQEBD_K101@Z @ 0x180143310
 * Callers:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180037574 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z @ 0x18019735C (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ?LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@KK@Z @ 0x1801E32CC (-LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vve.c)
 *     ??$ReplaceAllImpl@D@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1_N@Z @ 0x1802DDA5C (--$ReplaceAllImpl@D@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@DU-$char_traits@D@.c)
 * Callees:
 *     memcmp_0 @ 0x1801C5D6D (memcmp_0.c)
 *     memchr_0 @ 0x1801C5D91 (memchr_0.c)
 */

__int64 __fastcall std::_Traits_find<std::char_traits<char>>(__int64 a1, size_t a2, size_t a3, char *a4, size_t Size)
{
  int v7; // r15d
  const void *v8; // rbx
  size_t v9; // r14
  char *v10; // rax
  char *v11; // rbx

  if ( Size > a2 || a3 > a2 - Size )
    return -1LL;
  if ( Size )
  {
    v7 = *a4;
    v8 = (const void *)(a1 + a3);
    v9 = a2 + a1 - Size;
    while ( 1 )
    {
      v10 = (char *)memchr_0(v8, v7, v9 + 1 - (_QWORD)v8);
      v11 = v10;
      if ( !v10 )
        break;
      if ( !memcmp_0(v10, a4, Size) )
        return (__int64)&v11[-a1];
      v8 = v11 + 1;
    }
    return -1LL;
  }
  return a3;
}
