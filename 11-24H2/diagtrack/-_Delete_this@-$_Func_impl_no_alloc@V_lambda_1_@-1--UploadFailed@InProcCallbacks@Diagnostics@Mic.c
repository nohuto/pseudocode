/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_1_@?1??UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@X$$V@std@@EEAAX_N@Z @ 0x1801E48B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall __Delete_this____Func_impl_no_alloc_V_lambda_1___1__UploadFailed_InProcCallbacks_Diagnostics_Microsoft__QEAAXJKV__basic_string_view__WU__char_traits__W_std___std___Z_X__V_std__EEAAX_N_Z(
        char *a1,
        char a2)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a1 + 24));
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x38);
}
