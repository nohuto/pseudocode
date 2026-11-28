/*
 * XREFs of ?OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ @ 0x180093410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800935B0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingK.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180222860 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccRegistryWatcher::OnSingletonInit(
        SystemSettings::DataModel::CAccRegistryWatcher *this,
        __int64 a2)
{
  int v3; // ecx
  const wchar_t *v4; // rax

  if ( !*((_QWORD *)this + 29) )
  {
    *((_QWORD *)this + 29) = &LocaleName;
    v3 = *((_DWORD *)this + 60) - 6;
    if ( !v3 )
    {
      LOBYTE(a2) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_LCTest>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_LCTest>::GetImpl'::`2'::impl,
        a2);
      v4 = L"Software\\Microsoft\\LiveCaptions";
      goto LABEL_6;
    }
    if ( v3 == 1 )
    {
      v4 = L"Software\\Microsoft\\VoiceAccess";
LABEL_6:
      *((_QWORD *)this + 29) = v4;
      *((_BYTE *)this + 244) = 1;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    *((_QWORD *)this + 29),
    (unsigned int)(*((_BYTE *)this + 244) != 0) + 2,
    SystemSettings::DataModel::CAccRegistryWatcher::s_RegistryChangeCB,
    this,
    (char *)this + 248);
  return 0LL;
}
