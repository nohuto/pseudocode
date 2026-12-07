/*
 * XREFs of ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil@@QEAA_NXZ
 *     ?CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ
 *     ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z
 *     ?CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z
 *     ?IsNightsWatchUIEnabled@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     McTemplateU0zqj_EventWriteTransfer
 */

__int64 __fastcall CActivationErrorPopup::CreateAndShowAlert(int **this, unsigned __int16 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( this[3][29] == 1 )
  {
    if ( IsNightsWatchUIEnabled() )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_StoreSACIntegration>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_StoreSACIntegration>::GetImpl'::`2'::impl) )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_StoreSACIntegration>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_StoreSACIntegration>::GetImpl'::`2'::impl);
        if ( (int)CActivationErrorPopup::CreateAndShowStoreSACDialog(this, a2) < 0 )
        {
          v6 = CActivationErrorPopup::CreateAndShowNightsWatchMessageDialog((CActivationErrorPopup *)this, a2);
          if ( v6 < 0 )
          {
            v7 = 5444LL;
LABEL_7:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v7,
              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
              (const char *)(unsigned int)v6);
            return (unsigned int)v6;
          }
        }
      }
      else
      {
        v6 = CActivationErrorPopup::CreateAndShowNightsWatchMessageDialog((CActivationErrorPopup *)this, a2);
        if ( v6 < 0 )
        {
          v7 = 5448LL;
          goto LABEL_7;
        }
      }
    }
    else
    {
      v6 = CActivationErrorPopup::CreateAndShowMessageDialog((CActivationErrorPopup *)this);
      if ( v6 < 0 )
      {
        v7 = 5453LL;
        goto LABEL_7;
      }
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0zqj_EventWriteTransfer(v5, v4, a2, *this[3], (__int64)(this[3] + 25));
    }
  }
  else
  {
    v6 = CActivationErrorPopup::CreateAndFillPopup((CActivationErrorPopup *)this);
    if ( v6 < 0 )
    {
      v7 = 5463LL;
      goto LABEL_7;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0zqj_EventWriteTransfer(v10, v9, a2, *this[3], (__int64)(this[3] + 25));
    }
    StartMessagePump();
  }
  return 0LL;
}
