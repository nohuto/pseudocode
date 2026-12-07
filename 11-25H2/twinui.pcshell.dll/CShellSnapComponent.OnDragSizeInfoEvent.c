/*
 * XREFs of ?OnDragSizeInfoEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUDragSizeInfoEventArgs@3456@@Z
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@V_lambda_bc6a996c5f9ff2cfd33224138910e618_@@$0?0PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@3@UWindowArrangementEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@EAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@3@UWindowArrangementEventArgs@5673@@Z@Details@WRL@Microsoft@@UEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@789Windows@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_StuckSnapBarFix@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SNTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CanSnapWindow@CShellSnapComponent@@AEAA_NPEAUHWND__@@@Z
 *     ?HideAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Reset@SnapLayoutProvider@@QEAAXXZ
 *     ?ShowSnapBarAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@W4InputDeviceKind@Shell@UI@WindowsUdk@3@PEAUHWND__@@@Z
 *     ?Stop@OnSnappingCancelled@CSnapComponentTelemetry@@QEAAX_N@Z
 */

__int64 __fastcall CShellSnapComponent::OnDragSizeInfoEvent(
        CShellSnapComponent *this,
        struct Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *a2,
        ApplicationViewHelpers **a3)
{
  ApplicationViewHelpers *v4; // rbp
  int v6; // ebx
  SnapLayoutProvider *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  char IsEnabled; // al
  CShellSnapComponent *v11; // rcx
  __int64 v12; // rcx
  char v14; // [rsp+40h] [rbp+18h] BYREF

  v4 = *a3;
  if ( *((_DWORD *)a3 + 2) == 2 )
  {
    v6 = 0;
    if ( *((_BYTE *)this + 921) && CShellSnapComponent::CanSnapWindow(this, *a3) )
    {
      switch ( *((_DWORD *)a3 + 4) )
      {
        case 1:
          v6 = 3;
          break;
        case 2:
          v6 = 2;
          break;
        case 4:
          v6 = 1;
          break;
        case 8:
          v6 = 4;
          break;
      }
      SnapFlyoutHost::ShowSnapBarAsync(*((_QWORD *)this + 114), &v14, v6, (__int64)v4);
    }
  }
  else if ( *((_DWORD *)a3 + 2) == 3 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SNTest>::__private_IsEnabledPreCheck(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SNTest>::GetImpl'::`2'::impl,
      3u);
    v7 = (SnapLayoutProvider *)*((_QWORD *)this + 73);
    if ( v7 )
    {
      SnapLayoutProvider::Reset(v7);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
        1u,
        v8,
        v9);
      if ( **((_DWORD **)this + 182) == 1 )
      {
        CSnapComponentTelemetry::OnSnappingCancelled::Stop((CShellSnapComponent *)((char *)this + 1184), 1u);
      }
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_StuckSnapBarFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_StuckSnapBarFix>::GetImpl'::`2'::impl);
    if ( *((_BYTE *)this + 921) )
    {
      if ( IsEnabled )
      {
        v12 = *((_QWORD *)this + 114);
        if ( !v12 )
        {
          return 0LL;
        }
      }
      else
      {
        if ( !CShellSnapComponent::CanSnapWindow(v11, v4) )
        {
          return 0LL;
        }
        v12 = *((_QWORD *)this + 114);
      }
      SnapFlyoutHost::HideAsync(v12, &v14, 1);
    }
  }
  return 0LL;
}
