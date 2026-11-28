/*
 * XREFs of ?GetValue@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801078B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18004EAF4 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?BuildDisplayString@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@AEAAJKPEAG_K@Z @ 0x180107148 (-BuildDisplayString@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@AEAAJKPEAG_K@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::GetValue(
        SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *this,
        struct IInspectable **a2,
        struct IInspectable **a3,
        HSTRING a4)
{
  __int64 v5; // rdx
  int String; // ebx
  __int64 v7; // rdx
  unsigned __int16 v9[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  *a2 = 0LL;
  v5 = *(_QWORD *)(*((_QWORD *)this + 11) + 24LL);
  if ( *(_BYTE *)(v5 + 235) )
  {
    String = SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::BuildDisplayString(
               this,
               *(_DWORD *)(v5 + 240),
               v9,
               a4);
    if ( String < 0 )
    {
      v7 = 479LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v9, a2);
    if ( String < 0 )
    {
      v7 = 480LL;
      goto LABEL_4;
    }
  }
  else
  {
    String = SystemSettings::DataModel::GetResourceStringValue(
               (const WCHAR *)L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_0",
               a2,
               a3);
    if ( String < 0 )
    {
      v7 = 485LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
