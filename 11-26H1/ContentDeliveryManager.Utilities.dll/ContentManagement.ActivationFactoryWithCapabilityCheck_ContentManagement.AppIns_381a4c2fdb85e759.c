/*
 * XREFs of ?ActivateInstance@?$ActivationFactoryWithCapabilityCheck@VAppInstallInfoRecordImpl@ContentManagement@@@ContentManagement@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VAppInstallInfoRecordImpl@ContentManagement@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_537900345@@@details@wil@@QEAA_NXZ
 *     ?CheckCapabilityForClientOfObject_nothrow@wil@@YAJPEAUIUnknown@@PEBGPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ContentManagement::ActivationFactoryWithCapabilityCheck<ContentManagement::AppInstallInfoRecordImpl>::ActivateInstance(
        wil *this,
        _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  bool *v7; // r9
  int v8; // eax
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 v11; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    v4 = -2147024809;
    v5 = 43LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\dllmain.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  *a2 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_537900345>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_537900345>::GetImpl'::`2'::impl) )
  {
    LOBYTE(v11) = 0;
    v8 = wil::CheckCapabilityForClientOfObject_nothrow(this, (struct IUnknown *)L"targetedContent", &v11, v7);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        52LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\dllmain.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
    if ( !(_BYTE)v11 )
    {
      v4 = -2147024891;
      v5 = 53LL;
      goto LABEL_3;
    }
  }
  v4 = Microsoft::WRL::Details::MakeAndInitialize<ContentManagement::AppInstallInfoRecordImpl,IInspectable,>(a2);
  if ( v4 < 0 )
  {
    v5 = 56LL;
    goto LABEL_3;
  }
  return 0LL;
}
