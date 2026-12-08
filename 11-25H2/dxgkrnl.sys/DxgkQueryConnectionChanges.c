/*
 * XREFs of DxgkQueryConnectionChanges
 * Callers:
 *     ?QueryConnectionChanges@@YAJPEAU_DEVICE_OBJECT@@U_LUID@@PEAU_GUID@@2@Z
 *     DpiDxgkDdiDisplayDetectControl
 *     DpiFdoHandleDisplayDetectControl
 *     DpiIndicateConnectorChangeWorkItem
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3444@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DmmPowerOnOffTargetsFromSourceIfNecessary@@YAJQEAXEPEAU_DMM_SET_TIMING_RESULT@@@Z
 *     ?DmmProcessHPDFiltering@@YA?AW4_DMM_HPD_FILTER_RESULT@@PEAXPEAU_DXGK_CONNECTION_CHANGE@@AEAU_DMM_HPD_FILTER_INFO@@EPEAU_GUID@@@Z
 *     ?DmmUpdateHPDFilteringTelemetry@@YAXPEAXAEAU_DMM_HPD_FILTER_INFO@@PEAU_GUID@@IE@Z
 *     ?DmmUpdateTargetLinkTrainingState@@YAJPEAXPEAU_DXGK_CONNECTION_CHANGE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?GetDisableQueryConnectionDdiStatus@DISPLAY_MUX_MGR@@QEAA_NU_LUID@@@Z
 *     ?MonitorQuerySkippedRemovalState@@YAJPEAXIPEAE@Z
 *     ?MonitorRebuildMonitorModeListCache@@YAJPEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ReportMdmConnectionChange@DISPLAY_MUX_MGR@@QEAAXU_LUID@@IPEBU_DXGKARG_QUERYCONNECTIONCHANGE@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiDxgkDdiQueryConnectionChange
 *     DpiEnableD3Requests
 *     DpiFdoGetChildDescriptor
 *     DpiFdoHandleTargetConnectionState
 *     DpiPdoHandleChildConnectionChange
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkEndDisplayCalloutBatch
 *     DxgkInvalidateVidPnDisplayModeListCache
 *     DxgkIsAdapterCoreSyncAcquired
 *     DxgkStartDisplayCalloutBatch
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DxgkQueryConnectionChanges(
        struct _DEVICE_OBJECT *a1,
        char a2,
        unsigned __int8 a3,
        char a4,
        BOOLEAN a5,
        char a6)
{
  char *DeviceExtension; // rbx
  char v8; // r13
  __int64 v11; // rdx
  __int64 result; // rax
  int v13; // eax
  __int64 v14; // rdi
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v15; // r14
  char *v16; // rdi
  char *v17; // rdx
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v18; // r8d
  int v19; // eax
  KSPIN_LOCK *v20; // rsi
  int v21; // r14d
  int v22; // eax
  __int64 v23; // rdx
  const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *v24; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v25; // r13
  __int64 v26; // rdx
  int v27; // esi
  _QWORD *ChildDescriptor; // rax
  int v29; // r9d
  _DWORD *v30; // r12
  char v31; // si
  __int64 v32; // r8
  bool v33; // zf
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v34; // r12
  char *v35; // rsi
  struct _DEVICE_OBJECT *v36; // r13
  char *v37; // r15
  unsigned int v38; // edx
  int v39; // eax
  int v40; // ecx
  __int64 v41; // rax
  __int64 v42; // rdx
  struct _DXGK_CONNECTION_USB4_INFO *v43; // r15
  __int64 v44; // rcx
  __int64 v45; // r8
  int v46; // r9d
  __int64 v47; // r9
  char v48; // cl
  int v49; // eax
  int updated; // eax
  int v51; // eax
  int v52; // eax
  unsigned __int8 v53; // [rsp+60h] [rbp-A0h] BYREF
  bool v54; // [rsp+61h] [rbp-9Fh] BYREF
  char v55; // [rsp+62h] [rbp-9Eh]
  char v56; // [rsp+63h] [rbp-9Dh]
  struct _DEVICE_OBJECT *v57; // [rsp+68h] [rbp-98h]
  int v58; // [rsp+70h] [rbp-90h] BYREF
  int v59; // [rsp+74h] [rbp-8Ch] BYREF
  int v60; // [rsp+78h] [rbp-88h] BYREF
  int v61[3]; // [rsp+7Ch] [rbp-84h] BYREF
  char v62[8]; // [rsp+88h] [rbp-78h] BYREF
  struct _GUID *v63; // [rsp+90h] [rbp-70h]
  __int64 v64; // [rsp+98h] [rbp-68h] BYREF
  __int64 v65; // [rsp+A0h] [rbp-60h] BYREF
  char v66[8]; // [rsp+A8h] [rbp-58h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v67; // [rsp+B0h] [rbp-50h]
  char v68[8]; // [rsp+B8h] [rbp-48h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v69; // [rsp+C0h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v71[64]; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v72[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v73; // [rsp+128h] [rbp+28h]
  __int128 v74; // [rsp+130h] [rbp+30h]
  __int64 v75; // [rsp+140h] [rbp+40h]
  __int64 v76; // [rsp+148h] [rbp+48h]
  __int64 v77; // [rsp+150h] [rbp+50h]
  __int64 v78; // [rsp+158h] [rbp+58h]
  __int64 v79; // [rsp+160h] [rbp+60h]
  _DWORD v80[2]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v81; // [rsp+178h] [rbp+78h]
  __int128 v82; // [rsp+180h] [rbp+80h]
  __int64 v83; // [rsp+190h] [rbp+90h]
  __int64 v84; // [rsp+198h] [rbp+98h]
  int v85; // [rsp+1A0h] [rbp+A0h]
  int v86; // [rsp+1A4h] [rbp+A4h]
  int v87; // [rsp+1A8h] [rbp+A8h]
  int v88; // [rsp+1ACh] [rbp+ACh]
  __int64 v89; // [rsp+1B0h] [rbp+B0h]
  struct _GUID v90[3]; // [rsp+1C0h] [rbp+C0h] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  v53 = a3;
  v57 = a1;
  v56 = 0;
  v55 = 0;
  v54 = 0;
  v8 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !DeviceExtension || *((_DWORD *)DeviceExtension + 4) != 1953656900 || *((_DWORD *)DeviceExtension + 5) != 2 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 19347;
    return result;
  }
  if ( DISPLAY_MUX_MGR::GetDisableQueryConnectionDdiStatus(qword_14016D510, *(struct _LUID *)(DeviceExtension + 2696)) )
  {
    WdLogSingleEntry1(3LL, 0LL);
    v11 = *((_QWORD *)DeviceExtension + 737);
    WdLogGlobalForLineNumber = 19356;
    v73 = 0LL;
    v79 = *((_QWORD *)DeviceExtension + 337);
    v76 = 0LL;
    v72[0] = 30;
    v72[1] = 72;
    v75 = 0LL;
    v74 = 0LL;
    v77 = 136LL;
    v78 = 0LL;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v72, v11);
    return 0LL;
  }
  if ( !ExIsResourceAcquiredSharedLite(*((PERESOURCE *)DeviceExtension + 21)) )
  {
    KeEnterCriticalRegion();
    if ( DeviceExtension[484] )
    {
      DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
    }
    ExAcquireResourceSharedLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite((PERESOURCE)(DeviceExtension + 3440), 1u);
    v56 = 1;
  }
  if ( (unsigned int)(*((_DWORD *)DeviceExtension + 59) - 1) > 1
    || *((_DWORD *)DeviceExtension + 1030) == 1
    || *((_DWORD *)DeviceExtension + 71) != 1 )
  {
    KeSetEvent((PRKEVENT)(DeviceExtension + 3664), 0, 0);
    LODWORD(v14) = -1073741661;
    WdLogSingleEntry1(3LL, -1073741661LL);
    WdLogGlobalForLineNumber = 19398;
    goto LABEL_102;
  }
  if ( (DeviceExtension[4040] & 1) != 0 )
  {
    if ( !DxgkIsAdapterCoreSyncAcquired(*((DXGADAPTER **)DeviceExtension + 504), 2) )
    {
      v13 = DpiAcquireCoreSyncAccessSafe(a1, 1);
      v14 = v13;
      if ( v13 < 0 )
      {
        KeSetEvent((PRKEVENT)(DeviceExtension + 3664), 0, 0);
        WdLogSingleEntry1(2LL, v14);
        WdLogGlobalForLineNumber = 19423;
        goto LABEL_102;
      }
      v55 = 1;
    }
    DxgkStartDisplayCalloutBatch(*((_QWORD *)DeviceExtension + 504));
  }
  if ( a2 && (DeviceExtension[4041] & 8) != 0 )
  {
    v66[0] = 0;
    CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v66, 0LL, 0x3Cu, 0);
    v15 = v67;
    v16 = (char *)*((_QWORD *)DeviceExtension + 450);
    while ( v16 != DeviceExtension + 3600 )
    {
      v17 = v16 - 32;
      v16 = *(char **)v16;
      if ( *((_DWORD *)v17 + 4) == 1 )
      {
        v18 = *(_DWORD *)v17 == 1 ? *((_DWORD *)v17 + 1) : D3DKMDT_VOT_UNINITIALIZED;
        v19 = DpiPdoHandleChildConnectionChange(
                *((_QWORD *)DeviceExtension + 3),
                *((_DWORD *)v17 + 6),
                v18,
                1u,
                a4,
                v8,
                a5,
                1,
                0LL,
                &v54,
                v15);
        if ( v19 < 0 )
        {
          WdLogSingleEntry1(2LL, v19);
          WdLogGlobalForLineNumber = 19485;
        }
      }
    }
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v66);
  }
  v20 = (KSPIN_LOCK *)(DeviceExtension + 3656);
  do
  {
    while ( 1 )
    {
      memset(v71, 0, sizeof(v71));
      v71[61] = a5;
      v71[60] = v8;
      memset(v90, 0, sizeof(v90));
      v21 = 0;
      KeAcquireInStackQueuedSpinLock(v20, &LockHandle);
      *((_DWORD *)DeviceExtension + 913) = 2;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v22 = DpiDxgkDdiQueryConnectionChange(
              (__int64)DeviceExtension,
              *((_QWORD *)DeviceExtension + 5),
              *((_QWORD *)DeviceExtension + 6),
              (unsigned int *)v71);
      v14 = v22;
      if ( v22 < 0 )
      {
        WdLogSingleEntry1(2LL, v22);
        WdLogGlobalForLineNumber = 19514;
        break;
      }
      if ( v22 == 255 )
      {
        break;
      }
      v62[0] = 0;
      CDisplayScenarioContextScope::ContextScopeConstructor(
        (CDisplayScenarioContextScope *)v62,
        (const struct _GUID *)&v71[40],
        0x3Cu,
        0);
      v25 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v63;
      if ( v71[62] )
      {
        DxgkInvalidateVidPnDisplayModeListCache(*((_QWORD *)DeviceExtension + 504), v23, v24);
        MonitorRebuildMonitorModeListCache(*((struct DXGADAPTER **)DeviceExtension + 504), v26, v25);
        CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v62);
        v8 = v53;
      }
      else
      {
        v27 = *(_DWORD *)&v71[8] & 0xFFFFFF | (*(_DWORD *)&v71[56] << 24);
        if ( (HIBYTE(*(_DWORD *)&v71[8]) & 0xF) == 4
          || (HIBYTE(*(_DWORD *)&v71[8]) & 0xF) == 5
          || (HIBYTE(*(_DWORD *)&v71[8]) & 0xF) == 6 )
        {
          v51 = DpiFdoHandleTargetConnectionState((__int64)DeviceExtension, &v54, (__int64)v71);
          LODWORD(v14) = v51;
          if ( v51 < 0 )
          {
            WdLogSingleEntry1(2LL, v51);
            WdLogGlobalForLineNumber = 19562;
          }
          goto LABEL_48;
        }
        if ( (HIBYTE(*(_DWORD *)&v71[8]) & 0xF) == 8 || (HIBYTE(*(_DWORD *)&v71[8]) & 0xF) == 0xA )
        {
          if ( DeviceExtension[6401] )
          {
            DISPLAY_MUX_MGR::ReportMdmConnectionChange(
              qword_14016D510,
              *(struct _LUID *)(DeviceExtension + 2696),
              v27,
              (const struct _DXGKARG_QUERYCONNECTIONCHANGE *)v71);
          }
          ChildDescriptor = DpiFdoGetChildDescriptor((__int64)DeviceExtension, v27);
          v30 = ChildDescriptor;
          if ( ChildDescriptor )
          {
            if ( *(_DWORD *)ChildDescriptor == 1 )
            {
              v21 = DmmProcessHPDFiltering(
                      *((_QWORD *)DeviceExtension + 504),
                      (__int64)v71,
                      (__int64)v90,
                      (DeviceExtension[4041] & 0x10) != 0,
                      (const GUID *)v25);
              if ( v21 != 1 )
              {
                v29 = *(_DWORD *)&v71[8];
LABEL_66:
                v43 = 0LL;
                if ( (v29 & 0xF000000) == 0xA000000 && (v71[16] & 1) != 0 )
                {
                  if ( (*((_DWORD *)DeviceExtension + 1013) & 0x40) != 0 )
                  {
                    v43 = (struct _DXGK_CONNECTION_USB4_INFO *)&v71[24];
                  }
                  else
                  {
                    if ( (unsigned int)dword_14016A5B8 > 5 && tlgKeywordOn((__int64)&dword_14016A5B8, 0x400000002000LL) )
                    {
                      v58 = *(_DWORD *)&v71[28];
                      v47 = v46 & 0xFFFFFF;
                      v59 = *(_DWORD *)&v71[24];
                      v64 = *((_QWORD *)DeviceExtension + 337);
                      v60 = v47;
                      v61[0] = 1;
                      v65 = 16779264LL;
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                        v44,
                        byte_140148870,
                        v45,
                        v47,
                        (__int64)&v65,
                        (__int64)v61,
                        (__int64)&v64,
                        (__int64)&v60,
                        (__int64)&v59,
                        (__int64)&v58);
                    }
                    WdLogSingleEntry1(2LL, v14);
                    v29 = *(_DWORD *)&v71[8];
                    WdLogGlobalForLineNumber = 19643;
                  }
                }
                v48 = v21 == 3 || v71[60];
                v49 = DpiPdoHandleChildConnectionChange(
                        *((_QWORD *)DeviceExtension + 3),
                        v27,
                        *(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)&v71[12],
                        (v29 & 0xF000000) == 167772160,
                        0,
                        v48,
                        v71[61],
                        v71[63],
                        v43,
                        &v54,
                        v25);
                LODWORD(v14) = v49;
                if ( v49 < 0 )
                {
                  WdLogSingleEntry1(2LL, v49);
                  WdLogGlobalForLineNumber = 19664;
                }
              }
              if ( *v30 == 1 )
              {
                DmmUpdateHPDFilteringTelemetry(
                  *((PERESOURCE **)DeviceExtension + 504),
                  v90,
                  (struct _GUID *)v25,
                  v27,
                  (_DWORD)v14 == 0x40000000);
              }
              if ( (v21 & 0xFFFFFFFD) == 0 || v21 == 3 && (_DWORD)v14 != 0x40000000 )
              {
                goto LABEL_48;
              }
LABEL_85:
              updated = DmmUpdateTargetLinkTrainingState(
                          *((PERESOURCE **)DeviceExtension + 504),
                          (struct _DXGK_CONNECTION_CHANGE *)v71,
                          v25,
                          v21 != 0);
              LODWORD(v14) = updated;
              if ( updated < 0 )
              {
                WdLogSingleEntry1(2LL, updated);
                WdLogGlobalForLineNumber = 19707;
              }
              goto LABEL_48;
            }
            v21 = 0;
            goto LABEL_66;
          }
          WdLogSingleEntry1(2LL, -1073741810LL);
          WdLogGlobalForLineNumber = 19589;
        }
        else
        {
          if ( (HIBYTE(*(_DWORD *)&v71[8]) & 0xF) == 0xC || (HIBYTE(*(_DWORD *)&v71[8]) & 0xFu) - 13 < 2 )
          {
            goto LABEL_85;
          }
          WdLogSingleEntry2(2LL, (*(_QWORD *)&v71[8] >> 24) & 0xFLL, v14);
          WdLogGlobalForLineNumber = 19716;
          LODWORD(v14) = -1073741811;
        }
LABEL_48:
        CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v62);
        if ( (int)v14 < 0 )
        {
          break;
        }
        v8 = v53;
        v20 = (KSPIN_LOCK *)(DeviceExtension + 3656);
        if ( (_DWORD)v14 == 255 )
        {
          break;
        }
      }
    }
    v31 = 1;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)DeviceExtension + 457, &LockHandle);
    if ( (*((_DWORD *)DeviceExtension + 913) & 1) == 0 )
    {
      *((_DWORD *)DeviceExtension + 913) = 0;
      v31 = 0;
      KeSetEvent((PRKEVENT)(DeviceExtension + 3664), 0, 0);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v8 = v53;
    v33 = v31 == 0;
    v20 = (KSPIN_LOCK *)(DeviceExtension + 3656);
  }
  while ( !v33 );
  if ( !a6 || (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    v36 = v57;
    goto LABEL_92;
  }
  v68[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v68, 0LL, 0x44u, 0);
  v34 = v69;
  v35 = (char *)*((_QWORD *)DeviceExtension + 450);
  v36 = v57;
  if ( v35 == DeviceExtension + 3600 )
  {
    goto LABEL_90;
  }
  while ( 2 )
  {
    v37 = v35;
    v53 = 0;
    v38 = *((_DWORD *)v35 - 2);
    v35 = *(char **)v35;
    if ( (int)MonitorQuerySkippedRemovalState(*((PERESOURCE **)DeviceExtension + 504), v38, &v53) < 0 || !v53 )
    {
LABEL_60:
      if ( v35 == DeviceExtension + 3600 )
      {
        goto LABEL_90;
      }
      continue;
    }
    break;
  }
  v39 = DpiPdoHandleChildConnectionChange(
          (__int64)v36,
          *((_DWORD *)v37 - 2),
          D3DKMDT_VOT_UNINITIALIZED,
          0,
          0,
          0,
          0,
          0,
          0LL,
          &v54,
          v34);
  v40 = v39;
  if ( v39 >= 0 )
  {
    v84 = 0LL;
    v81 = 0LL;
    v86 = *((_DWORD *)v37 - 2);
    v41 = *((_QWORD *)DeviceExtension + 337);
    v83 = 0LL;
    v87 = v40;
    v88 = 0;
    v42 = *((_QWORD *)DeviceExtension + 737);
    v89 = v41;
    v80[0] = 30;
    v80[1] = 72;
    v82 = 0LL;
    v85 = 126;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v80, v42);
    goto LABEL_60;
  }
  WdLogSingleEntry1(2LL, v39);
  WdLogGlobalForLineNumber = 19798;
LABEL_90:
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v68);
LABEL_92:
  if ( v54 )
  {
    v52 = DmmPowerOnOffTargetsFromSourceIfNecessary(*((PERESOURCE **)DeviceExtension + 504), 1u, 0LL);
    if ( v52 < 0 )
    {
      WdLogSingleEntry1(2LL, v52);
      WdLogGlobalForLineNumber = 19834;
    }
  }
  if ( (DeviceExtension[4040] & 1) != 0 )
  {
    DxgkEndDisplayCalloutBatch(*((_QWORD *)DeviceExtension + 504));
  }
  if ( (int)v14 < 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)DeviceExtension + 945, 0xFFFFFFFE);
    IoInvalidateDeviceRelations(*((PDEVICE_OBJECT *)DeviceExtension + 19), BusRelations);
  }
  if ( v55 )
  {
    DpiReleaseCoreSyncAccessSafe(v36, 1, v32);
  }
LABEL_102:
  if ( v56 )
  {
    ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3440));
    KeLeaveCriticalRegion();
    if ( DeviceExtension[484] )
    {
      DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
    }
    ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v14;
}
