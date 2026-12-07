/*
 * XREFs of ??R_lambda_26d0805c9962c260b7c7cca4d241a8f1_@@QEBAJXZ
 * Callers:
 *     ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z
 * Callees:
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_26d0805c9962c260b7c7cca4d241a8f1_::operator()(__int64 *a1)
{
  __int64 v2; // rdi
  int InitializedDestinationList; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v2 = *a1;
  InitializedDestinationList = GetInitializedDestinationList(*(_DWORD *)(*a1 + 56), &v8);
  v4 = InitializedDestinationList;
  if ( InitializedDestinationList >= 0 )
  {
    v6 = *(_DWORD *)(v2 + 56);
    if ( v6 == 1 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::GetImpl'::`2'::impl,
        1u);
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2, v8, 0, a1[1]);
      v4 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v5 = 241LL;
        goto LABEL_6;
      }
      *(_DWORD *)(v2 + 8) = (__int64)(*(_QWORD *)(v2 + 24) - *(_QWORD *)(v2 + 16)) >> 5;
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2, v8, 1u, a1[1]);
      v4 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v5 = 244LL;
        goto LABEL_6;
      }
    }
    else if ( v6 )
    {
      if ( v6 == 2 )
      {
        InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2, v8, 0, a1[1]);
        v4 = InitializedDestinationList;
        if ( InitializedDestinationList < 0 )
        {
          v5 = 255LL;
          goto LABEL_6;
        }
        *(_DWORD *)(v2 + 8) = (__int64)(*(_QWORD *)(v2 + 24) - *(_QWORD *)(v2 + 16)) >> 5;
        InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2, v8, 1u, a1[1]);
        v4 = InitializedDestinationList;
        if ( InitializedDestinationList < 0 )
        {
          v5 = 258LL;
          goto LABEL_6;
        }
      }
      else if ( v6 == 3 )
      {
        InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2, v8, 1u, a1[1]);
        v4 = InitializedDestinationList;
        if ( InitializedDestinationList < 0 )
        {
          v5 = 262LL;
          goto LABEL_6;
        }
      }
    }
    else
    {
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2, v8, 0, a1[1]);
      v4 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v5 = 248LL;
        goto LABEL_6;
      }
      *(_DWORD *)(v2 + 8) = (__int64)(*(_QWORD *)(v2 + 24) - *(_QWORD *)(v2 + 16)) >> 5;
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2, v8, 2u, a1[1]);
      v4 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v5 = 251LL;
        goto LABEL_6;
      }
    }
    v4 = 0;
    goto LABEL_23;
  }
  v5 = 234LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
    (const char *)(unsigned int)InitializedDestinationList);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v4;
}
