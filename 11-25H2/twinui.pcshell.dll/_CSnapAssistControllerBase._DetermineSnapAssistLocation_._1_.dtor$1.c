/*
 * XREFs of _CSnapAssistControllerBase::_DetermineSnapAssistLocation_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ
 */

int __fastcall CSnapAssistControllerBase::_DetermineSnapAssistLocation_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)(a2 + 40));
}
