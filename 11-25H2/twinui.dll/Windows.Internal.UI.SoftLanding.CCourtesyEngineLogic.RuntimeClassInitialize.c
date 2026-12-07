/*
 * XREFs of ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z
 * Callees:
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTimeValueFromRegistryWithDefault@@YAJPEBGKPEA_K@Z
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::RuntimeClassInitialize(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this,
        const unsigned __int16 *a2)
{
  int v3; // edi
  __int64 v4; // rdx
  int ItemTimesFromRegistry; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SHRegGetDWORDWithDefault((HKEY)this, a2, L"MaximumCreativeCount", 3u, (unsigned int *)this + 6);
  v3 = SetTimeValueFromRegistryWithDefault(
         L"LastCreativeExpirationTime",
         (const unsigned __int16 *)0x12C,
         (unsigned __int64 *)this + 2);
  if ( v3 < 0 )
  {
    v4 = 89LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = SetTimeValueFromRegistryWithDefault(
         L"CreativeCountInterval",
         (const unsigned __int16 *)0x15180,
         (unsigned __int64 *)this + 4);
  if ( v3 < 0 )
  {
    v4 = 91LL;
    goto LABEL_3;
  }
  v3 = SetTimeValueFromRegistryWithDefault(
         L"VisibleExpiration",
         (const unsigned __int16 *)0x258,
         (unsigned __int64 *)this + 5);
  if ( v3 < 0 )
  {
    v4 = 93LL;
    goto LABEL_3;
  }
  ItemTimesFromRegistry = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::LoadItemTimesFromRegistry((RTL_SRWLOCK *)this);
  v7 = ItemTimesFromRegistry;
  if ( ItemTimesFromRegistry >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    95LL,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
    (const char *)(unsigned int)ItemTimesFromRegistry);
  return v7;
}
