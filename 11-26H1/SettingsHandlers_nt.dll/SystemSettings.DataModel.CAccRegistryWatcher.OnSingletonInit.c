/*
 * XREFs of ?OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall SystemSettings::DataModel::CAccRegistryWatcher::OnSingletonInit(
        SystemSettings::DataModel::CAccRegistryWatcher *this,
        __int64 a2,
        __int64 a3)
{
  int v4; // ecx
  const wchar_t *v5; // rax

  if ( !*((_QWORD *)this + 29) )
  {
    *((_QWORD *)this + 29) = &LocaleName;
    v4 = *((_DWORD *)this + 60) - 6;
    if ( !v4 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_LCTest>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LCTest>::GetImpl'::`2'::impl,
        1u,
        a3);
      v5 = L"Software\\Microsoft\\LiveCaptions";
      goto LABEL_6;
    }
    if ( v4 == 1 )
    {
      v5 = L"Software\\Microsoft\\VoiceAccess";
LABEL_6:
      *((_QWORD *)this + 29) = v5;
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
