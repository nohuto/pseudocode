/*
 * XREFs of ??$call_once@V_lambda_dd3136b8b892ec3820c6f3295e040167_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_dd3136b8b892ec3820c6f3295e040167_@@@Z @ 0x180127430
 * Callers:
 *     SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1 @ 0x18012B750 (SystemSettings--Speech--CVoiceTypingFluidDictationSetting--RefreshLanguageModelAvai_ea_18012B750.c)
 * Callees:
 *     ??1_Init_once_completer@std@@QEAA@XZ @ 0x1800AE0FC (--1_Init_once_completer@std@@QEAA@XZ.c)
 *     ??R_lambda_dd3136b8b892ec3820c6f3295e040167_@@QEBA@XZ @ 0x180128CB0 (--R_lambda_dd3136b8b892ec3820c6f3295e040167_@@QEBA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::call_once<_lambda_dd3136b8b892ec3820c6f3295e040167_,>(__int64 a1, __int64 a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF
  BOOL v4; // [rsp+40h] [rbp+8h] BYREF
  int v5; // [rsp+44h] [rbp+Ch]

  v5 = HIDWORD(a1);
  v4 = 0;
  if ( !__std_init_once_begin_initialize(
          &`SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync'::`8'::s_languageModelInitialization,
          0,
          &v4,
          0LL) )
    abort();
  if ( v4 )
  {
    v3[0] = &`SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync'::`8'::s_languageModelInitialization;
    _lambda_dd3136b8b892ec3820c6f3295e040167_::operator()(a2);
    v3[1] = 0LL;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)v3);
  }
}
