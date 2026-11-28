/*
 * XREFs of ?get_Id@CMagnifierMonitorItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800DDC60
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180036BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x18003C350 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800501AC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD428 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierMonitorItem::get_Id(
        SystemSettings::DataModel::CMagnifierMonitorItem *this,
        HSTRING *a2)
{
  int v4; // edx
  unsigned int v5; // r8d
  unsigned __int64 v6; // rbx
  UINT32 v7; // eax
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-78h] BYREF
  HSTRING string; // [rsp+38h] [rbp-60h]
  WCHAR Buffer[32]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  memset_0(Buffer, 0, sizeof(Buffer));
  StringCchPrintfW((wchar_t *)Buffer, 32LL, L"Monitor%u", *((unsigned int *)this + 52));
  v6 = -1LL;
  do
    ++v6;
  while ( Buffer[v6] );
  if ( v6 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    JUMPOUT(0x1800DDD6ALL);
  }
  v7 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v6, v4, v5);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, Buffer, v7, v6);
  v8 = WindowsDuplicateString(string, a2);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x903,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
