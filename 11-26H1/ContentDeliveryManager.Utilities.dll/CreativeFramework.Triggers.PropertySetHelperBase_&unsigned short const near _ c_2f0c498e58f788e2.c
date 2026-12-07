/*
 * XREFs of ??$SetValue@V_lambda_d196ef856a86cd2b33267bc028f4d295_@@@?$PropertySetHelperBase@$1?RuntimeClass_Windows_Foundation_Collections_ValueSet@@3QBGB@Triggers@CreativeFramework@@AEAAJPEBGAEBV_lambda_d196ef856a86cd2b33267bc028f4d295_@@@Z
 * Callers:
 *     ?SendAppServiceMessage@ContentManagementService@ContentManagement@@AEAAJW4TriggerId@Triggers@CreativeFramework@@V?$function@$$A6AJAEAVValueSetHelper@Triggers@CreativeFramework@@@Z@wistd@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreativeFramework::Triggers::PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>::SetValue<_lambda_d196ef856a86cd2b33267bc028f4d295_>(
        __int64 a1,
        __int64 a2,
        unsigned int *a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, PVOID, __int64, _BYTE *); // rsi
  __int64 v11; // rdi
  HSTRING_HEADER *v12; // rax
  _BYTE v14[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+38h] [rbp-48h] BYREF
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  const WCHAR *v17; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER v18; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v17 = L"TriggerId";
  v5 = *(_DWORD *)(a1 + 16);
  if ( (v5 & 0x80000000) == 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(a1 + 8) + 80LL))(
           *(_QWORD *)(a1 + 8),
           *a3,
           &v16);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v14[0] = 0;
      v15 = 0LL;
      v7 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a1,
             &v15);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v9 = v15;
        v10 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, _BYTE *))(*(_QWORD *)v15 + 80LL);
        v11 = v16;
        v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &v17);
        v7 = v10(v9, v12[1].Reserved.Reserved1, v11, v14);
        v5 = v7;
        if ( v7 >= 0 )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
          v5 = 0;
          goto LABEL_11;
        }
        v8 = 353LL;
      }
      else
      {
        v8 = 352LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\PropertySetHelper.h",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        348LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\PropertySetHelper.h",
        (const char *)(unsigned int)v6);
    }
LABEL_11:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    345LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\PropertySetHelper.h",
    (const char *)v5);
  return v5;
}
