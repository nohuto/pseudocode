/*
 * XREFs of ?Startup@@YAJXZ
 * Callers:
 *     ?DwmCoreDllMain@@YAHPEAUHINSTANCE__@@K@Z
 * Callees:
 *     ?EnsureD2DFactory@CD2DFactory@@QEAAJXZ
 *     ?Initialize@OSInfo@@SAXXZ
 *     ?InitializeFromRegistry@CCommonRegistryData@@SAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 Startup(void)
{
  CD2DFactory *v0; // rcx
  signed __int32 v1; // eax
  unsigned __int32 v2; // ebx

  OSInfo::Initialize();
  QueryPerformanceFrequency(&g_qpcFrequency);
  CCommonRegistryData::InitializeFromRegistry();
  v1 = CD2DFactory::EnsureD2DFactory(v0);
  v2 = v1;
  if ( v1 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v1, 0x10Du, 0LL);
  }
  return v2;
}
