/*
 * XREFs of ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD@@@details@wil@@QEAA_NXZ
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?AsyncLogoff@@YAKK@Z
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     UHHeapFree
 *     WluiDisplaySecurityOptions
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dd
 */

__int64 __fastcall HandleSecurityOptions(struct _StateMachineCallContext *a1, unsigned int a2)
{
  unsigned int v3; // esi
  char v4; // r14
  __int64 v5; // rdi
  int v6; // eax
  CSession *v7; // rcx
  int *v8; // r9
  __int64 v9; // rcx
  int v10; // r12d
  unsigned __int16 *String; // r15
  struct CUser *v12; // rbx
  int SystemMetrics; // eax
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // rbx
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  ULONGLONG Value; // rcx
  void *ExplicitScope; // [rsp+20h] [rbp-C8h]
  __int64 v25; // [rsp+28h] [rbp-C0h]
  unsigned int v26; // [rsp+38h] [rbp-B0h] BYREF
  int v27; // [rsp+3Ch] [rbp-ACh] BYREF
  __int128 v28; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-98h]
  unsigned __int16 *v30; // [rsp+58h] [rbp-90h] BYREF
  unsigned __int16 *v31; // [rsp+60h] [rbp-88h] BYREF
  __int64 v32; // [rsp+68h] [rbp-80h]
  __int128 v33; // [rsp+70h] [rbp-78h] BYREF
  __int64 v34; // [rsp+80h] [rbp-68h]
  __int64 v35; // [rsp+A0h] [rbp-48h]
  __int64 v36; // [rsp+A8h] [rbp-40h] BYREF
  int v37; // [rsp+B0h] [rbp-38h]

  v3 = 0;
  v27 = 0;
  v4 = 0;
  v36 = 0LL;
  v37 = 0;
  v32 = *((_QWORD *)a1 + 1);
  v5 = v32;
  v28 = 0LL;
  v29 = 0LL;
  v26 = 0;
  v6 = LsaLookupUserAccountType(*(_QWORD *)(*(_QWORD *)(v32 + 32) + 160LL), (__int64)&v26);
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
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v26);
  }
  WlDisplayStatusByResourceId(0x3EFu, 2, 0x10u, *(_QWORD *)(v5 + 32));
  v7 = *(CSession **)(v5 + 16);
  if ( !*((_BYTE *)v7 + 424) )
  {
    CSession::SetInputDesktopCapturedBeforeLockAction(v7, 1);
    CSession::SetInputDesktopForLockScreenCaptured(*(CSession **)(v5 + 16), 0);
    CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v5 + 16));
  }
  WlAccessibilitySwitchDesktop(v5, 0, 0, 0);
  *(_DWORD *)(*(_QWORD *)(v5 + 16) + 244LL) = 1;
  LODWORD(v36) = CUser::FilterSecurityOptions(*(HKEY **)(v5 + 32), a2, v26, v8);
  v9 = *(_QWORD *)(v5 + 32);
  HIDWORD(v36) = *(_DWORD *)(v9 + 252);
  v37 = *(_DWORD *)(v9 + 256);
  v35 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  ToSetTimeout(120000, (__int64)&v33);
  RecordBlackboxInfo(L"WluiDisplaySecurityOptions", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
  v10 = WluiDisplaySecurityOptions((__int64)&v36, &v27);
  RecordBlackboxInfo(L"WluiDisplaySecurityOptions", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x33u,
      (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
      v10,
      v27);
  }
  ToResetTimeout();
  if ( v10 )
  {
    if ( v10 != 995 )
    {
      String = AllocAndLoadString(0x7E8u, *(struct CUser **)(v5 + 32));
      v30 = String;
      v12 = *(struct CUser **)(v5 + 32);
      SystemMetrics = GetSystemMetrics(4096);
      v14 = AllocAndLoadString(SystemMetrics != 0 ? 2047 : 2023, v12);
      v15 = v14;
      v31 = v14;
      if ( v14 )
      {
        LODWORD(v25) = 30000;
        LOWORD(ExplicitScope) = 0;
        MessageBoxTimeoutW(0LL, (__int64)v14, (__int64)String, 16LL, (__int64)ExplicitScope, v25);
      }
      if ( String )
      {
        UHHeapFree((void **)&v30);
      }
      if ( v15 )
      {
        UHHeapFree((void **)&v31);
      }
    }
    goto LABEL_63;
  }
  v16 = v27 & 0xFFE0FFFF;
  if ( (v27 & 0xFFE0FFFF) <= 0x40 )
  {
    if ( v16 != 64 )
    {
      if ( !v16 )
      {
        v3 = 0;
        goto LABEL_63;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          *(_DWORD *)(*(_QWORD *)(v5 + 16) + 244LL) = 0;
          AsyncLogoff(0LL);
          goto LABEL_63;
        }
        v19 = v18 - 2;
        if ( v19 )
        {
          v20 = v19 - 4;
          if ( !v20 )
          {
            *((_QWORD *)&v28 + 1) = 0x300000000LL;
            v3 = 44;
            goto LABEL_63;
          }
          v21 = v20 - 8;
          if ( !v21 || v21 == 16 )
          {
            goto LABEL_33;
          }
          goto LABEL_63;
        }
        v4 = 1;
        if ( v26 != 5 )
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
      DWORD2(v28) = 1;
      goto LABEL_63;
    }
LABEL_60:
    if ( (unsigned int)HandlePowerRequestFromLogonUI(v5, v27, 2, 0LL) || !g_fLockConsoleOnWake )
    {
      goto LABEL_63;
    }
LABEL_62:
    *(_DWORD *)(*(_QWORD *)(v5 + 16) + 244LL) = 0;
    goto LABEL_63;
  }
  if ( v16 == 128 )
  {
    goto LABEL_60;
  }
  if ( v16 == 256 )
  {
LABEL_33:
    if ( (unsigned int)HandlePowerRequestFromLogonUI(v5, v27, 2, 0LL) )
    {
      goto LABEL_63;
    }
    goto LABEL_62;
  }
  if ( v16 != 512 )
  {
    if ( v16 != 1024 )
    {
      if ( v16 == 2048 )
      {
        HandlePowerRequestFromLogonUI(v5, v27, 2, 0LL);
        goto LABEL_63;
      }
      if ( v16 == 4096 )
      {
        Value = WNF_SHEL_B2C_ACCESS_PHYSICAL_DEVICE.Value;
      }
      else
      {
        if ( v16 != 0x2000
          || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD>::GetImpl'::`2'::impl) )
        {
          goto LABEL_63;
        }
        Value = WNF_SHEL_B2C_SHOW_CONNECTION_CENTER;
      }
      RtlPublishWnfStateData((WNF_STATE_NAME)Value, 0LL, 0LL, 0, 0LL);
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
  return WlStateMachineSetSignal(v3, (struct _StateMachineSignalData *)&v28);
}
