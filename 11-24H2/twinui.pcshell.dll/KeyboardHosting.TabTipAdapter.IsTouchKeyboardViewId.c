/*
 * XREFs of ?IsTouchKeyboardViewId@TabTipAdapter@KeyboardHosting@@AEAA_NI@Z
 * Callers:
 *     ?NotifyCurrentVisibilityState@TabTipAdapter@KeyboardHosting@@QEAAJIW4KeyboardVisibilityChangeReason@2@_N1@Z
 *     ?OnInputAppRequestedHide@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedHideEventArgs@45678@@Z
 *     ?OnInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedShowEventArgs@45678@@Z
 *     ?OnPrimaryViewShowingResponse@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerPrimaryViewShowingResponseEventArgs@45678@@Z
 *     ?OnViewDestroyed@TabTipAdapter@KeyboardHosting@@QEAAXI@Z
 *     ?ProcessChangeRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4ShellRequestType@2Shell@Internal@Windows@@IW4CoreKeyboardViewType@Core@Text@5UI@6@I@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetFirstViewTypeIfExists@TabTipAdapter@KeyboardHosting@@AEAA_NIAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 */

unsigned __int8 __fastcall KeyboardHosting::TabTipAdapter::IsTouchKeyboardViewId(
        KeyboardHosting::TabTipAdapter *this,
        unsigned int a2)
{
  bool FirstViewTypeIfExists; // al
  char v5; // cl
  int v6; // edx
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl);
  v8 = 11;
  FirstViewTypeIfExists = KeyboardHosting::TabTipAdapter::GetFirstViewTypeIfExists(
                            this,
                            a2,
                            (enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *)&v8);
  v5 = 0;
  if ( FirstViewTypeIfExists && v8 <= 0xE )
  {
    v6 = 16769;
    return _bittest(&v6, v8);
  }
  return v5;
}
