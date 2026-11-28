/*
 * XREFs of ??1_Init_once_completer@std@@QEAA@XZ @ 0x1800AE0FC
 * Callers:
 *     std::call_once__lambda_6ac795ef426083f9409f8aad095400fb___ @ 0x18005936C (std--call_once__lambda_6ac795ef426083f9409f8aad095400fb___.c)
 *     ??$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@@Z @ 0x1800AA80C (--$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 *     ??$call_once@V_lambda_dd3136b8b892ec3820c6f3295e040167_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_dd3136b8b892ec3820c6f3295e040167_@@@Z @ 0x180127430 (--$call_once@V_lambda_dd3136b8b892ec3820c6f3295e040167_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 *     ?Initialize@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAAXXZ @ 0x180207E5C (-Initialize@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAAXXZ.c)
 *     _SystemSettings::Personalization::SaveCustomThemeHelper::Initialize_::_1_::dtor$0 @ 0x1802CF476 (_SystemSettings--Personalization--SaveCustomThemeHelper--Initialize_--_1_--dtor$0.c)
 * Callees:
 *     __std_init_once_link_alternate_names_and_abort @ 0x180060BC8 (__std_init_once_link_alternate_names_and_abort.c)
 */

void __fastcall std::_Init_once_completer::~_Init_once_completer(std::_Init_once_completer *this)
{
  if ( !InitOnceComplete(*(LPINIT_ONCE *)this, *((_DWORD *)this + 2), 0LL) )
    _std_init_once_link_alternate_names_and_abort();
}
