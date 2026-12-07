/*
 * XREFs of ?CreateAction@TargetedContentActionStatics@Internal@TargetedContent@Services@Windows@@UEAAJPEAUHSTRING__@@PEAU?$IMapView@PEAUHSTRING__@@PEAU1@@Collections@Foundation@5@PEAPEAUITargetedContentActionInternal@2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VTargetedContentActionInternalImpl@Internal@TargetedContent@Services@Windows@@UITargetedContentActionInternal@2345@W4ActionServices@Actions@CreativeFramework@@AEAUActionContext@89@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAU1@@Collections@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUITargetedContentActionInternal@Internal@TargetedContent@Services@Windows@@$$QEAW4ActionServices@Actions@CreativeFramework@@AEAUActionContext@9CreativeFramework@@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAU1@@Collections@Foundation@7@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3027750201@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?CheckCapabilityForClientOfObject_nothrow@wil@@YAJPEAUIUnknown@@PEBGPEA_N@Z
 *     ?ResolveSupportedService@Actions@CreativeFramework@@YA?AW4ActionServices@12@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Services::TargetedContent::Internal::TargetedContentActionStatics::CreateAction(
        __int64 a1,
        HSTRING a2,
        __int64 (***a3)(void),
        _QWORD *a4)
{
  bool *v7; // r9
  int v8; // ebx
  bool *v9; // r9
  __int64 v10; // rdx
  const WCHAR *StringRawBuffer; // rcx
  int v13; // eax
  const char *v14; // r9
  unsigned __int16 v15[2]; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v16; // [rsp+24h] [rbp-64h] BYREF
  __int64 (***v17)(void); // [rsp+28h] [rbp-60h] BYREF
  __int64 v18; // [rsp+30h] [rbp-58h] BYREF
  const void *v19[4]; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v17 = a3;
  *a4 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3027750201>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3027750201>::GetImpl'::`2'::impl) )
  {
    LOBYTE(v15[0]) = 0;
    v8 = wil::CheckCapabilityForClientOfObject_nothrow((wil *)(a1 - 40), (struct IUnknown *)L"targetedContent", v15, v7);
    if ( v8 < 0 )
    {
      v10 = 61LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\targetedcontentactions.cpp",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
    if ( !LOBYTE(v15[0]) )
    {
      v8 = wil::CheckCapabilityForClientOfObject_nothrow((wil *)(a1 - 40), (struct IUnknown *)&stru_1800EDDD0, v15, v9);
      if ( v8 < 0 )
      {
        v10 = 67LL;
        goto LABEL_4;
      }
      if ( !LOBYTE(v15[0]) )
      {
        v8 = -2147024891;
        v10 = 69LL;
        goto LABEL_4;
      }
    }
  }
  v18 = 0LL;
  v19[3] = (const void *)7;
  v19[2] = 0LL;
  LOWORD(v19[0]) = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  try
  {
    v16 = CreativeFramework::Actions::ResolveSupportedService(StringRawBuffer);
    v13 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Services::TargetedContent::Internal::TargetedContentActionInternalImpl,Windows::Services::TargetedContent::Internal::ITargetedContentActionInternal,enum CreativeFramework::Actions::ActionServices,CreativeFramework::Actions::ActionContext &,Windows::Foundation::Collections::IMapView<HSTRING__ *,HSTRING__ *> * &>(
            a4,
            (int *)&v16,
            (__int64)&v18,
            &v17);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        79LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\targetedcontentactions.cpp",
        (const char *)(unsigned int)v13,
        *(int *)v15);
    }
  }
  catch ( ... )
  {
    v16 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x51,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\targetedcontentactions.cpp",
            v14);
    std::wstring::_Tidy(v19, 1, 0LL);
    return v16;
  }
  std::wstring::_Tidy(v19, 1, 0LL);
  return 0LL;
}
