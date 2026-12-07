/*
 * XREFs of ??$SetValue@V_lambda_086e13a8bd4c581c1d26f0fece32f4a3_@@@?$PropertySetHelperBase@$1?RuntimeClass_Windows_Foundation_Collections_ValueSet@@3QBGB@Triggers@CreativeFramework@@AEAAJPEBGAEBV_lambda_086e13a8bd4c581c1d26f0fece32f4a3_@@@Z
 * Callers:
 *     ?SendAppServiceMessage@ContentManagementService@ContentManagement@@AEAAJW4TriggerId@Triggers@CreativeFramework@@V?$function@$$A6AJAEAVValueSetHelper@Triggers@CreativeFramework@@@Z@wistd@@@Z
 *     ?SetStringValue@Internal@TargetedContent@Services@Windows@@YAXAEAVPropertySetHelper@Triggers@CreativeFramework@@PEB_WPEAUHSTRING__@@@Z
 *     ?SetTriggerState@Internal@TargetedContent@Services@Windows@@YAXV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAUITargetedContentTriggerInternal@1234@W4TargetedContentTriggerState@1234@@Z
 *     ?SetTriggerStateTransitions@Internal@TargetedContent@Services@Windows@@YAJAEAVPropertySetHelper@Triggers@CreativeFramework@@PEAUITargetedContentTriggerInternal@1234@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CreativeFramework::Triggers::PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>::SetValue<_lambda_086e13a8bd4c581c1d26f0fece32f4a3_>(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR **a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, PVOID, __int64 *); // rbx
  HSTRING_HEADER *v8; // rax
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, PVOID, __int64, _BYTE *); // rsi
  __int64 v14; // rdi
  HSTRING_HEADER *v15; // rax
  _BYTE v17[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+38h] [rbp-48h] BYREF
  __int64 v19; // [rsp+40h] [rbp-40h] BYREF
  const WCHAR *v20; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER v21; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v20 = a2;
  v5 = *(_DWORD *)(a1 + 16);
  if ( (v5 & 0x80000000) == 0 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
    v6 = *(_QWORD *)(a1 + 8);
    v7 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v6 + 144LL);
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, a3);
    v9 = v7(v6, v8[1].Reserved.Reserved1, &v19);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v17[0] = 0;
      v18 = 0LL;
      v10 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a1,
              &v18);
      v5 = v10;
      if ( v10 >= 0 )
      {
        v12 = v18;
        v13 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, _BYTE *))(*(_QWORD *)v18 + 80LL);
        v14 = v19;
        v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, &v20);
        v10 = v13(v12, v15[1].Reserved.Reserved1, v14, v17);
        v5 = v10;
        if ( v10 >= 0 )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
          v5 = 0;
          goto LABEL_11;
        }
        v11 = 353LL;
      }
      else
      {
        v11 = 352LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\PropertySetHelper.h",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        348LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\PropertySetHelper.h",
        (const char *)(unsigned int)v9);
    }
LABEL_11:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    345LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\PropertySetHelper.h",
    (const char *)v5);
  return v5;
}
