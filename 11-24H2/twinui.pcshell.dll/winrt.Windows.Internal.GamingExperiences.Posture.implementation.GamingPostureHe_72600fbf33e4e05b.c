/*
 * XREFs of ?SetGamingPostureFromBroker@GamingPostureHelper@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@CAX_NW4GamingPostureEntryPoint@34567@@Z
 * Callers:
 *     ?EnterGamingPosture@?$produce@UGamingPostureHelper@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureHelperStatics@34567@@impl@winrt@@UEAAHH@Z
 *     ?ExitGamingPosture@?$produce@UGamingPostureHelper@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureHelperStatics@34567@@impl@winrt@@UEAAHH@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAppStateManagerCorrelatedTermination@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureHelper::SetGamingPostureFromBroker(
        char a1,
        unsigned int a2)
{
  HRESULT v4; // eax
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, SID *, GUID *, __int64 *); // rdi
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF
  LPVOID v15; // [rsp+68h] [rbp+20h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v4 = CoCreateInstance(&CLSID_AgileImmersiveShellBroker, 0LL, 4u, &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c, &v15);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      30LL,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingposturehelper.cpp",
      (const char *)(unsigned int)v4,
      v12);
  }
  v5 = v15;
  v6 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v15 + 96LL);
  v7 = v14;
  v14 = 0LL;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = v6(v5, &SID_GamingPostureBroker, &GUID_bca94206_b8e2_5bb4_8e3c_891e3f25442d, &v14);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      31LL,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingposturehelper.cpp",
      (const char *)(unsigned int)v8,
      v12);
  }
  LOBYTE(v9) = a1;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 56LL))(v14, v9, a2);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      32LL,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingposturehelper.cpp",
      (const char *)(unsigned int)v10,
      v12);
  }
  wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>(&v14);
  return wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>((__int64 *)&v15);
}
