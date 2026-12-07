/*
 * XREFs of ?LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z
 * Callers:
 *     _lambda_450ed0a2ed8433563e7a4f8852d0760c_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG$$QEA_N@Z
 *     ?_LaunchCloudExperienceHostModal@@YAJPEAUIHostAppManager@@PEBGK@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchCloudExperienceHostForNthUserScenario(const unsigned __int16 *a1)
{
  int v1; // eax
  const unsigned __int16 *v2; // rdx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  const unsigned __int16 *v7; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+38h] [rbp+10h] BYREF
  struct IHostAppManager *v9; // [rsp+40h] [rbp+18h] BYREF

  v7 = a1;
  v9 = 0LL;
  v8 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v1 = Microsoft::WRL::Details::MakeAndInitialize<UserOobeHostAppManager,IHostAppManager,unsigned short const * &,bool>(
         &v9,
         &v7,
         &v8);
  v3 = v1;
  if ( v1 >= 0 )
  {
    v1 = _LaunchCloudExperienceHostModal((const WCHAR *)v9, v2);
    v3 = v1;
    if ( v1 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 401LL;
  }
  else
  {
    v4 = 400LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)(unsigned int)v1);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return v3;
}
