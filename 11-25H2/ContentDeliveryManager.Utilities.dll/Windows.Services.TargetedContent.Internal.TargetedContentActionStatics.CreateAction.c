/*
 * XREFs of ?CreateAction@TargetedContentActionStatics@Internal@TargetedContent@Services@Windows@@UEAAJPEAUHSTRING__@@PEAU?$IMapView@PEAUHSTRING__@@PEAU1@@Collections@Foundation@5@PEAPEAUITargetedContentActionInternal@2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VTargetedContentActionInternalImpl@Internal@TargetedContent@Services@Windows@@UITargetedContentActionInternal@2345@W4ActionServices@Actions@CreativeFramework@@AEAUActionContext@89@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAU1@@Collections@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUITargetedContentActionInternal@Internal@TargetedContent@Services@Windows@@$$QEAW4ActionServices@Actions@CreativeFramework@@AEAUActionContext@9CreativeFramework@@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAU1@@Collections@Foundation@7@@Z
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
        bool *a4)
{
  wil *v6; // rdi
  int v7; // ebx
  bool *v8; // r9
  __int64 v9; // rdx
  const WCHAR *StringRawBuffer; // rcx
  int v12; // eax
  const char *v13; // r9
  unsigned __int16 v14[2]; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v15; // [rsp+24h] [rbp-64h] BYREF
  __int64 (***v16)(void); // [rsp+28h] [rbp-60h] BYREF
  __int64 v17; // [rsp+30h] [rbp-58h] BYREF
  const void *v18[4]; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v16 = a3;
  *(_QWORD *)a4 = 0LL;
  LOBYTE(v14[0]) = 0;
  v6 = (wil *)(a1 - 40);
  v7 = wil::CheckCapabilityForClientOfObject_nothrow((wil *)(a1 - 40), &stru_1800E8BC0, v14, a4);
  if ( v7 < 0 )
  {
    v9 = 58LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\targetedcontentactions.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( !LOBYTE(v14[0]) )
  {
    v7 = wil::CheckCapabilityForClientOfObject_nothrow(v6, (struct IUnknown *)&stru_1800EBE10, v14, v8);
    if ( v7 < 0 )
    {
      v9 = 64LL;
      goto LABEL_3;
    }
    if ( !LOBYTE(v14[0]) )
    {
      v7 = -2147024891;
      v9 = 66LL;
      goto LABEL_3;
    }
  }
  v17 = 0LL;
  v18[3] = (const void *)7;
  v18[2] = 0LL;
  LOWORD(v18[0]) = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  try
  {
    v15 = CreativeFramework::Actions::ResolveSupportedService(StringRawBuffer);
    v12 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Services::TargetedContent::Internal::TargetedContentActionInternalImpl,Windows::Services::TargetedContent::Internal::ITargetedContentActionInternal,enum CreativeFramework::Actions::ActionServices,CreativeFramework::Actions::ActionContext &,Windows::Foundation::Collections::IMapView<HSTRING__ *,HSTRING__ *> * &>(
            a4,
            (int *)&v15,
            (__int64)&v17,
            &v16);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        75LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\targetedcontentactions.cpp",
        (const char *)(unsigned int)v12,
        *(int *)v14);
    }
  }
  catch ( ... )
  {
    v15 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x4D,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\targetedcontentactions.cpp",
            v13);
    std::wstring::_Tidy(v18, 1, 0LL);
    return v15;
  }
  std::wstring::_Tidy(v18, 1, 0LL);
  return 0LL;
}
