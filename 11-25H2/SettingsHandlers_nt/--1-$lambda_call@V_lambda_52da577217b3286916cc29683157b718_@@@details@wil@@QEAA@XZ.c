/*
 * XREFs of ??1?$lambda_call@V_lambda_52da577217b3286916cc29683157b718_@@@details@wil@@QEAA@XZ @ 0x180128440
 * Callers:
 *     _SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1_::_1_::dtor$1 @ 0x1802D6C84 (_SystemSettings--Speech--CVoiceTypingFluidDictationSetting--RefreshLanguageModelAva_ea_1802D6C84.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call<_lambda_52da577217b3286916cc29683157b718_>::~lambda_call<_lambda_52da577217b3286916cc29683157b718_>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_BYTE *)(result + 217) = 0;
  }
  return result;
}
