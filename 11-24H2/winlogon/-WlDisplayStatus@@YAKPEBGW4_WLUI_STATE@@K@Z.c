/*
 * XREFs of ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14005DE74
 * Callers:
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140032470 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14007EA88 (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z @ 0x140080460 (-HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z.c)
 *     ?DisplayMessage_Callback@@YAXPEAXPEBG@Z @ 0x140098320 (-DisplayMessage_Callback@@YAXPEAXPEBG@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x140011B80 (WPP_SF_S.c)
 *     WluiDisplayStatus @ 0x140019BCC (WluiDisplayStatus.c)
 *     IsWinLogonExtPresent @ 0x140067B54 (IsWinLogonExtPresent.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400709C0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x140070BE4 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140073328 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140073328.c)
 *     WPP_SF_SD @ 0x14007595C (WPP_SF_SD.c)
 */

__int64 __fastcall WlDisplayStatus(const char *a1, int a2, unsigned int a3)
{
  unsigned int v7; // ebx
  _BYTE v8[40]; // [rsp+30h] [rbp-28h] BYREF

  if ( g_fLaunchedFirstLogonAnimation )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
        a1);
    }
    return 0LL;
  }
  if ( !(unsigned __int8)IsWinLogonExtPresent(a1) )
    return 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v8, 0LL);
    v7 = WluiDisplayStatus((__int64)a1, a2, a3);
    CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v8);
  }
  else
  {
    v7 = WluiDisplayStatus((__int64)a1, a2, a3);
  }
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        29,
        (unsigned int)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
        (_DWORD)a1,
        v7);
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, a1);
  }
  return v7;
}
