/*
 * XREFs of ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x180136CAC
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180137500 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180136B18 (-CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ @ 0x180136DDC (-CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ.c)
 *     ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x18013772C (-CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     ?CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x180137FCC (-CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     ?IsNightsWatchUIEnabled@@YA_NXZ @ 0x1801402C4 (-IsNightsWatchUIEnabled@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801429EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil@@QEAA_NXZ @ 0x180142A50 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@_ea_180142A50.c)
 *     McTemplateU0zqj_EventWriteTransfer @ 0x180145844 (McTemplateU0zqj_EventWriteTransfer.c)
 */

__int64 __fastcall CActivationErrorPopup::CreateAndShowAlert(CActivationErrorPopup *this, const unsigned __int16 *a2)
{
  int v4; // edx
  int v5; // ecx
  int v6; // esi
  __int64 v7; // rdx
  int v9; // edx
  int v10; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_DWORD *)(*((_QWORD *)this + 3) + 116LL) == 1 )
  {
    if ( IsNightsWatchUIEnabled() )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_StoreSACIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_StoreSACIntegration>::GetImpl'::`2'::impl) )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_StoreSACIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_StoreSACIntegration>::GetImpl'::`2'::impl);
        if ( CActivationErrorPopup::CreateAndShowStoreSACDialog(this, a2) < 0 )
        {
          v6 = CActivationErrorPopup::CreateAndShowNightsWatchMessageDialog(this, a2);
          if ( v6 < 0 )
          {
            v7 = 5444LL;
LABEL_7:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v7,
              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
              (const char *)(unsigned int)v6);
            return (unsigned int)v6;
          }
        }
      }
      else
      {
        v6 = CActivationErrorPopup::CreateAndShowNightsWatchMessageDialog(this, a2);
        if ( v6 < 0 )
        {
          v7 = 5448LL;
          goto LABEL_7;
        }
      }
    }
    else
    {
      v6 = CActivationErrorPopup::CreateAndShowMessageDialog(this);
      if ( v6 < 0 )
      {
        v7 = 5453LL;
        goto LABEL_7;
      }
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqj_EventWriteTransfer(v5, v4, (_DWORD)a2, **((_DWORD **)this + 3), *((_QWORD *)this + 3) + 100LL);
  }
  else
  {
    v6 = CActivationErrorPopup::CreateAndFillPopup(this);
    if ( v6 < 0 )
    {
      v7 = 5463LL;
      goto LABEL_7;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqj_EventWriteTransfer(v10, v9, (_DWORD)a2, **((_DWORD **)this + 3), *((_QWORD *)this + 3) + 100LL);
    StartMessagePump();
  }
  return 0LL;
}
