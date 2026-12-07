/*
 * XREFs of ?RefreshHardwareKeyboardUIState@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48af3b5fcbdcb5978e6af980640cdebf___::Run
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?EnsureInputAppIsReady@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?InvokeEnsureInputAppIsActivated@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?RequestPositionAndSizeUpdate@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?RequestPositionAndSizeUpdateForView@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::RefreshHardwareKeyboardUIState(
        KeyboardHosting::TabTipAdapter *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int IsReady; // edi
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 891) )
  {
    IsReady = KeyboardHosting::TabTipAdapter::EnsureInputAppIsReady(this);
    if ( IsReady < 0 )
    {
      v11 = 1399LL;
    }
    else
    {
      IsReady = KeyboardHosting::TabTipAdapter::InvokeEnsureInputAppIsActivated(this);
      if ( IsReady < 0 )
      {
        v11 = 1400LL;
      }
      else
      {
        IsReady = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(this, 1, v6, v7);
        if ( IsReady >= 0 )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
          {
            v8 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdateForView((RTL_SRWLOCK *)this, 1u);
            if ( v8 < 0 )
            {
              v9 = 1411LL;
LABEL_10:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v9,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
                (const char *)(unsigned int)v8);
              return (unsigned int)v8;
            }
          }
          else
          {
            v8 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdate((RTL_SRWLOCK *)this);
            if ( v8 < 0 )
            {
              v9 = 1415LL;
              goto LABEL_10;
            }
          }
          return 0LL;
        }
        v11 = 1402LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)IsReady);
    return (unsigned int)IsReady;
  }
  v8 = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(this, 0, a3, a4);
  if ( v8 < 0 )
  {
    v9 = 1421LL;
    goto LABEL_10;
  }
  return 0LL;
}
