/*
 * XREFs of ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 * Callers:
 *     DxgkPollDisplayChildrenInternal
 *     DxgkProcessDisplayCalloutBatch
 * Callees:
 *     ??0CDisplayScenarioContextScope@@QEAA@AEAVCDisplayScenarioContextCarrier@@@Z
 *     ??0MONITORSCOUNT_CALLBACK_CONTEXT@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?DxgIsRemoteSessionUsingWddmMonitors@@YAHXZ
 *     ?ExtendExistingHPDPeriod@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_EXTENSION@@U_LUID@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleRapidHPDAction@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkSetPresenterViewMode
 *     DxgkWriteDiagEntry
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgkHandleMonitorEvent(struct _LUID a1, unsigned int a2, int a3, __int64 a4, __int64 a5)
{
  int v8; // r14d
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v9; // r15
  struct DXGGLOBAL *Global; // rax
  bool v11; // zf
  int v12; // eax
  DXGGLOBAL *v13; // rax
  struct DXGADAPTER *v14; // rax
  char v15; // cl
  char v16; // dl
  char v17; // dl
  struct _LUID v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+58h] [rbp-A8h] BYREF
  int v21; // [rsp+5Ch] [rbp-A4h]
  int v22; // [rsp+60h] [rbp-A0h]
  char v23; // [rsp+70h] [rbp-90h]
  __int16 v24; // [rsp+71h] [rbp-8Fh]
  char v25; // [rsp+73h] [rbp-8Dh]
  char v26; // [rsp+74h] [rbp-8Ch]
  char v27; // [rsp+75h] [rbp-8Bh]
  char v28; // [rsp+77h] [rbp-89h]
  int v29; // [rsp+78h] [rbp-88h]
  _BYTE v30[8]; // [rsp+80h] [rbp-80h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v31; // [rsp+88h] [rbp-78h]
  unsigned __int64 v32; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v33[14]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v34; // [rsp+D8h] [rbp-28h]
  struct _LUID v35; // [rsp+E0h] [rbp-20h]
  unsigned int v36; // [rsp+E8h] [rbp-18h]
  int v37; // [rsp+ECh] [rbp-14h]
  int v38; // [rsp+F0h] [rbp-10h]
  int v39; // [rsp+F4h] [rbp-Ch]
  int v40; // [rsp+F8h] [rbp-8h]
  int v41; // [rsp+FCh] [rbp-4h]

  v19 = a1;
  v8 = 0;
  MONITORSCOUNT_CALLBACK_CONTEXT::MONITORSCOUNT_CALLBACK_CONTEXT((MONITORSCOUNT_CALLBACK_CONTEXT *)&v20);
  if ( a3 == 12 )
  {
    v24 = 0;
  }
  else
  {
    *(_BYTE *)a5 |= 2u;
  }
  CDisplayScenarioContextScope::CDisplayScenarioContextScope(
    (CDisplayScenarioContextScope *)v30,
    (const struct _GUID **)(a5 + 24));
  v9 = v31;
  if ( !a3 && (a4 == 2 || a4 == 5) || a3 == 1 && a4 == 1 )
  {
LABEL_11:
    DxgkSetPresenterViewMode(0, 0);
    v8 = HandleMonitorDepartureCase((__int64)&v20, &v19, a2, a3, a4, v9);
    if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
    {
      Global = DXGGLOBAL::GetGlobal();
      RAPID_HPD_MANAGER::ExtendExistingHPDPeriod((__int64)Global + 305640, 1u, *(_QWORD *)&v19);
    }
LABEL_27:
    if ( v8 < 0 )
    {
      goto LABEL_40;
    }
    goto LABEL_28;
  }
  if ( a3 == 10 )
  {
    if ( a4 == 2 )
    {
      goto LABEL_11;
    }
    v11 = a4 == 1;
  }
  else
  {
    if ( !a3 && ((a4 - 1) & 0xFFFFFFFFFFFFFFFCuLL) == 0 && a4 != 2 || a3 == 1 && !a4 )
    {
      goto LABEL_25;
    }
    v11 = a3 == 3;
  }
  if ( v11 )
  {
LABEL_25:
    DxgkSetPresenterViewMode(0, 0);
    v12 = HandleMonitorArrival((__int64)&v20, &v19, a2, a3, a4, v9);
LABEL_26:
    v8 = v12;
    goto LABEL_27;
  }
  if ( a3 == 6 )
  {
    if ( a4 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4446;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"i_Parameter == (ULONG_PTR) 0",
        4446LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v12 = HandleRapidHPDAction((struct MONITORSCOUNT_CALLBACK_CONTEXT *const)&v20, &v19, a2, (GUID *)v9);
    goto LABEL_26;
  }
LABEL_28:
  if ( !(unsigned int)DxgIsRemoteSessionUsingWddmMonitors() && !v21 )
  {
    v13 = DXGGLOBAL::GetGlobal();
    v14 = DXGGLOBAL::ReferenceAdapterByLuid(v13, v19, &v32);
    if ( v14 )
    {
      *(_BYTE *)a5 |= 16 * (*(_BYTE *)(*((_QWORD *)v14 + 396) + 24LL) & 1);
      DXGADAPTER::ReleaseReference(v14);
    }
  }
  if ( (!a3 || a3 == 12) && a4 == 1 )
  {
    v15 = 32;
  }
  else
  {
    v15 = 0;
  }
  v16 = *(_BYTE *)a5 & 0xDF ^ (v15 | *(_BYTE *)a5) & 0x20;
  v11 = v23 == 0;
  *(_BYTE *)a5 = v16;
  if ( v11 )
  {
    *(_BYTE *)(a5 + 1) = *(_BYTE *)(a5 + 1) & 0xFE | (a3 == 9);
  }
  else
  {
    v17 = v16 & 0xFB ^ ((HIBYTE(v24) != 0 ? 4 : 0) | v16 & 4);
    *(_BYTE *)a5 = (v28 != 0 ? 0x40 : 0) | (v17 & 0xF7 ^ ((v27 != 0 ? 8 : 0) | v17 & 8)) & 0xBF;
  }
LABEL_40:
  memset(&v33[2], 0, 40);
  v33[0] = 2;
  v33[1] = 96;
  v33[13] = a3;
  v35 = v19;
  v37 = v29;
  v39 = v20;
  v40 = v22;
  v33[12] = HIBYTE(v24) & 1 | (4 * (v25 & 1 | (2 * (v26 & 1))));
  v41 = v21;
  v34 = a4;
  v36 = a2;
  v38 = v8;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v33);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v30);
  return (unsigned int)v8;
}
