/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_1_@?1??UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@X$$V@std@@EEAAX_N@Z @ 0x1801A2710
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall __Delete_this____Func_impl_no_alloc_V_lambda_1___1__UploadFailed_InProcCallbacks_Diagnostics_Microsoft__QEAAXJKV__basic_string_view__WU__char_traits__W_std___std___Z_X__V_std__EEAAX_N_Z(
        __int64 a1,
        char a2)
{
  __int64 result; // rax

  result = std::wstring::_Tidy_deallocate(a1 + 24);
  if ( a2 )
    return std::_Deallocate<16>(a1, 56LL);
  return result;
}
