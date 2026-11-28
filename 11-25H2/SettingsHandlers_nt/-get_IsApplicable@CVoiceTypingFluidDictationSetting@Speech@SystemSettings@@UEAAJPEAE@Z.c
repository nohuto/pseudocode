/*
 * XREFs of ?get_IsApplicable@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x18012E3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsFluidDictationApplicable@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@SA_NXZ @ 0x18012B3E0 (-IsFluidDictationApplicable@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@SA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Speech::CVoiceTypingFluidDictationSetting::get_IsApplicable(
        SystemSettings::Speech::CVoiceTypingFluidDictationSetting *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *a2 = 0;
    try
    {
      *a2 = SystemSettings::Speech::CVoiceTypingFluidDictationSetting::IsFluidDictationApplicable();
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x1A8,
                             (int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
                             v3);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  return result;
}
