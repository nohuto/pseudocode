/*
 * XREFs of ?IsCortanaPackageInstalled@CortanaAvailability@@YAJPEAE@Z
 * Callers:
 *     ?CheckCortanaAvailability@CortanaAvailability@@YAJPEAE@Z
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0hstring@winrt@@QEAA@PEBGI@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CortanaAvailability::IsCortanaPackageInstalled(CortanaAvailability *this, unsigned __int8 *a2)
{
  HRESULT v3; // eax
  int v4; // eax
  int v5; // eax
  const char *v6; // r9
  __int64 v7; // rcx
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-58h]
  _BYTE v10[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF
  volatile signed __int32 *v12; // [rsp+40h] [rbp-38h] BYREF
  HSTRING_HEADER v13; // [rsp+48h] [rbp-30h] BYREF
  __int64 v14; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v11 = 0LL;
  v14 = 0LL;
  v3 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.Package", 0x28u, &v13, (HSTRING *)&v14);
  if ( v3 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v3);
    return (unsigned int)v11;
  }
  else
  {
    v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
           v14,
           &v11);
    try
    {
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          91LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanaavailability.cpp",
          (const char *)(unsigned int)v4,
          v9);
      }
      winrt::hstring::hstring((winrt::hstring *)&v12, L"Microsoft.549981C3F5F10_8wekyb3d8bbwe", 0x25u);
      if ( v12 )
      {
        v10[0] = 0;
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, volatile signed __int32 *, _BYTE *))(*(_QWORD *)v11 + 336LL))(
               v11,
               0LL,
               v12,
               v10);
        if ( v5 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            100LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanaavailability.cpp",
            (const char *)(unsigned int)v5,
            v9);
        }
        *(_BYTE *)this = v10[0];
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
        v7 = v11;
        if ( v11 )
        {
          v11 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        result = 0LL;
      }
      else
      {
        *(_BYTE *)this = 0;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        result = 0LL;
      }
    }
    catch ( ... )
    {
      LODWORD(v11) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x67,
                       (unsigned int)"pcshell\\twinui\\experiencemanagers\\lib\\cortanaavailability.cpp",
                       v6);
      return (unsigned int)v11;
    }
  }
  return result;
}
