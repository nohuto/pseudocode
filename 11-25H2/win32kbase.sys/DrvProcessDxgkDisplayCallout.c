/*
 * XREFs of DrvProcessDxgkDisplayCallout
 * Callers:
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ??0CDisplayScenarioContextScope@@QEAA@AEAVCDisplayScenarioContextCarrier@@@Z
 *     ??1_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?DrvProcessSetDisplayConfigParameters@@YAJAEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@IPEAUtagDESKTOP@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DrvUpdateDpiInfoOnOptimizedModeChange@@YAJPEAU_MDEV@@PEAE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DrvQueryMDEVPowerState
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 *     UserDisableRecalc
 */

__int64 __fastcall DrvProcessDxgkDisplayCallout(
        struct tagDESKTOP *a1,
        unsigned __int8 *a2,
        bool *a3,
        bool *a4,
        _BYTE *a5)
{
  __int64 DxgkWin32kInterface; // rax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  char v14; // al
  char v15; // cl
  void *v16; // rbx
  NTSTATUS updated; // eax
  __int64 v18; // rcx
  __int64 UserSessionState; // rax
  __int64 v20; // rcx
  unsigned int v21; // esi
  int v22; // eax
  CDisplayScenarioContextScope *v23; // rcx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  unsigned __int8 v30[4]; // [rsp+40h] [rbp-A1h] BYREF
  SID ExplicitScope; // [rsp+44h] [rbp-9Dh] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v32; // [rsp+50h] [rbp-91h]
  char v33[8]; // [rsp+58h] [rbp-89h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v34; // [rsp+60h] [rbp-81h]
  char v35[8]; // [rsp+68h] [rbp-79h] BYREF
  void *Buffer; // [rsp+70h] [rbp-71h]
  _WORD v37[2]; // [rsp+80h] [rbp-61h] BYREF
  unsigned int v38[3]; // [rsp+84h] [rbp-5Dh]
  __int64 v39; // [rsp+90h] [rbp-51h]
  const struct _GUID *v40[2]; // [rsp+98h] [rbp-49h] BYREF
  __int128 v41; // [rsp+A8h] [rbp-39h]
  __int128 v42; // [rsp+B8h] [rbp-29h]
  __int64 v43; // [rsp+C8h] [rbp-19h]
  unsigned int *v44; // [rsp+D0h] [rbp-11h]

  *(_QWORD *)v38 = 0LL;
  v39 = 0LL;
  LOBYTE(v40[0]) = 0;
  v37[0] = 128;
  v40[1] = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(0LL);
  v10 = (*(__int64 (__fastcall **)(_WORD *))(DxgkWin32kInterface + 240))(v37);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v15 = v37[0];
    *a3 = (v37[0] & 0x20) != 0;
    *a4 = (v15 & 0x10) != 0;
    *a5 = v15 & 1;
    if ( (v15 & 2) != 0 )
    {
      CDisplayScenarioContextScope::CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v35, v40);
      v16 = Buffer;
      *(_DWORD *)&ExplicitScope.Revision = PsGetCurrentProcessSessionId();
      updated = ZwUpdateWnfStateData(&WNF_DX_MONITOR_CHANGE_NOTIFICATION, v16, 0x10u, 0LL, &ExplicitScope, 0, 0);
      v11 = updated;
      if ( updated < 0 )
      {
        WdLogSingleEntry2(2LL, updated, *(unsigned int *)&ExplicitScope.Revision);
        WdLogGlobalForLineNumber = 17577;
        v11 = 0;
      }
      CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v35);
    }
    if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline()
      && (v37[0] & 0x200) != 0 )
    {
      UserDisableRecalc(1);
    }
    v14 = v37[0];
  }
  else
  {
    WdLogSingleEntry1(2LL, v10);
    WdLogGlobalForLineNumber = 17536;
    v13 = 0LL;
    *(_QWORD *)v38 = 0LL;
    v14 = 4;
    v44 = 0LL;
    v37[0] = 4;
    v41 = 0LL;
    v43 = 0LL;
    v42 = 0LL;
  }
  if ( (v14 & 4) != 0 )
  {
    v18 = v38[0];
    if ( !v38[0] )
    {
      v18 = 2191LL;
    }
    v38[0] = v18;
    if ( (v14 & 8) != 0 )
    {
      LODWORD(v18) = v18 | 0x100;
      v38[0] = v18;
    }
    UserSessionState = W32GetUserSessionState(v18, v12);
    if ( (unsigned int)DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 16LL)) )
    {
      CDisplayScenarioContextScope::CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v33, v40);
      v30[0] = 0;
      v24 = DrvProcessSetDisplayConfigParameters(
              (struct _D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION *)v37,
              v38[0],
              a1,
              v30,
              v34);
      if ( v24 < 0 )
      {
        v11 = v24;
        WdLogSingleEntry2(2LL, v24, 1LL);
        v23 = (CDisplayScenarioContextScope *)v33;
        WdLogGlobalForLineNumber = 17687;
        goto LABEL_20;
      }
      if ( v30[0] )
      {
        v27 = W32GetUserSessionState(v26, v25);
        DrvUpdateDpiInfoOnOptimizedModeChange(*(struct _MDEV **)(*(_QWORD *)(v27 + 44480) + 16LL), a2);
        HIBYTE(v37[0]) &= ~1u;
      }
      CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v33);
    }
    else
    {
      v21 = v38[0];
      if ( (v38[0] & 0x200) != 0 )
      {
        CDisplayScenarioContextScope::CDisplayScenarioContextScope(
          (CDisplayScenarioContextScope *)&ExplicitScope.IdentifierAuthority.Value[2],
          v40);
        v22 = DrvProcessSetDisplayConfigParameters(
                (struct _D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION *)v37,
                v38[0] & 0xFFFFFF7F,
                a1,
                0LL,
                v32);
        if ( v22 < 0 )
        {
          v11 = v22;
          WdLogSingleEntry2(2LL, v22, 0LL);
          v23 = (CDisplayScenarioContextScope *)&ExplicitScope.IdentifierAuthority.Value[2];
          WdLogGlobalForLineNumber = 17646;
LABEL_20:
          CDisplayScenarioContextScope::~CDisplayScenarioContextScope(v23);
          goto LABEL_32;
        }
        v38[0] = v38[0] & 0x1100 | 0x88F;
        CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)&ExplicitScope.IdentifierAuthority.Value[2]);
        v21 = v38[0];
      }
      else if ( (v38[0] & 0xF) == 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 17663;
        goto LABEL_32;
      }
      *(_DWORD *)(W32GetUserGdiSessionState(v20) + 16) = v21;
    }
  }
  if ( (v37[0] & 0x100) != 0 )
  {
    v28 = W32GetUserSessionState(v13, v12);
    DrvUpdateDpiInfoOnOptimizedModeChange(*(struct _MDEV **)(*(_QWORD *)(v28 + 44480) + 16LL), a2);
  }
LABEL_32:
  if ( v44 )
  {
    *v44 = v11;
  }
  _D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION::~_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION((_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION *)v37);
  return v11;
}
