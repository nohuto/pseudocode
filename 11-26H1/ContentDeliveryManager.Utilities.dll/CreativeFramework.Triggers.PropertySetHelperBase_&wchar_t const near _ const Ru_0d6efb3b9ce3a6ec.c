/*
 * XREFs of ??$GetValue@HV_lambda_bca2bd44841200bbb2d2343079ca854c_@@V_lambda_501bed84bc183ec8c599175b1d68d232_@@@?$PropertySetHelperBase@$1?RuntimeClass_Windows_Foundation_Collections_PropertySet@@3QB_WB@Triggers@CreativeFramework@@AEBAJPEB_W_NPEAHAEBV_lambda_bca2bd44841200bbb2d2343079ca854c_@@V_lambda_501bed84bc183ec8c599175b1d68d232_@@@Z
 * Callers:
 *     ?CreateTriggerRegistrationFromSetting@Internal@TargetedContent@Services@Windows@@YAJAEAVPropertySetHelper@Triggers@CreativeFramework@@PEAPEAUITargetedContentTriggerInternal@1234@@Z
 * Callees:
 *     ?HasKey@?$PropertySetHelperBase@$1?RuntimeClass_Windows_Foundation_Collections_PropertySet@@3QB_WB@Triggers@CreativeFramework@@QEBAJPEB_WPEA_N@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Lookup@?$PropertySetHelperBase@$1?RuntimeClass_Windows_Foundation_Collections_PropertySet@@3QB_WB@Triggers@CreativeFramework@@QEBAJPEB_WPEAPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreativeFramework::Triggers::PropertySetHelperBase<&wchar_t const near * const RuntimeClass_Windows_Foundation_Collections_PropertySet>::GetValue<int,_lambda_bca2bd44841200bbb2d2343079ca854c_,_lambda_501bed84bc183ec8c599175b1d68d232_>(
        __int64 a1,
        const WCHAR *a2,
        bool a3,
        _DWORD *a4,
        __int64 a5,
        int a6)
{
  int HasKey; // ebx
  __int64 v10; // rdx
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING_HEADER v17; // [rsp+40h] [rbp+8h] BYREF

  v17.Reserved.Reserved2[16] = a3;
  HasKey = *(_DWORD *)(a1 + 16);
  if ( HasKey < 0 )
  {
    v10 = 361LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\PropertySetHelper.h",
      (const char *)(unsigned int)HasKey);
    return (unsigned int)HasKey;
  }
  v17.Reserved.Reserved2[16] = 0;
  HasKey = CreativeFramework::Triggers::PropertySetHelperBase<&wchar_t const near * const RuntimeClass_Windows_Foundation_Collections_PropertySet>::HasKey(
             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a1,
             a2,
             (bool *)&v17.Reserved.Reserved2[16]);
  if ( HasKey < 0 )
  {
    v10 = 366LL;
    goto LABEL_3;
  }
  if ( v17.Reserved.Reserved2[16] )
  {
    v17.Reserved.Reserved1 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v17);
    v12 = CreativeFramework::Triggers::PropertySetHelperBase<&wchar_t const near * const RuntimeClass_Windows_Foundation_Collections_PropertySet>::Lookup(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a1,
            a2,
            &v17);
    HasKey = v12;
    if ( v12 < 0 )
    {
      v13 = (unsigned int)v12;
      v14 = 376LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\PropertySetHelper.h",
        (const char *)v13);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v17);
      return (unsigned int)HasKey;
    }
    v15 = (*(__int64 (__fastcall **)(PVOID, _DWORD *))(*(_QWORD *)v17.Reserved.Reserved1 + 88LL))(
            v17.Reserved.Reserved1,
            a4);
    HasKey = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        77LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\inc\\PropertySetHelper.h",
        (const char *)(unsigned int)v15);
      v13 = (unsigned int)HasKey;
      v14 = 377LL;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v17);
  }
  else
  {
    *a4 = a6;
  }
  return 0LL;
}
