/*
 * XREFs of _lambda_5ac85d9fc13a1a6dc200574173d14635_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_5ac85d9fc13a1a6dc200574173d14635__void_wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings__&_::_Do_call
 * Callees:
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?release_data_item@?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@XZ
 *     DumpSettingsDataIfEnabled
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_5ac85d9fc13a1a6dc200574173d14635_::operator()(AppCustomizedMenuMap **a1, _DWORD *a2)
{
  int v4; // edi
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rax
  int v8; // eax
  const char *v9; // r9
  _BYTE v10[160]; // [rsp+30h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  RTL_SRWLOCK *v12; // [rsp+E8h] [rbp+10h] BYREF

  v4 = *a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    260,
    "AppSettings: watcher_state=%d",
    *a2);
  if ( (v4 & 0x10000000) != 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      264LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)0x8000FFFFLL);
  }
  else if ( (v4 & 5) != 0 )
  {
    wil::AcquireSRWLockExclusive(&v12, (RTL_SRWLOCK *)*a1 + 8);
    try
    {
      v7 = wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings>::release_data_item(
             a2,
             (__int64)v10,
             v5,
             v6);
      wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=((__int64)*a1 + 72, v7);
      wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>((Windows::Data::Input::RadialControllerSettings *)v10);
      v8 = AppCustomizedMenuMap::_SetCustomActions(*a1);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          274LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v8);
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
      DumpSettingsDataIfEnabled((__int64)*a1 + 72);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x117,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v9);
    }
  }
}
