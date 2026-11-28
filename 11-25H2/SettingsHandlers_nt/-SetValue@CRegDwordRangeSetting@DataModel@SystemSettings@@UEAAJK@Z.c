/*
 * XREFs of ?SetValue@CRegDwordRangeSetting@DataModel@SystemSettings@@UEAAJK@Z @ 0x18012C840
 * Callers:
 *     ?SetValue@CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAAJK@Z @ 0x18012CBF0 (-SetValue@CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAAJK@Z.c)
 *     ?SetValue@CVoiceTypingWaitTimeSetting@Speech@SystemSettings@@MEAAJK@Z @ 0x18012CCF0 (-SetValue@CVoiceTypingWaitTimeSetting@Speech@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18008E254 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRegDwordRangeSetting::SetValue(
        SystemSettings::DataModel::CRegDwordRangeSetting *this,
        unsigned int a2)
{
  unsigned __int32 v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+48h] [rbp+10h] BYREF

  pvData = a2;
  v2 = SHSetValueW(
         *(HKEY *)(*((_QWORD *)this + 11) + 40LL),
         *(LPCWSTR *)(*((_QWORD *)this + 11) + 48LL),
         *(LPCWSTR *)(*((_QWORD *)this + 11) + 56LL),
         4u,
         &pvData,
         4u);
  if ( v2 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             2756LL,
             (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
             (const char *)v2);
  else
    return 0LL;
}
