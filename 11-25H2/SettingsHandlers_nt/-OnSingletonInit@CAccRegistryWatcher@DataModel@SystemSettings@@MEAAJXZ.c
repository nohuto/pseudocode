/*
 * XREFs of ?OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ @ 0x1800F1170
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180037990 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingK.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x18005A40C (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccRegistryWatcher::OnSingletonInit(
        SystemSettings::DataModel::CAccRegistryWatcher *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // ecx
  const wchar_t *v6; // rax

  if ( !*((_QWORD *)this + 29) )
  {
    *((_QWORD *)this + 29) = &LocaleName;
    v5 = *((_DWORD *)this + 60) - 6;
    if ( !v5 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_LCTest>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_LCTest>::GetImpl'::`2'::impl,
        1u,
        a3,
        a4);
      v6 = L"Software\\Microsoft\\LiveCaptions";
      goto LABEL_6;
    }
    if ( v5 == 1 )
    {
      v6 = L"Software\\Microsoft\\VoiceAccess";
LABEL_6:
      *((_QWORD *)this + 29) = v6;
      *((_BYTE *)this + 244) = 1;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  CRegistryChangeListener_CreateInstance(
    HKEY_CURRENT_USER,
    *((const WCHAR **)this + 29),
    (*((_BYTE *)this + 244) != 0) + 2,
    SystemSettings::DataModel::CAccRegistryWatcher::s_RegistryChangeCB,
    (__int64)this,
    (void **)this + 31);
  return 0LL;
}
