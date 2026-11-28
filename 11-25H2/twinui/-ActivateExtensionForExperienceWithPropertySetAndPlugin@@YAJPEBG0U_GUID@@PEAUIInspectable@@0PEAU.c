/*
 * XREFs of ?ActivateExtensionForExperienceWithPropertySetAndPlugin@@YAJPEBG0U_GUID@@PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x180212114
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows::Foundation::Collections::IPropertySet___::_Do_call @ 0x18026D980 (std--_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows--Fo_ea_18026D980.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18002F100 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800308EC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801311C8 (--$GetActivationFactory@V-$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationM.c)
 *     ??$ActivateInstance@UIApplicationActivationProperties@Private@Activation@ApplicationModel@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIApplicationActivationProperties@Private@Activation@ApplicationModel@1@@Z @ 0x180211DE0 (--$ActivateInstance@UIApplicationActivationProperties@Private@Activation@ApplicationModel@Window.c)
 *     ?GetSeralizedPropertysetAndActivateOptions@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAPEAUIBuffer@Streams@Storage@4@PEAW4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x18021252C (-GetSeralizedPropertysetAndActivateOptions@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ActivateExtensionForExperienceWithPropertySetAndPlugin(
        const WCHAR *a1,
        const WCHAR *a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int v9; // eax
  int v10; // ebx
  PVOID Reserved1; // rbx
  int v12; // eax
  int SeralizedPropertysetAndActivateOptions; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, _QWORD, __int64, HSTRING_HEADER *, __int64, __int64, _QWORD, __int64 *); // r14
  __int64 v18; // rsi
  __int64 v19; // rdi
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  int v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  __int64 v25; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-70h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-58h]
  _QWORD v30[4]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v31[4]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v27 = a4;
  v25 = a6;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v25);
  if ( v25
    || (v29 = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Foundation.Collections.ValueSet",
          0x28u,
          0x27u),
        v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
               v29,
               &v25),
        v10 = v9,
        v9 >= 0) )
  {
    v21 = 0LL;
    if ( WindowsCreateStringReference(
           L"Windows.ApplicationModel.Activation.Private.ApplicationActivationProperties",
           0x4Bu,
           (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
           (HSTRING *)&hstringHeader) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    Reserved1 = hstringHeader.Reserved.Reserved1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v12 = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Activation::Private::IApplicationActivationProperties>(
            (__int64)Reserved1,
            &v21);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x138,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        (const char *)(unsigned int)v12);
LABEL_8:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      goto LABEL_25;
    }
    v23 = 0;
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    SeralizedPropertysetAndActivateOptions = GetSeralizedPropertysetAndActivateOptions(a5, v25, 0LL, &v22, &v23);
    v10 = SeralizedPropertysetAndActivateOptions;
    if ( SeralizedPropertysetAndActivateOptions >= 0 )
    {
      SeralizedPropertysetAndActivateOptions = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 56LL))(
                                                 v21,
                                                 (unsigned int)v23);
      v10 = SeralizedPropertysetAndActivateOptions;
      if ( SeralizedPropertysetAndActivateOptions >= 0 )
      {
        SeralizedPropertysetAndActivateOptions = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 104LL))(
                                                   v21,
                                                   v22);
        v10 = SeralizedPropertysetAndActivateOptions;
        if ( SeralizedPropertysetAndActivateOptions >= 0 )
        {
          v24 = 0LL;
          if ( WindowsCreateStringReference(
                 L"Windows.ApplicationModel.Activation.Private.ApplicationActivation",
                 0x41u,
                 (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
                 (HSTRING *)&hstringHeader) < 0 )
            RaiseException(0xC000000D, 1u, 0, 0LL);
          v15 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::Private::IApplicationActivationStatics>>(
                  (__int64)hstringHeader.Reserved.Reserved1,
                  &v24);
          v10 = v15;
          if ( v15 >= 0 )
          {
            v26 = 0LL;
            v16 = v24;
            v17 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, HSTRING_HEADER *, __int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v24 + 72LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
            v18 = v21;
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v30, a2);
            v19 = v30[0];
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v31, a1);
            *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *a3;
            v10 = v17(v16, v31[0], v19, &hstringHeader, v27, v18, 0LL, &v26);
            if ( v10 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
              v10 = 0;
              goto LABEL_25;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x144,
              (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
              (const char *)(unsigned int)v15);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          goto LABEL_12;
        }
        v14 = 321LL;
      }
      else
      {
        v14 = 320LL;
      }
    }
    else
    {
      v14 = 316LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)SeralizedPropertysetAndActivateOptions);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x134,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
    (const char *)(unsigned int)v9);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  return (unsigned int)v10;
}
