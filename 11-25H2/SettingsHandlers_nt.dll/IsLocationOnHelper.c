/*
 * XREFs of IsLocationOnHelper
 * Callers:
 *     ?get_IsApplicable@CNoLocationInfoBar@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetLocationAndTzStatus@CTimeZoneLogicSingleton@@SAJPEAE@Z
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UICapabilityConsentManagerStatics@Management@CapabilityAccess@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICapabilityConsentManagerStatics@Management@CapabilityAccess@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall IsLocationOnHelper(bool *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v6; // rax
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+28h] [rbp-48h] BYREF
  int v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v16 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.CapabilityAccess.Management.CapabilityConsentManager",
    0x46u,
    0x45u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::CapabilityAccess::Management::ICapabilityConsentManagerStatics>>(
         v18,
         &v16);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v13 = 0LL;
    v4 = v16;
    v5 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v16 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180330390);
    v7 = v5(v4, v6[1].Reserved.Reserved1, &v13);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v14 = 0LL;
      v8 = v13;
      v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      v10 = v9(v8, &v14);
      v3 = v10;
      if ( v10 >= 0 )
      {
        v15 = 0;
        v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 80LL))(v14, &v15);
        v3 = v10;
        if ( v10 >= 0 )
        {
          *a1 = v15 == 1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
          v3 = 0;
          goto LABEL_12;
        }
        v11 = 35LL;
      }
      else
      {
        v11 = 32LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\DateTime.h",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        29LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\DateTime.h",
        (const char *)(unsigned int)v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      26LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\DateTime.h",
      (const char *)(unsigned int)v2);
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v3;
}
