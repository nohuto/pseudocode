/*
 * XREFs of ?GetPropertyValueStaticInterface@CInputDialExperienceManager@@AEAAJPEAPEAUIPropertyValueStatics@Foundation@Windows@@@Z @ 0x18022DF50
 * Callers:
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x18022DB90 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18010CDD0 (--$GetActivationFactory@V-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJP.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x180158C0C (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::GetPropertyValueStaticInterface(
        CInputDialExperienceManager *this,
        struct Windows::Foundation::IPropertyValueStatics **a2)
{
  __int64 *v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v8)(_QWORD, GUID *, struct Windows::Foundation::IPropertyValueStatics **); // rdi
  struct Windows::Foundation::IPropertyValueStatics *v9; // rax
  struct Windows::Foundation::IPropertyValueStatics *v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, struct Windows::Foundation::IPropertyValueStatics **); // [rsp+28h] [rbp-40h] BYREF
  HSTRING v13; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v3 = (__int64 *)Windows::Internal::StringReference::StringReference(&v13, L"Windows.Foundation.PropertyValue");
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(*v3, (__int64 *)&v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12;
    v8 = **v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v4 = v8(v7, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v11);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v9 = v11;
      v11 = 0LL;
      *a2 = v9;
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 643LL;
  }
  else
  {
    v6 = 640LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  return v5;
}
