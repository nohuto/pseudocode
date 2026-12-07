/*
 * XREFs of _lambda_35f8fe4d7127d9ed25e64f2d871c717a_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_35f8fe4d7127d9ed25e64f2d871c717a___::Run
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterViewCoordinatorEventsInternal@UndockedSearchAppExperienceManager@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_35f8fe4d7127d9ed25e64f2d871c717a_::operator()(
        Microsoft::WRL::Details::WeakReferenceImpl **a1)
{
  signed int v2; // eax
  const char *v3; // r9
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  signed int v8; // [rsp+50h] [rbp+8h] BYREF
  struct IInspectable *v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0LL;
  v5 = 0;
  v6 = 0LL;
  v2 = Microsoft::WRL::WeakRef::As<IInspectable>(a1, &v9);
  try
  {
    winrt::check_hresult(&v8, v2, &v5);
    if ( v9 )
    {
      UndockedSearchAppExperienceManager::RegisterViewCoordinatorEventsInternal(a1[1]);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xDBA,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      v3);
  }
  return 0LL;
}
