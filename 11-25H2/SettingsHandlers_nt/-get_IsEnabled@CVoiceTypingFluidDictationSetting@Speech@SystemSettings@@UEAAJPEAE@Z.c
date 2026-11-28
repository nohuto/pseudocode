/*
 * XREFs of ?get_IsEnabled@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x18012E5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?get_IsEnabled@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006DF10 (-get_IsEnabled@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?RefreshLanguageModelAvailabilityAsync@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x18012C1D0 (-RefreshLanguageModelAvailabilityAsync@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall SystemSettings::Speech::CVoiceTypingFluidDictationSetting::get_IsEnabled(
        SystemSettings::Speech::CVoiceTypingFluidDictationSetting *this,
        unsigned __int8 *a2)
{
  int v5; // eax
  unsigned int v6; // edi
  int IsEnabled; // eax
  unsigned int v8; // edi
  unsigned __int8 v9[4]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v10[8]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 )
  {
    *a2 = 0;
    v10[0] = 0;
    v5 = (*(__int64 (__fastcall **)(SystemSettings::Speech::CVoiceTypingFluidDictationSetting *, _BYTE *))(*(_QWORD *)this + 80LL))(
           this,
           v10);
    v6 = v5;
    if ( v5 >= 0 )
    {
      if ( v10[0] )
      {
        v9[0] = 0;
        IsEnabled = SystemSettings::DataModel::CSettingBase::get_IsEnabled(this, v9);
        v8 = IsEnabled;
        if ( IsEnabled >= 0 )
        {
          if ( v9[0] )
          {
            if ( !*((_BYTE *)this + 217) )
              SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync(
                (__int64)this,
                v9);
            *a2 = *((_BYTE *)this + 216);
            return 0LL;
          }
          else
          {
            return 0LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18F,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
            (const char *)(unsigned int)IsEnabled);
          return v8;
        }
      }
      else
      {
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x188,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x183,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
