/*
 * XREFs of xxxInitProcessInfo
 * Callers:
 *     ?xxxUserProcessInitCallout@@YAJPEAU_W32PROCESS@@PEAU_WIN32_PROCESS_CALLOUT_PARAMETERS@@@Z
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0CWinEventNoopDeferral@@QEAA@XZ
 *     ??1CWinEventNoopDeferral@@QEAA@XZ
 *     ?GetSpriteFillColorOverrideForCurrentProcess@@YAKXZ
 *     ?InitProcessUipiInfo@tagPROCESSINFO@@QEAAJPEAXK@Z
 *     ?SetProcessType@@YAXPEAUtagPROCESSINFO@@PEAXW4_PROCESS_IMMERSIVE_TYPE@@PEAU_PS_PKG_CLAIM@@@Z
 *     ?xxxCheckProcessAndSessionState@@YAJPEAU_W32PROCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CitProcessCallout
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline
 *     Feature_WebThreatDefenseToggle__private_IsEnabledPreCheck
 *     GetClientProcessInfo
 *     GetProcessLuid
 *     IszzzCalcStartCursorHideSupported
 *     McTemplateK0_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_DDDD
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     zzzCalcStartCursorHide
 */

__int64 __fastcall xxxInitProcessInfo(struct _W32PROCESS *a1, PACCESS_TOKEN Token, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // ebx
  PACCESS_TOKEN v6; // rdi
  char v8; // r13
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  NTSTATUS v12; // edi
  char v13; // si
  int v14; // ebx
  void *v15; // r9
  char v16; // di
  int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // rdx
  unsigned __int8 ProcessProtection; // al
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  __int64 UserSessionState; // rax
  __int64 v23; // rdx
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  __int64 v25; // rdi
  __int64 v26; // rax
  PACCESS_TOKEN v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  char v33; // si
  int v34; // ebx
  void *v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  void (__fastcall *v52)(struct _W32PROCESS *); // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  unsigned __int64 v56; // rcx
  _QWORD *ClientProcessInfo; // rax
  int Win32KFilterSet; // eax
  __int64 v59; // rcx
  unsigned __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r9
  __int64 (*v69)(void); // rax
  int v70; // eax
  void (__fastcall *v71)(struct _W32PROCESS *); // rax
  int v72; // ebx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // [rsp+20h] [rbp-E8h]
  __int64 v79; // [rsp+40h] [rbp-C8h]
  char v80; // [rsp+60h] [rbp-A8h]
  char v81; // [rsp+60h] [rbp-A8h]
  char v82[3]; // [rsp+61h] [rbp-A7h] BYREF
  NTSTATUS v83; // [rsp+64h] [rbp-A4h]
  _BYTE v84[8]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v85; // [rsp+70h] [rbp-98h]
  PVOID v86; // [rsp+78h] [rbp-90h] BYREF
  PVOID P; // [rsp+80h] [rbp-88h] BYREF
  int v88; // [rsp+88h] [rbp-80h]
  PACCESS_TOKEN Tokena; // [rsp+90h] [rbp-78h]
  __int64 v90; // [rsp+98h] [rbp-70h]
  struct _W32PROCESS *v91; // [rsp+A0h] [rbp-68h]
  PVOID TokenInformation; // [rsp+B0h] [rbp-58h] BYREF
  int v93; // [rsp+B8h] [rbp-50h]

  v5 = a4;
  v88 = a3;
  v6 = Token;
  Tokena = Token;
  v91 = a1;
  v90 = a5;
  v86 = 0LL;
  TokenInformation = 0LL;
  v93 = 0;
  P = 0LL;
  v8 = 1;
  if ( *((_BYTE *)a1 + 1204) == 1 )
  {
    return 1073741851LL;
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 0x8000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer((__int64)a1, &InitiateGuiProcessExecution, &W32kControlGuid);
  }
  result = xxxCheckProcessAndSessionState(a1, (__int64)Token, a3, a4);
  if ( (int)result >= 0 )
  {
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v84, v10, v11);
    *((_BYTE *)a1 + 1204) = 1;
    *((_QWORD *)a1 + 39) = 0LL;
    *((_QWORD *)a1 + 40) = 0LL;
    *((_DWORD *)a1 + 82) = 0;
    *((_DWORD *)a1 + 171) = 3;
    *((_DWORD *)a1 + 172) = 3;
    if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
    {
      result = tagPROCESSINFO::InitProcessUipiInfo(a1, v6, v5);
      if ( (int)result < 0 )
      {
        if ( v84[0] )
        {
          --*(_DWORD *)(v85 + 28);
        }
        return result;
      }
      goto LABEL_45;
    }
    HIDWORD(TokenInformation) = v5;
    v12 = SeQueryInformationToken(v6, TokenIntegrityLevel, &TokenInformation);
    if ( v12 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v8 = 0;
      }
      v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = *((_DWORD *)a1 + 14);
        v15 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control) + 56728);
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v8,
          v13,
          v15,
          3u,
          8u,
          0x17u,
          (GUID *)&WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids,
          v12,
          v14);
      }
      goto LABEL_19;
    }
    if ( !HIDWORD(TokenInformation) || (_DWORD)TokenInformation == 4096 )
    {
      if ( (unsigned int)PsIsProtectedProcess(*(_QWORD *)a1) )
      {
        ProcessProtection = PsGetProcessProtection(*(_QWORD *)a1);
        v19 = ((ProcessProtection >> 4) | ((((ProcessProtection & 7) << 8) | (ProcessProtection >> 3) & 1u) << 8)) << 8;
        v93 = ((ProcessProtection >> 4) | ((((ProcessProtection & 7) << 8) | (ProcessProtection >> 3) & 1) << 8)) << 8;
      }
      if ( *((_DWORD *)a1 + 74) == -1 )
      {
        *((_QWORD *)a1 + 37) = TokenInformation;
        *((_DWORD *)a1 + 76) = v93;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || (LOBYTE(v21) = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          LOBYTE(v21) = 0;
        }
        v80 = (char)v21;
        v82[0] = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(v21, v19);
          WPP_RECORDER_AND_TRACE_SF_DDDD(
            WPP_GLOBAL_Control->Logger,
            v80,
            v82[0],
            *(void **)(UserSessionState + 56728),
            v78,
            8u,
            0x19u,
            (GUID *)&WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids);
        }
        v6 = Tokena;
LABEL_45:
        v12 = SeQueryInformationToken(v6, TokenUIAccess, &v86);
        v83 = v12;
        if ( (_DWORD)v86 )
        {
          *((_DWORD *)a1 + 3) |= 0x80080000;
          *((_QWORD *)a1 + 101) |= 2uLL;
          v24 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
            || (LOBYTE(v24) = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            LOBYTE(v24) = 0;
          }
          v81 = (char)v24;
          v82[0] = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v25 = *(_QWORD *)a1;
            v26 = W32GetUserSessionState(v24, v23);
            HIDWORD(v79) = HIDWORD(v25);
            WPP_RECORDER_AND_TRACE_SF_qD(
              WPP_GLOBAL_Control->Logger,
              v81,
              v82[0],
              *(void **)(v26 + 56728),
              v78,
              8u,
              0x1Au,
              (GUID *)&WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids);
            v12 = v83;
          }
        }
        v27 = Tokena;
        SetProcessType((__int64)a1, (__int64)Tokena, v88, v90);
        if ( v12 < 0 || (v12 = SeQueryInformationToken(v27, TokenAppContainerSid, &P), v83 = v12, v12 < 0) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v8 = 0;
          }
          v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v34 = *((_DWORD *)a1 + 14);
            v35 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v28) + 56728);
            LODWORD(v79) = v12;
            WPP_RECORDER_AND_TRACE_SF_dd(
              WPP_GLOBAL_Control->Logger,
              v8,
              v33,
              v35,
              3u,
              8u,
              0x1Bu,
              (GUID *)&WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids,
              v79,
              v34);
          }
        }
        else
        {
          if ( *(_QWORD *)P && RtlGetAppContainerSidType(*(PSID *)P, (PAPPCONTAINER_SID_TYPE)&v86 + 1) >= 0 )
          {
            *((_DWORD *)a1 + 220) = HIDWORD(v86);
          }
          else
          {
            *((_DWORD *)a1 + 220) = 0;
          }
          ExFreePoolWithTag(P, 0);
          P = 0LL;
          *((_DWORD *)a1 + 271) = GetSpriteFillColorOverrideForCurrentProcess(v30, v29, v31, v32);
          if ( PsGetProcessWow64Process(*(_QWORD *)a1) )
          {
            *((_DWORD *)a1 + 3) |= 0x80u;
          }
          *((_QWORD *)a1 + 112) = -1LL;
          *((_QWORD *)a1 + 113) = -1LL;
          v38 = *((_DWORD *)a1 + 3);
          if ( (v38 & 0x20) == 0 )
          {
            *((_DWORD *)a1 + 3) = v38 | 0x20;
            v39 = W32GetUserSessionState(v37, v36);
            *(_DWORD *)(v39 + 54352) |= 0x8000000u;
            IsEnabledDeviceUsageNoInline = Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline();
            *((_DWORD *)a1 + 3) |= 2u;
            if ( !IsEnabledDeviceUsageNoInline && (int)IszzzCalcStartCursorHideSupported(v37, v36, v41, v42) >= 0 )
            {
              CWinEventNoopDeferral::CWinEventNoopDeferral((CWinEventNoopDeferral *)v82, v36);
              zzzCalcStartCursorHide(0LL, 0LL, v43, v44);
              CWinEventNoopDeferral::~CWinEventNoopDeferral((CWinEventNoopDeferral *)v82, v45);
            }
          }
          v46 = *(_QWORD *)(W32GetUserSessionState(v37, v36) + 37560);
          *((_QWORD *)a1 + 47) = v46;
          *(_QWORD *)(W32GetUserSessionState(v46, v47) + 37560) = a1;
          v52 = *(void (__fastcall **)(struct _W32PROCESS *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                            v49,
                                                                            v48,
                                                                            v50,
                                                                            v51)
                                                                        + 48)
                                                            + 5248LL);
          if ( v52 )
          {
            v52(a1);
          }
          GetProcessLuid(0LL, (PLUID)a1 + 96);
          *((_DWORD *)a1 + 100) = *(_DWORD *)(W32GetUserSessionState(v54, v53) + 42516);
          *((_DWORD *)a1 + 190) = 0;
          LOBYTE(v55) = 1;
          CitProcessCallout((__int64)a1, v55);
          v56 = *((_QWORD *)a1 + 101) & 0xFFFFFFFFFFBE7FFFuLL;
          *((_QWORD *)a1 + 101) = v56;
          *((_DWORD *)a1 + 67) = 24592;
          *((_WORD *)a1 + 136) = 96;
          if ( (v56 & 0x30) == 0x20 )
          {
            *((_QWORD *)a1 + 101) = v56 | 0x100000;
            if ( (unsigned int)Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline() )
            {
              ClientProcessInfo = (_QWORD *)GetClientProcessInfo((__int64 *)a1);
              if ( ClientProcessInfo )
              {
                *ClientProcessInfo |= 1uLL;
              }
            }
          }
          Win32KFilterSet = PsGetWin32KFilterSet();
          v59 = 0LL;
          if ( Win32KFilterSet == 5 )
          {
            v59 = 0x1000000LL;
          }
          v60 = *((_QWORD *)a1 + 101) & 0xFFFFFFFFF6FFFFFFuLL | v59 & 0xFFFFFFFFF7FFFFFFuLL;
          *((_QWORD *)a1 + 101) = v60;
          v62 = *(_QWORD *)(W32GetUserSessionState(v60, 0x1000000LL) + 21056);
          if ( *(_WORD *)(v62 + 6998) )
          {
            v66 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v62, v61, v63, v64) + 48);
            v69 = *(__int64 (**)(void))(v66 + 1000);
            if ( v69 )
            {
              v70 = v69();
            }
            else
            {
              v70 = -1073741637;
            }
            if ( v70 < 0 )
            {
              *((_WORD *)a1 + 136) = *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v66, v65) + 21056) + 6998LL);
            }
            else
            {
              v71 = *(void (__fastcall **)(struct _W32PROCESS *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                v66,
                                                                                v65,
                                                                                v67,
                                                                                v68)
                                                                            + 48)
                                                                + 1008LL);
              if ( v71 )
              {
                v71(a1);
              }
            }
          }
          Feature_WebThreatDefenseToggle__private_IsEnabledPreCheck();
          v72 = 0;
          if ( *(_DWORD *)(W32GetUserSessionState(v74, v73) + 43752) )
          {
            if ( !W32GetInputMonitorSessionState() )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v76, v75, v77);
            }
            v72 = 1;
          }
          *((_DWORD *)a1 + 69) = *((_DWORD *)a1 + 69) & 0xFFFFFFFB | (4 * v72);
          *((_QWORD *)a1 + 137) = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                                 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
        }
LABEL_19:
        if ( v84[0] )
        {
          --*(_DWORD *)(v85 + 28);
        }
        return (unsigned int)v12;
      }
      if ( v84[0] )
      {
        --*(_DWORD *)(v85 + 28);
      }
      return 3221266435LL;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v8 = 0;
      }
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = *((_DWORD *)a1 + 14);
        v18 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v8,
          v16,
          *(void **)(v18 + 56728),
          3u,
          8u,
          0x18u,
          (GUID *)&WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids,
          v17);
      }
      if ( v84[0] )
      {
        --*(_DWORD *)(v85 + 28);
      }
      return 3221225473LL;
    }
  }
  return result;
}
