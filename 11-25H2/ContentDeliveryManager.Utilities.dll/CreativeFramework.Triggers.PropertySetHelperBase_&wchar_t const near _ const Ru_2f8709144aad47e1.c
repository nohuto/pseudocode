/*
 * XREFs of ??$GetValue@PEAUHSTRING__@@V_lambda_3ca20a57b199c09e689f39d4fbf6faaa_@@V_lambda_8610f3aaabbf99ce4e8c0177de37c43b_@@@?$PropertySetHelperBase@$1?RuntimeClass_Windows_Foundation_Collections_PropertySet@@3QB_WB@Triggers@CreativeFramework@@AEBAJPEB_W_NPEAPEAUHSTRING__@@AEBV_lambda_3ca20a57b199c09e689f39d4fbf6faaa_@@V_lambda_8610f3aaabbf99ce4e8c0177de37c43b_@@@Z
 * Callers:
 *     ?GetStringValue@Internal@TargetedContent@Services@Windows@@YA_NAEAVPropertySetHelper@Triggers@CreativeFramework@@PEB_WPEAPEAUHSTRING__@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Lookup@?$PropertySetHelperBase@$1?RuntimeClass_Windows_Foundation_Collections_PropertySet@@3QB_WB@Triggers@CreativeFramework@@QEBAJPEB_WPEAPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreativeFramework::Triggers::PropertySetHelperBase<&wchar_t const near * const RuntimeClass_Windows_Foundation_Collections_PropertySet>::GetValue<HSTRING__ *,_lambda_3ca20a57b199c09e689f39d4fbf6faaa_,_lambda_8610f3aaabbf99ce4e8c0177de37c43b_>(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v7; // ebx
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING_HEADER v14; // [rsp+30h] [rbp+8h] BYREF

  v7 = *(_DWORD *)(a1 + 16);
  if ( (v7 & 0x80000000) == 0 )
  {
    v14.Reserved.Reserved1 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
    v8 = CreativeFramework::Triggers::PropertySetHelperBase<&wchar_t const near * const RuntimeClass_Windows_Foundation_Collections_PropertySet>::Lookup(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a1,
           a2,
           &v14);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(PVOID, __int64))(*(_QWORD *)v14.Reserved.Reserved1 + 152LL))(
              v14.Reserved.Reserved1,
              a4);
      v7 = v11;
      if ( v11 >= 0 )
      {
        v7 = 0;
        goto LABEL_9;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        160LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\PropertySetHelper.h",
        (const char *)(unsigned int)v11);
      v9 = v7;
      v10 = 377LL;
    }
    else
    {
      v9 = (unsigned int)v8;
      v10 = 376LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\PropertySetHelper.h",
      (const char *)v9);
LABEL_9:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    361LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\PropertySetHelper.h",
    (const char *)v7);
  return v7;
}
