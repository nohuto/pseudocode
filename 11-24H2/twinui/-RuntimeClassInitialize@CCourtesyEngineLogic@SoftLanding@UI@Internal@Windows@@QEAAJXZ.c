/*
 * XREFs of ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18033DEEC
 * Callers:
 *     ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z @ 0x18033D75C (--$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@234.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18033DC5C (-LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?SetTimeValueFromRegistryWithDefault@@YAJPEBGKPEA_K@Z @ 0x18033E100 (-SetTimeValueFromRegistryWithDefault@@YAJPEBGKPEA_K@Z.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x180380C2C (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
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
  v3 = SetTimeValueFromRegistryWithDefault(L"LastCreativeExpirationTime", 0x12Cu, (unsigned __int64 *)this + 2);
  if ( v3 < 0 )
  {
    v4 = 89LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = SetTimeValueFromRegistryWithDefault(L"CreativeCountInterval", 0x15180u, (unsigned __int64 *)this + 4);
  if ( v3 < 0 )
  {
    v4 = 91LL;
    goto LABEL_3;
  }
  v3 = SetTimeValueFromRegistryWithDefault(L"VisibleExpiration", 0x258u, (unsigned __int64 *)this + 5);
  if ( v3 < 0 )
  {
    v4 = 93LL;
    goto LABEL_3;
  }
  ItemTimesFromRegistry = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::LoadItemTimesFromRegistry((RTL_SRWLOCK *)this);
  v7 = ItemTimesFromRegistry;
  if ( ItemTimesFromRegistry >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5F,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
    (const char *)(unsigned int)ItemTimesFromRegistry);
  return v7;
}
