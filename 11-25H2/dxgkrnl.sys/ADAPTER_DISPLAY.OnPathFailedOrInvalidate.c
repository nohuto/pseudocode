/*
 * XREFs of ?OnPathFailedOrInvalidate@ADAPTER_DISPLAY@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?DmmHandleSetTimingsResult@@YAXPEAXPEAU_DMM_SET_TIMING_RESULT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?RequestAsyncDisplaySwitchCallout@ADAPTER_DISPLAY@@QEAAJPEAU_DXGK_WIN32K_PARAM_DATA@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::OnPathFailedOrInvalidate(
        DXGADAPTER **this,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  struct _LUID *v3; // rdx
  DXGADAPTER *v4; // rcx
  struct DXGGLOBAL *Global; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rax
  bool v9; // si
  int updated; // ebx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v11; // rcx
  GUID *v12; // rdx
  PCSID ExplicitScope; // [rsp+20h] [rbp-40h]
  PCSID ExplicitScopea; // [rsp+20h] [rbp-40h]
  PCSID ExplicitScopeb; // [rsp+20h] [rbp-40h]
  _BYTE v17[16]; // [rsp+50h] [rbp-10h] BYREF
  int v18; // [rsp+A0h] [rbp+40h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v19; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int64 v20; // [rsp+B0h] [rbp+50h] BYREF

  v19 = a2;
  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner((ADAPTER_DISPLAY *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9140;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 9140LL, 0LL, 0LL, 0LL, 0LL);
  }
  v4 = this[2];
  v20 = 0LL;
  DXGADAPTER::IsAdapterSessionized(v4, v3, 0LL, &v20);
  Global = DXGGLOBAL::GetGlobal();
  v6 = v20;
  v7 = *((_QWORD *)Global + 122);
  if ( v7 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v17, (struct DXGFASTMUTEX *const)(v7 + 88), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v17);
    v9 = v6 == 0x200000000LL && (v8 = *(_QWORD *)(v7 + 136)) != 0 && *(_BYTE *)(v8 + 18499) == 0;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
    if ( v9 )
    {
      updated = ADAPTER_DISPLAY::RequestAsyncDisplaySwitchCallout((ADAPTER_DISPLAY *)this, 0LL, v19);
      if ( updated < 0 )
      {
        WdLogSingleEntry1(2LL, (__int64)this[2]);
        ExplicitScope = (PCSID)this[2];
        WdLogGlobalForLineNumber = 9157;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to send mode change request to GDI for final mode change on adapter 0x%I64x",
          (__int64)ExplicitScope,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      return (unsigned int)updated;
    }
  }
  v11 = v19;
  if ( v19 )
  {
    DisplayScenarioContextHolding((__int64)&v19);
    v11 = v19;
  }
  if ( v6 == 0x200000000LL )
  {
    LODWORD(v6) = *(_DWORD *)(*((_QWORD *)DXGGLOBAL::GetGlobal() + 122) + 144LL);
    v11 = v19;
  }
  else if ( ((v6 - 0x100000000LL) & 0xFFFFFFFDFFFFFFFFuLL) == 0 )
  {
    v18 = -1;
    goto LABEL_22;
  }
  v18 = v6;
  if ( (_DWORD)v6 == -1 )
  {
LABEL_22:
    updated = -1073741275;
    WdLogSingleEntry1(2LL, (__int64)this[2]);
    ExplicitScopeb = (PCSID)this[2];
    WdLogGlobalForLineNumber = 9188;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Did not find the corresponding session ID for adapter 0x%I64x",
      (__int64)ExplicitScopeb,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)updated;
  }
  v12 = &GUID_SPM_DEFAULT;
  if ( v11 )
  {
    v12 = (GUID *)v11;
  }
  updated = ZwUpdateWnfStateData(&WNF_DXGK_PATH_FAILED_OR_INVALIDATED_V2, v12, 0x10u, 0LL, (PCSID)&v18, 0, 0);
  if ( updated < 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)this[2]);
    ExplicitScopea = (PCSID)this[2];
    WdLogGlobalForLineNumber = 9182;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to notify WNF clients of a monitor change for final mode change on adapter 0x%I64x",
      (__int64)ExplicitScopea,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)updated;
}
