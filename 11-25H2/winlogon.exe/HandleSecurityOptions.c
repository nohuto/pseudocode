/*
 * XREFs of ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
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

__int64 __fastcall HandleSecurityOptions(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // esi
  char v2; // r14
  __int64 v3; // rdi
  int v4; // eax
  CSession *v5; // rcx
  ULONG v6; // edx
  __int64 v7; // rcx
  int v8; // r12d
  unsigned __int16 *String; // r15
  struct CUser *v10; // rbx
  int SystemMetrics; // eax
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // rbx
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  ULONGLONG Value; // rcx
  void *ExplicitScope; // [rsp+20h] [rbp-C8h]
  __int64 v23; // [rsp+28h] [rbp-C0h]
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

  v1 = 0;
  v25 = 0;
  v2 = 0;
  v34 = 0LL;
  v35 = 0;
  v30 = *((_QWORD *)a1 + 1);
  v3 = v30;
  v26 = 0LL;
  v27 = 0LL;
  v24 = 0;
  v4 = LsaLookupUserAccountType(*(_QWORD *)(*(_QWORD *)(v30 + 32) + 160LL), (__int64)&v24);
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids,
        v4);
    }
    goto LABEL_62;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids, v24);
  }
  WlDisplayStatusByResourceId(0x3EFu, 2, 0x10u, *(_QWORD *)(v3 + 32));
  v5 = *(CSession **)(v3 + 16);
  if ( !*((_BYTE *)v5 + 424) )
  {
    CSession::SetInputDesktopCapturedBeforeLockAction(v5, 1);
    CSession::SetInputDesktopForLockScreenCaptured(*(CSession **)(v3 + 16), 0);
    CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v3 + 16));
  }
  WlAccessibilitySwitchDesktop(v3, 0, 0, 0);
  *(_DWORD *)(*(_QWORD *)(v3 + 16) + 244LL) = 1;
  LODWORD(v34) = CUser::FilterSecurityOptions(*(HKEY **)(v3 + 32), v6, v24);
  v7 = *(_QWORD *)(v3 + 32);
  HIDWORD(v34) = *(_DWORD *)(v7 + 252);
  v35 = *(_DWORD *)(v7 + 256);
  v33 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  ToSetTimeout(120000, (__int64)&v31);
  RecordBlackboxInfo(L"WluiDisplaySecurityOptions", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
  v8 = WluiDisplaySecurityOptions((__int64)&v34, &v25);
  RecordBlackboxInfo(L"WluiDisplaySecurityOptions", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x33u,
      (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids,
      v8,
      v25);
  }
  ToResetTimeout();
  if ( v8 )
  {
    if ( v8 != 995 )
    {
      String = AllocAndLoadString(0x7E8u, *(struct CUser **)(v3 + 32));
      v28 = String;
      v10 = *(struct CUser **)(v3 + 32);
      SystemMetrics = GetSystemMetrics(4096);
      v12 = AllocAndLoadString(SystemMetrics != 0 ? 2047 : 2023, v10);
      v13 = v12;
      v29 = v12;
      if ( v12 )
      {
        LODWORD(v23) = 30000;
        LOWORD(ExplicitScope) = 0;
        MessageBoxTimeoutW(0LL, (__int64)v12, (__int64)String, 16LL, (__int64)ExplicitScope, v23);
      }
      if ( String )
      {
        UHHeapFree((void **)&v28);
      }
      if ( v13 )
      {
        UHHeapFree((void **)&v29);
      }
    }
    goto LABEL_62;
  }
  v14 = v25 & 0xFFE0FFFF;
  if ( (v25 & 0xFFE0FFFF) <= 0x40 )
  {
    if ( v14 != 64 )
    {
      if ( !v14 )
      {
        v1 = 0;
        goto LABEL_62;
      }
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( !v16 )
        {
          *(_DWORD *)(*(_QWORD *)(v3 + 16) + 244LL) = 0;
          AsyncLogoff(0LL);
          goto LABEL_62;
        }
        v17 = v16 - 2;
        if ( v17 )
        {
          v18 = v17 - 4;
          if ( !v18 )
          {
            *((_QWORD *)&v26 + 1) = 0x300000000LL;
            v1 = 44;
            goto LABEL_62;
          }
          v19 = v18 - 8;
          if ( !v19 || v19 == 16 )
          {
            goto LABEL_33;
          }
          goto LABEL_62;
        }
        v2 = 1;
        if ( v24 != 5 )
        {
          v1 = 45;
          goto LABEL_62;
        }
        v1 = 44;
      }
      else
      {
        v2 = 1;
        v1 = 12;
      }
      DWORD2(v26) = 1;
      goto LABEL_62;
    }
LABEL_59:
    if ( (unsigned int)HandlePowerRequestFromLogonUI(v3, v25, 2, 0LL) || !g_fLockConsoleOnWake )
    {
      goto LABEL_62;
    }
LABEL_61:
    *(_DWORD *)(*(_QWORD *)(v3 + 16) + 244LL) = 0;
    goto LABEL_62;
  }
  if ( v14 == 128 )
  {
    goto LABEL_59;
  }
  if ( v14 == 256 )
  {
    goto LABEL_33;
  }
  if ( v14 == 512 )
  {
    if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0)
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x34u, (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids);
    }
    goto LABEL_62;
  }
  if ( v14 == 1024 )
  {
LABEL_33:
    if ( (unsigned int)HandlePowerRequestFromLogonUI(v3, v25, 2, 0LL) )
    {
      goto LABEL_62;
    }
    goto LABEL_61;
  }
  if ( v14 == 2048 )
  {
    HandlePowerRequestFromLogonUI(v3, v25, 2, 0LL);
  }
  else
  {
    if ( v14 == 4096 )
    {
      Value = WNF_SHEL_B2C_ACCESS_PHYSICAL_DEVICE.Value;
    }
    else
    {
      if ( v14 != 0x2000 )
      {
        goto LABEL_62;
      }
      Value = WNF_SHEL_B2C_SHOW_CONNECTION_CENTER;
    }
    RtlPublishWnfStateData((WNF_STATE_NAME)Value, 0LL, 0LL, 0, 0LL);
  }
LABEL_62:
  if ( !v2 )
  {
    *(_BYTE *)(*(_QWORD *)(v3 + 16) + 425LL) = 0;
    CSession::SetInputDesktopForLockScreenCaptured(*(CSession **)(v3 + 16), 0);
  }
  return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v26);
}
