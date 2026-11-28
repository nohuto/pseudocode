/*
 * XREFs of ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180022280
 * Callers:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180021390 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180021FA8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180021FA8.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     _Microsoft::Diagnostics::UtcApiManager::RegisterTelemetryTenant_::_2_::_lambda_1_::operator() @ 0x1800C73B8 (_Microsoft--Diagnostics--UtcApiManager--RegisterTelemetryTenant_--_2_--_lambda_1_--operator().c)
 *     UtcStartupHook @ 0x180131C80 (UtcStartupHook.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801443C0 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801527B8 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180195540 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1801ECC8C (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180214B6C (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180214BEC (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UnregisterTelemetryTenant_::_2_::_lambda_1_::operator() @ 0x18023A06C (_Microsoft--Diagnostics--UtcApiManager--UnregisterTelemetryTenant_--_2_--_lambda_1_--operator().c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x18030D96C (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18030D96C.c)
 * Callees:
 *     <none>
 */

bool Microsoft::Diagnostics::Utils::Os::IsProcessPpl(void)
{
  HANDLE CurrentProcess; // rax

  CurrentProcess = GetCurrentProcess();
  return Microsoft::Diagnostics::Utils::Os::IsProcessPpl(CurrentProcess);
}
