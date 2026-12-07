/*
 * XREFs of ?_InitializeWnf@CDesktopManager@@AEAAJXZ
 * Callers:
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall CDesktopManager::_InitializeWnf(CDesktopManager *this)
{
  unsigned int v2; // ebx
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  ChangeStamp = 0;
  if ( RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_DX_MODERN_OUTPUTDUPLICATION_CONTEXTS,
         CDesktopManager::ModernDDAWnfCallback,
         0LL,
         0LL) < 0 )
  {
    goto LABEL_5;
  }
  if ( RtlSubscribeWnfStateChangeNotification(
         (PWNF_USER_SUBSCRIPTION *)this + 161,
         WNF_DX_MODERN_OUTPUTDUPLICATION_CONTEXTS,
         ChangeStamp,
         CDesktopManager::ModernDDAWnfCallback,
         *((PVOID *)this + 58),
         0LL,
         0,
         0) < 0 )
  {
    goto LABEL_8;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
    && RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_TMCN_ISTABLETMODE,
         CDesktopManager::TabletModeWnfCallback,
         (char *)this + 1128,
         0LL) < 0 )
  {
LABEL_5:
    OutputDebugStringW(L"Failed RtlQueryWnfStateData");
    return (unsigned int)-2147024809;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
    && RtlSubscribeWnfStateChangeNotification(
         (PWNF_USER_SUBSCRIPTION *)this + 162,
         WNF_TMCN_ISTABLETMODE,
         ChangeStamp,
         CDesktopManager::TabletModeWnfCallback,
         (char *)this + 1128,
         0LL,
         0,
         0) < 0 )
  {
LABEL_8:
    OutputDebugStringW(L"Failed RtlSubscribeWnfStateChangeNotification");
    return (unsigned int)-2147467259;
  }
  return v2;
}
