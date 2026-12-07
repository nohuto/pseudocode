/*
 * XREFs of ?GetValue@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BuildDisplayString@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@AEAAJKPEAG_K@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::GetValue(
        SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *this,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  __int64 v4; // rdx
  int String; // ebx
  __int64 v6; // rdx
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  *a2 = 0LL;
  v4 = *(_QWORD *)(*((_QWORD *)this + 11) + 24LL);
  if ( *(_BYTE *)(v4 + 235) )
  {
    String = SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::BuildDisplayString(
               this,
               *(_DWORD *)(v4 + 240),
               v8);
    if ( String < 0 )
    {
      v6 = 480LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v8, a2);
    if ( String < 0 )
    {
      v6 = 481LL;
      goto LABEL_4;
    }
  }
  else
  {
    String = SystemSettings::DataModel::GetResourceStringValue(
               (SystemSettings::DataModel *)L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_0",
               a2,
               a3);
    if ( String < 0 )
    {
      v6 = 486LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
