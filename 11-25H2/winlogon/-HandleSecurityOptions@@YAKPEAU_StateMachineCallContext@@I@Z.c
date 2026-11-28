/*
 * XREFs of ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14009B1C8
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140083880 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140017E20 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140018040 (-ToResetTimeout@@YAKXZ.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14001A7A4 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14002BE74 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140032470 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140036820 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14003F814 (-AsyncLogoff@@YAKK@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z @ 0x14005704C (-SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z.c)
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z @ 0x140057068 (-SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD@@@details@wil@@QEAA_NXZ @ 0x140086200 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCA.c)
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x14008F218 (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x140094FC8 (-FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z.c)
 *     WluiDisplaySecurityOptions @ 0x1400AA020 (WluiDisplaySecurityOptions.c)
 */

__int64 __fastcall HandleSecurityOptions(struct _StateMachineCallContext *a1, unsigned int a2)
{
  unsigned int v3; // esi
  char v4; // r14
  __int64 v5; // rdi
  int v6; // eax
  CSession *v7; // rcx
  __int64 v8; // rcx
  int v9; // r12d
  unsigned __int16 *String; // r15
  struct CUser *v11; // rbx
  int SystemMetrics; // eax
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // rbx
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  WNF_STATE_NAME v21; // rcx
  int ExplicitScope; // [rsp+20h] [rbp-C8h]
  int v24; // [rsp+38h] [rbp-B0h] BYREF
  int v25; // [rsp+3Ch] [rbp-ACh] BYREF
  __int128 v26; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-98h]
  unsigned __int16 *v28; // [rsp+58h] [rbp-90h] BYREF
  unsigned __int16 *v29; // [rsp+60h] [rbp-88h] BYREF
  __int64 v30; // [rsp+68h] [rbp-80h]
  __int128 v31; // [rsp+70h] [rbp-78h] BYREF
  __int64 v32; // [rsp+80h] [rbp-68h]
  __int64 v33; // [rsp+A0h] [rbp-48h]
  __int64 v34; // [rsp+A8h] [rbp-40h] BYREF
  int v35; // [rsp+B0h] [rbp-38h]

  v3 = 0;
  v25 = 0;
  v4 = 0;
  v34 = 0LL;
  v35 = 0;
  v30 = *((_QWORD *)a1 + 1);
  v5 = v30;
  v26 = 0LL;
  v27 = 0LL;
  v24 = 0;
  v6 = LsaLookupUserAccountType(*(_QWORD *)(*(_QWORD *)(v30 + 32) + 160LL), &v24);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
        v6);
    }
    goto LABEL_63;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v24);
  }
  WlDisplayStatusByResourceId(0x3EFu, 2u, 0x10u, *(_QWORD *)(v5 + 32));
  v7 = *(CSession **)(v5 + 16);
  if ( !*((_BYTE *)v7 + 424) )
  {
    CSession::SetInputDesktopCapturedBeforeLockAction(v7, 1);
    CSession::SetInputDesktopForLockScreenCaptured(*(CSession **)(v5 + 16), 0);
    CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v5 + 16));
  }
  WlAccessibilitySwitchDesktop(v5, 0LL, 0, 0);
  *(_DWORD *)(*(_QWORD *)(v5 + 16) + 244LL) = 1;
  LODWORD(v34) = CUser::FilterSecurityOptions(*(HKEY **)(v5 + 32), a2, v24);
  v8 = *(_QWORD *)(v5 + 32);
  HIDWORD(v34) = *(_DWORD *)(v8 + 252);
  v35 = *(_DWORD *)(v8 + 256);
  v33 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  ToSetTimeout(0x1D4C0u, (__int64)&v31);
  RecordBlackboxInfo(L"WluiDisplaySecurityOptions", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
  v9 = WluiDisplaySecurityOptions(&v34, &v25);
  RecordBlackboxInfo(L"WluiDisplaySecurityOptions", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    HIWORD(ExplicitScope) = HIWORD(v25);
    WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v9);
  }
  ToResetTimeout();
  if ( v9 )
  {
    if ( v9 != 995 )
    {
      String = AllocAndLoadString(0x7E8u, *(struct CUser **)(v5 + 32));
      v28 = String;
      v11 = *(struct CUser **)(v5 + 32);
      SystemMetrics = GetSystemMetrics(4096);
      v13 = AllocAndLoadString(SystemMetrics != 0 ? 2047 : 2023, v11);
      v14 = v13;
      v29 = v13;
      if ( v13 )
      {
        LOWORD(ExplicitScope) = 0;
        MessageBoxTimeoutW(0LL, v13, String, 16LL, ExplicitScope, 30000);
      }
      if ( String )
        UHHeapFree((void **)&v28);
      if ( v14 )
        UHHeapFree((void **)&v29);
    }
    goto LABEL_63;
  }
  v15 = v25 & 0xFFE0FFFF;
  if ( (v25 & 0xFFE0FFFF) <= 0x40 )
  {
    if ( v15 != 64 )
    {
      if ( !v15 )
      {
        v3 = 0;
        goto LABEL_63;
      }
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( !v17 )
        {
          *(_DWORD *)(*(_QWORD *)(v5 + 16) + 244LL) = 0;
          AsyncLogoff(0LL);
          goto LABEL_63;
        }
        v18 = v17 - 2;
        if ( v18 )
        {
          v19 = v18 - 4;
          if ( !v19 )
          {
            *((_QWORD *)&v26 + 1) = 0x300000000LL;
            v3 = 44;
            goto LABEL_63;
          }
          v20 = v19 - 8;
          if ( !v20 || v20 == 16 )
            goto LABEL_33;
          goto LABEL_63;
        }
        v4 = 1;
        if ( v24 != 5 )
        {
          v3 = 45;
          goto LABEL_63;
        }
        v3 = 44;
      }
      else
      {
        v4 = 1;
        v3 = 12;
      }
      DWORD2(v26) = 1;
      goto LABEL_63;
    }
