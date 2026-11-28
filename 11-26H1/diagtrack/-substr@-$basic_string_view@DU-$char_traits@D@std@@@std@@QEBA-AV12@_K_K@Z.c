/*
 * XREFs of ?substr@?$basic_string_view@DU?$char_traits@D@std@@@std@@QEBA?AV12@_K_K@Z @ 0x1801FBA14
 * Callers:
 *     ?LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@KK@Z @ 0x18023D930 (-LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vve.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::string_view::substr(__int64 *a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  _QWORD *result; // rax

  v4 = a1[1];
  if ( v4 < a3 )
  {
    std::_Xout_of_range("invalid string_view position");
    __debugbreak();
  }
  v5 = *a1;
  v6 = v4 - a3;
  if ( v6 < a4 )
    a4 = v6;
  *a2 = a3 + v5;
  result = a2;
  a2[1] = a4;
  return result;
}
