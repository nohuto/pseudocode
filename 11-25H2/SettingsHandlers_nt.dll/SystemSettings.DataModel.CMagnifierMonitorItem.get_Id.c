/*
 * XREFs of ?get_Id@CMagnifierMonitorItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierMonitorItem::get_Id(
        SystemSettings::DataModel::CMagnifierMonitorItem *this,
        HSTRING *a2)
{
  unsigned __int64 v4; // rbx
  UINT32 v5; // eax
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-78h] BYREF
  HSTRING string; // [rsp+38h] [rbp-60h]
  WCHAR Buffer[32]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  memset_0(Buffer, 0, sizeof(Buffer));
  StringCchPrintfW(Buffer, 32LL, L"Monitor%u", *((unsigned int *)this + 52));
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( Buffer[v4] );
  if ( v4 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    JUMPOUT(0x1800DDD6ALL);
  }
  v5 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v4);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, Buffer, v5, v4);
  v6 = WindowsDuplicateString(string, a2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2307LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