LABEL_60:
    if ( (unsigned int)HandlePowerRequestFromLogonUI(v5, v25, 2, 0LL) || !g_fLockConsoleOnWake )
      goto LABEL_63;
LABEL_62:
    *(_DWORD *)(*(_QWORD *)(v5 + 16) + 244LL) = 0;
    goto LABEL_63;
  }
  if ( v15 == 128 )
    goto LABEL_60;
  if ( v15 == 256 )
  {
LABEL_33:
    if ( (unsigned int)HandlePowerRequestFromLogonUI(v5, v25, 2, 0LL) )
      goto LABEL_63;
    goto LABEL_62;
  }
  if ( v15 != 512 )
  {
    if ( v15 != 1024 )
    {
      if ( v15 == 2048 )
      {
        HandlePowerRequestFromLogonUI(v5, v25, 2, 0LL);
        goto LABEL_63;
      }
      if ( v15 == 4096 )
      {
        v21 = WNF_SHEL_B2C_ACCESS_PHYSICAL_DEVICE;
      }
      else
      {
        if ( v15 != 0x2000
          || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD>::GetImpl'::`2'::impl) )
        {
          goto LABEL_63;
        }
        v21 = (WNF_STATE_NAME)WNF_SHEL_B2C_SHOW_CONNECTION_CENTER;
      }
      RtlPublishWnfStateData(v21, 0LL, 0LL, 0, 0LL);
      goto LABEL_63;
    }
    goto LABEL_33;
  }
  if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0)
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x34u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
  }
LABEL_63:
  if ( !v4 )
  {
    *(_BYTE *)(*(_QWORD *)(v5 + 16) + 425LL) = 0;
    CSession::SetInputDesktopForLockScreenCaptured(*(CSession **)(v5 + 16), 0);
  }
  return WlStateMachineSetSignal(v3, (struct _StateMachineSignalData *)&v26);
}
