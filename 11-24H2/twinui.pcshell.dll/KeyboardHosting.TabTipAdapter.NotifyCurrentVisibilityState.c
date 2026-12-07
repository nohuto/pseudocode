/*
 * XREFs of ?NotifyCurrentVisibilityState@TabTipAdapter@KeyboardHosting@@QEAAJIW4KeyboardVisibilityChangeReason@2@_N1@Z
 * Callers:
 *     ?DestroyView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 *     ?NotifyCurrentVisibilityState@TouchKeyboardExperienceManager@@AEAAJI_N0@Z
 *     ?OnAccessibilityKeyboardRequestShow@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 *     ?OnInputPaneTryHideRequested@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputPaneTryHideRequestedEventArgs@45678@@Z
 *     ?OnInputPaneTryShowRequested@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputPaneTryShowRequestedEventArgs@45678@@Z
 *     ?OnPrimaryViewHidingResponse@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerPrimaryViewHidingResponseEventArgs@45678@@Z
 *     ?OnPrimaryViewShowingResponse@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerPrimaryViewShowingResponseEventArgs@45678@@Z
 *     ?OnPrimaryViewSystemLevelShowRequested@TabTipAdapter@KeyboardHosting@@QEAAJPEA_NAEBUhstring@winrt@@V?$optional@W4CoreKeyboardModality@Core@Text@Internal@UI@Windows@@@std@@@Z
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@QEBGPEA_N@Z
 *     ?PublishVisibilityState@TouchKeyboardExperienceManager2@@EEAAJI_N0@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@55@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?IsTouchKeyboardViewId@TabTipAdapter@KeyboardHosting@@AEAA_NI@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?SendKeyboardSetVisible@IhmNotification@@YAXW4SetVisibleSource@1@K_N1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::NotifyCurrentVisibilityState(
        __int64 a1,
        unsigned int a2,
        int a3,
        unsigned __int8 a4,
        char a5)
{
  char IsTouchKeyboardViewId; // di
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int8 v13; // di
  int v14; // ebx
  __int64 v15; // rcx
  char v17; // [rsp+50h] [rbp-20h] BYREF
  char v18; // [rsp+51h] [rbp-1Fh] BYREF
  unsigned __int8 v19[2]; // [rsp+52h] [rbp-1Eh] BYREF
  int v20; // [rsp+54h] [rbp-1Ch] BYREF
  unsigned int v21; // [rsp+58h] [rbp-18h] BYREF
  const wchar_t *v22; // [rsp+60h] [rbp-10h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
  {
    IsTouchKeyboardViewId = KeyboardHosting::TabTipAdapter::IsTouchKeyboardViewId(
                              (KeyboardHosting::TabTipAdapter *)a1,
                              a2);
  }
  else
  {
    IsTouchKeyboardViewId = a2 == *(_DWORD *)(a1 + 936);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v10 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v10 > 5u )
    {
      v17 = IsTouchKeyboardViewId;
      v22 = (const wchar_t *)"TabTipAdapter::NotifyCurrentVisibilityState";
      v18 = a5;
      v19[0] = a4;
      v20 = a3;
      v21 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (__int64)v10,
        byte_1808709B4,
        v11,
        v12,
        &v22,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)v19,
        (__int64)&v18,
        (__int64)&v17);
    }
  }
  if ( IsTouchKeyboardViewId )
  {
    v13 = 0;
    v14 = a3 - 1;
    if ( v14 )
    {
      if ( v14 == 1 )
      {
        v13 = 2;
      }
    }
    else
    {
      v13 = 1;
    }
    v15 = *(_QWORD *)(a1 + 128);
    v20 = 0;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 256LL))(v15, &v20);
    IhmNotification::SendKeyboardSetVisible(v13, v20, a4, a5);
  }
  return 0LL;
}
