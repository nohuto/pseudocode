/*
 * XREFs of ?BuildDisplayString@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@AEAAJKPEAG_K@Z @ 0x180107148
 * Callers:
 *     ?GetPossibleValues@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180107500 (-GetPossibleValues@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAPEAUIIns.c)
 *     ?GetValue@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801078B0 (-GetValue@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001AFAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001B024 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::BuildDisplayString(
        SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *this,
        unsigned int a2,
        unsigned __int16 *a3,
        HSTRING a4)
{
  unsigned int v5; // ebx
  HSTRING *v6; // r8
  size_t *StringRawBuffer; // rax
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  __int64 v10; // rdx
  HSTRING *v11; // r8
  int ResourceStringById; // edi
  __int64 v13; // rdx
  HSTRING *v14; // r8
  size_t *v15; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+48h] [rbp+20h] BYREF

  string = a4;
  v5 = a2;
  if ( !a2 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    SystemSettings::DataModel::GetResourceStringById(
      (const WCHAR *)L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_Once",
      &string,
      v6);
    StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
    v8 = StringCchCopyW(a3, 0x104uLL, StringRawBuffer);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 622LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_18;
    }
    goto LABEL_17;
  }
  if ( a2 >= 0x3C && a2 == 60 * (a2 / 0x3C) )
  {
    v5 = a2 / 0x3C;
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_HourlyValue",
                           &string,
                           v11);
    if ( ResourceStringById < 0 )
    {
      v13 = 638LL;
      goto LABEL_10;
    }
  }
  else
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_MinuteValue",
                           &string,
                           v14);
    if ( ResourceStringById < 0 )
    {
      v13 = 632LL;
      goto LABEL_10;
    }
  }
  v15 = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
  ResourceStringById = StringCchPrintfW(a3, 0x104uLL, v15, v5);
  if ( ResourceStringById >= 0 )
  {
    if ( v5 != 1 )
    {
      v8 = StringCchCatW(a3, 260LL, L"s");
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 647LL;
        goto LABEL_16;
      }
    }
LABEL_17:
    v9 = 0;
    goto LABEL_18;
  }
  v13 = 642LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
    (const char *)(unsigned int)ResourceStringById);
  v9 = ResourceStringById;
LABEL_18:
  WindowsDeleteString(string);
  return v9;
}
