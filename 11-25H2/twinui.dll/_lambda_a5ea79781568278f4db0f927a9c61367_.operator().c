/*
 * XREFs of _lambda_a5ea79781568278f4db0f927a9c61367_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d14baf72e8bc98c43ee68822f11e11d8___::Run
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_a5ea79781568278f4db0f927a9c61367_::operator()(
        __int64 a1,
        IUnknown *a2,
        __int64 a3,
        __int64 a4)
{
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *ppvOut; // [rsp+50h] [rbp+18h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_SettingsFlow,
         &GUID_ce05d854_a9d8_481b_9807_4e67534b33cd,
         &ppvOut);
  v7 = v6;
  if ( v6 < 0
    || (v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               a4,
               0LL,
               0LL),
        v7 = v6,
        v6 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      190LL,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return v7;
}
