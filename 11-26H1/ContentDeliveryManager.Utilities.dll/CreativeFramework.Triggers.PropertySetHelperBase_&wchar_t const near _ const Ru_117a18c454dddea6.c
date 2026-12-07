/*
 * XREFs of ??$SetValue@V_lambda_652cf5a78a184aef2990b3c90cd8573b_@@@?$PropertySetHelperBase@$1?RuntimeClass_Windows_Foundation_Collections_PropertySet@@3QB_WB@Triggers@CreativeFramework@@AEAAJPEB_WAEBV_lambda_652cf5a78a184aef2990b3c90cd8573b_@@@Z
 * Callers:
 *     ?SetTriggerRegistration@Internal@TargetedContent@Services@Windows@@YAJV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreativeFramework::Triggers::PropertySetHelperBase<&wchar_t const near * const RuntimeClass_Windows_Foundation_Collections_PropertySet>::SetValue<_lambda_652cf5a78a184aef2990b3c90cd8573b_>(
        __int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, __int64, _BYTE *); // rsi
  __int64 v9; // rdi
  HSTRING_HEADER *v10; // rax
  _BYTE v12[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  const WCHAR *v15; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER v16; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v15 = L"scoreValue";
  v2 = *(_DWORD *)(a1 + 16);
  if ( (v2 & 0x80000000) == 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 8) + 120LL))(
           *(_QWORD *)(a1 + 8),
           v3,
           &v14);
    v2 = v4;
    if ( v4 >= 0 )
    {
      v12[0] = 0;
      v13 = 0LL;
      v5 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a1,
             &v13);
      v2 = v5;
      if ( v5 >= 0 )
      {
        v7 = v13;
        v8 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, _BYTE *))(*(_QWORD *)v13 + 80LL);
        v9 = v14;
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, &v15);
        v5 = v8(v7, v10[1].Reserved.Reserved1, v9, v12);
        v2 = v5;
        if ( v5 >= 0 )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
          v2 = 0;
          goto LABEL_11;
        }
        v6 = 353LL;
      }
      else
      {
        v6 = 352LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\PropertySetHelper.h",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        348LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\PropertySetHelper.h",
        (const char *)(unsigned int)v4);
    }
LABEL_11:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
    return v2;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    345LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\PropertySetHelper.h",
    (const char *)v2);
  return v2;
}
