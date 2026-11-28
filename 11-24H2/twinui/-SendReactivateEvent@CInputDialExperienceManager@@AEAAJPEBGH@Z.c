/*
 * XREFs of ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z @ 0x180231FD4
 * Callers:
 *     ?AnimateIn@CInputDialExperienceManager@@UEAAJXZ @ 0x18022E370 (-AnimateIn@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?AnimateOut@CInputDialExperienceManager@@UEAAJXZ @ 0x18022E440 (-AnimateOut@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?AnimatePreviewMenuIn@CInputDialExperienceManager@@UEAAJXZ @ 0x18022E4B0 (-AnimatePreviewMenuIn@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?CancelAnimation@CInputDialExperienceManager@@UEAAJXZ @ 0x18022E520 (-CancelAnimation@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?ClearMenu@CInputDialExperienceManager@@UEAAJXZ @ 0x18022E770 (-ClearMenu@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ @ 0x180230090 (-OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?SelectMenuItem@CInputDialExperienceManager@@UEAAJH@Z @ 0x1802315E0 (-SelectMenuItem@CInputDialExperienceManager@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800308DC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003562C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18006B2E4 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z @ 0x1801EA8A4 (--$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x18021643C (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     ??1SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18022DB24 (--1SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180232680 (-StartActivity@SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CInputDialExperienceManager::SendReactivateEvent(
        CInputDialExperienceManager *this,
        const WCHAR *a2,
        unsigned int a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  HSTRING_HEADER *v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // r8
  int v10; // eax
  unsigned int v11; // r8d
  __int64 v12; // rdx
  struct Windows::Foundation::Collections::IPropertySet *v13; // rbx
  HSTRING_HEADER *v14; // rax
  DWORD v15; // edx
  int v17[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v18; // [rsp+28h] [rbp-D8h] BYREF
  const WCHAR *v19; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h]
  _QWORD v22[42]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v19 = a2;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"SendReactivateEventActivity");
  v22[0] = &InputDial::InputDialTelemetry::SendReactivateEventActivity::`vftable';
  InputDial::InputDialTelemetry::SendReactivateEventActivity::StartActivity((InputDial::InputDialTelemetry::SendReactivateEventActivity *)v22);
  v18 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v21,
         (__int64 *)&v18);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *(_QWORD *)v17 = v18;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v17);
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403F18, v7);
    v10 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)v17,
            (HSTRING)v8[1].Reserved.Reserved1,
            v9,
            a3);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v13 = v18;
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v19, v11);
      v10 = CSingleViewShellExperience::Reactivate(
              (CInputDialExperienceManager *)((char *)this + 120),
              (HSTRING)v14[1].Reserved.Reserved1,
              v13,
              0LL);
      v6 = v10;
      if ( v10 >= 0 )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v22,
          v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
        v6 = 0;
        goto LABEL_9;
      }
      v12 = 1171LL;
    }
    else
    {
      v12 = 1169LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48D,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  InputDial::InputDialTelemetry::SendReactivateEventActivity::~SendReactivateEventActivity((InputDial::InputDialTelemetry::SendReactivateEventActivity *)v22);
  return v6;
}
