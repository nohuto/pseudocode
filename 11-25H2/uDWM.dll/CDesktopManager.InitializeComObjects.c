/*
 * XREFs of ?InitializeComObjects@CDesktopManager@@AEAAJXZ
 * Callers:
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 *     ?HandleThreadMessage@CDesktopManager@@CAXI_K_J@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0CDisplayBroker@@QEAA@XZ
 *     ??1?$unique_ptr@VCDisplayBroker@@U?$default_delete@VCDisplayBroker@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??R?$default_delete@VCDisplayBroker@@@std@@QEBAXPEAVCDisplayBroker@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HandleEnsureDDisplayManagerFail@@@details@wil@@QEAA_NXZ
 *     ?EnsureDDisplayManager@CDesktopManager@@AEAAJXZ
 *     ?Initialize@CAnimationEngine@@QEAAJXZ
 *     ?Initialize@CDisplayBroker@@QEAAJPEAUIDisplayManager@Core@Display@Devices@Windows@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDisplayBroker@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopManager::InitializeComObjects(__int64 **this, __int64 a2, __int64 a3, __int64 a4)
{
  HRESULT Instance; // ebx
  signed __int32 v6; // eax
  const struct std::nothrow_t *v7; // rdx
  CDisplayBroker *v8; // rax
  __int64 *v9; // rsi
  signed __int32 v10; // eax
  __int64 v11; // rcx
  __int64 *v12; // rdx
  LPVOID *ppv; // rax
  LPVOID *v14; // rax
  CAnimationEngine *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 *v20; // [rsp+48h] [rbp+10h] BYREF

  Instance = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDisplayBroker>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDisplayBroker>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HandleEnsureDDisplayManagerFail>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HandleEnsureDDisplayManagerFail>::GetImpl'::`2'::impl) )
  {
    v6 = CDesktopManager::EnsureDDisplayManager((CDesktopManager *)this);
    Instance = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x709u, 0LL);
      goto LABEL_29;
    }
  }
  else
  {
    CDesktopManager::EnsureDDisplayManager((CDesktopManager *)this);
  }
  if ( !this[27] )
  {
    v8 = (CDisplayBroker *)operator new[](8uLL, v7);
    if ( v8 )
    {
      v9 = (__int64 *)CDisplayBroker::CDisplayBroker(v8);
    }
    else
    {
      v9 = 0LL;
    }
    v20 = v9;
    if ( !v9 )
    {
      Instance = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x716u, 0LL);
LABEL_11:
      std::unique_ptr<CDisplayBroker>::~unique_ptr<CDisplayBroker>(&v20);
      goto LABEL_29;
    }
    v10 = CDisplayBroker::Initialize(
            (CDisplayBroker *)v9,
            (struct Windows::Devices::Display::Core::IDisplayManager *)this[163][2]);
    Instance = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x717u, 0LL);
      goto LABEL_11;
    }
    v20 = 0LL;
    v12 = this[27];
    this[27] = v9;
    if ( v12 )
    {
      std::default_delete<CDisplayBroker>::operator()(v11, v12);
    }
    std::unique_ptr<CDisplayBroker>::~unique_ptr<CDisplayBroker>(&v20);
  }
  if ( !this[33] )
  {
    ppv = (LPVOID *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)(this + 34));
    Instance = CoCreateInstance(
                 &CLSID_UIAnimationTransitionLibrary2,
                 0LL,
                 1u,
                 &GUID_03cfae53_9580_4ee3_b363_2ece51b4af6a,
                 ppv);
    if ( Instance >= 0 )
    {
      v14 = (LPVOID *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)(this + 33));
      Instance = CoCreateInstance(&CLSID_UIAnimationManager2, 0LL, 1u, &GUID_d8b6f7d4_4109_4d3f_acee_879926968cb1, v14);
      if ( Instance >= 0 )
      {
        v15 = (CAnimationEngine *)this[22];
        if ( *((_BYTE *)v15 + 120) )
        {
          goto LABEL_29;
        }
        Instance = CAnimationEngine::Initialize(v15);
      }
    }
    if ( Instance == -2147024770 )
    {
      if ( (unsigned int)dword_18012F130 > 4 && tlgKeywordOn((__int64)&dword_18012F130, 1LL) )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_18012F130,
          byte_180119A25,
          0LL);
      }
      Instance = 0;
    }
    else if ( Instance < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, Instance, 0x73Du, 0LL);
    }
  }
LABEL_29:
  if ( (unsigned int)dword_18012F130 > 4 && tlgKeywordOn((__int64)&dword_18012F130, 1LL) )
  {
    LODWORD(v20) = Instance;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v16,
      byte_1801199EC,
      v17,
      v18,
      (__int64)&v20);
  }
  return (unsigned int)Instance;
}
