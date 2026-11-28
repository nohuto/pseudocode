/*
 * XREFs of ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z @ 0x1400806E0
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140050540 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000ABB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000F1D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400121D4 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140017E20 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140018040 (-ToResetTimeout@@YAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140033E90 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140036820 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400375D0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003F51C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14005E0F4 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140068FC4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x140070854 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1400752F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$UserSessionBusyWithBlockedSubscriber@AEAKAEAIAEAY0BAE@GAEAHAEAK@WinlogonProvider@@SAXAEAKAEAIAEAY0BAE@GAEAH0@Z @ 0x14007CA90 (--$UserSessionBusyWithBlockedSubscriber@AEAKAEAIAEAY0BAE@GAEAHAEAK@WinlogonProvider@@SAXAEAKAEAI.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WLFreeUniqueAny@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14007E56C (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-WLFreeUniqueAny@@YAX0@ZU-$integral_const.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WLFreeUniqueAny@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x14008845C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-WLFreeUniqueAny@@YAX0@ZU-$integral_c.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14009D6B4 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall HandleSessionBusyOptions(struct _WLSM_GLOBAL_CONTEXT *a1, void *a2, int a3, unsigned int a4)
{
  ULONGLONG TickCount64; // rax
  __int64 v10; // rdx
  ULONGLONG v11; // r15
  char IsEnabled; // al
  CUser *v13; // rcx
  unsigned int v14; // ebx
  const char *v15; // r9
  __int64 v16; // rdx
  unsigned __int16 *String; // rax
  unsigned __int16 *v18; // rdi
  __int64 v19; // rdx
  unsigned int v20; // ebx
  CUser *v21; // rcx
  unsigned __int16 *v22; // rax
  unsigned __int16 *v23; // rsi
  unsigned __int16 *v24; // rax
  CUser *v25; // rcx
  const char *v26; // rbx
  unsigned __int16 *v27; // rax
  __int64 v28; // rdx
  unsigned __int16 *v29; // rax
  unsigned __int16 *v30; // rax
  int v31; // eax
  unsigned int v32; // edi
  CSession *v33; // rcx
  BOOL IsBoundToConsole; // eax
  unsigned int v35; // edi
  unsigned int v36; // ebx
  unsigned __int16 **v37; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v38; // [rsp+30h] [rbp-D0h] BYREF
  const char *v39; // [rsp+38h] [rbp-C8h] BYREF
  int v40; // [rsp+40h] [rbp-C0h] BYREF
  int v41; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v42; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v43; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v45; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+70h] [rbp-90h]
  __int64 v47; // [rsp+90h] [rbp-70h]
  _BYTE v48[528]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v49[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+418h]

  LODWORD(v39) = a4;
  v42 = 0;
  v41 = 0;
  memset_0(v48, 0, 0x208uLL);
  memset_0(v49, 0, 0x208uLL);
  v40 = 0;
  v44 = 0LL;
  if ( a3 != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsm.dll", a3, 0);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Du,
        (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
        a3);
    }
    return 2147942487LL;
  }
  if ( (unsigned __int8)WinStationGetLastWinlogonNotification(a4, &v41, v48, &v40, &v44) )
  {
    TickCount64 = GetTickCount64();
    v10 = ((TickCount64 - v44) * (unsigned __int128)0x179EC9CBD821DC3BuLL) >> 64;
    v37 = &v38;
    v11 = (v10 + ((TickCount64 - v44 - v10) >> 1)) >> 15;
    LODWORD(v38) = v11;
    WinlogonProvider::UserSessionBusyWithBlockedSubscriber<unsigned long &,unsigned int &,unsigned short (&)[260],int &,unsigned long &>(
      (int *)&v39,
      &v41,
      (__int64)v48);
    v43 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl);
    v13 = (CUser *)*((_QWORD *)a1 + 4);
    if ( IsEnabled )
    {
      v14 = CUser::ImpersonateUser(v13, 0);
      if ( v14 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x6Fu,
            (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
            v14);
        }
        v15 = (const char *)v14;
        v16 = 2765LL;
        goto LABEL_43;
      }
      String = AllocAndLoadString(0x837u, *((struct CUser **)a1 + 4));
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v43,
        String);
      v18 = v43;
      if ( !v43 )
      {
        v19 = 2773LL;
LABEL_22:
        v20 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
          (const char *)0x8007000ELL);
        CUser::StopImpersonating(v21);
        goto LABEL_58;
      }
      v22 = AllocAndLoadString(0x838u, *((struct CUser **)a1 + 4));
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v38,
        v22);
      v23 = v38;
      if ( !v38 )
      {
        v19 = 2776LL;
        goto LABEL_22;
      }
      v24 = AllocAndLoadString(0x3F0u, *((struct CUser **)a1 + 4));
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v39,
        v24);
      v26 = v39;
      if ( !v39 )
      {
        v19 = 2779LL;
        goto LABEL_22;
      }
LABEL_34:
      CUser::StopImpersonating(v25);
      LODWORD(v37) = v11;
      v31 = StringCchPrintfW(v49, 260LL, v18, v48, v37);
      v32 = v31;
      if ( v31 >= 0 )
      {
        v33 = (CSession *)*((_QWORD *)a1 + 2);
        v45 = 0LL;
        v47 = 0LL;
        v46 = 0LL;
        IsBoundToConsole = CSession::IsBoundToConsole(v33);
        ToSetTimeout(IsBoundToConsole ? 120000 : 30000, (__int64)&v45);
        v35 = WlDisplayMessage(v49, v23, 0x104u, &v42);
        ToResetTimeout();
        if ( v35 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x70u,
              (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
              v35);
          }
          v16 = 2807LL;
        }
        else
        {
          if ( !IsWinStationConnectAndLockDesktopPresent() || (v35 = WinStationReportUIResult(a2, v42, a4)) == 0 )
          {
            v36 = WlDisplayStatus(v26, 2, 0x10u);
            if ( !v36 )
            {
              v20 = 0;
              goto LABEL_58;
            }
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x72u,
                (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
                v36);
            }
            v15 = (const char *)v36;
            v16 = 2825LL;
            goto LABEL_43;
          }
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x71u,
              (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
              v35);
          }
          v16 = 2817LL;
        }
        v15 = (const char *)v35;
LABEL_43:
        v20 = wil::details::in1diag3::Return_Win32(
                retaddr,
                v16,
                (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
                v15);
        goto LABEL_58;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAEE,
        (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
        (const char *)(unsigned int)v31);
      v20 = v32;
LABEL_58:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v39);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v38);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v43);
      return v20;
    }
    CUser::ImpersonateUser(v13, 0);
    v27 = AllocAndLoadString(0x837u, *((struct CUser **)a1 + 4));
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v43,
      v27);
    v18 = v43;
    if ( v43 )
    {
      v29 = AllocAndLoadString(0x838u, *((struct CUser **)a1 + 4));
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v38,
        v29);
      v23 = v38;
      if ( v38 )
      {
        v30 = AllocAndLoadString(0x3F0u, *((struct CUser **)a1 + 4));
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &v39,
          v30);
        v26 = v39;
        if ( v39 )
          goto LABEL_34;
        v28 = 2793LL;
      }
      else
      {
        v28 = 2790LL;
      }
    }
    else
    {
      v28 = 2787LL;
    }
    v20 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
      (const char *)0x8007000ELL);
    goto LABEL_58;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Eu, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
  }
  return 2147500037LL;
}
