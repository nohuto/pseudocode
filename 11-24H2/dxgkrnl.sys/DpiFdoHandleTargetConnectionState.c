/*
 * XREFs of DpiFdoHandleTargetConnectionState
 * Callers:
 *     DxgkQueryConnectionChanges
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DmmBuildDynamicVideoPresentTargetChildRelations@@YAJPEAXIPEAKPEAIPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 *     ?DmmCreateDynamicVideoPresentTarget@@YAJPEAXIIAEAU_DXGK_CHILD_CAPABILITIES@@EPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 *     ?DmmDestroyDynamicVideoPresentTarget@@YAJPEAXIPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     __security_check_cookie
 *     DpiFdoCreateChildDescriptor
 *     DpiFdoGetChildDescriptor
 *     DpiFdoRemoveChildDescriptor
 *     DpiPdoHandleChildConnectionChange
 */

__int64 __fastcall DpiFdoHandleTargetConnectionState(__int64 a1, bool *a2, __int64 a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  unsigned int v8; // ecx
  __int64 v9; // rdx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v10; // r13
  int v11; // edx
  _QWORD *ChildDescriptor; // rax
  int v13; // r9d
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v14; // r10d
  int v15; // r9d
  unsigned int *Pool2; // r14
  unsigned int v17; // r15d
  int v18; // edx
  _QWORD *v19; // rax
  struct _DXGK_CONNECTION_USB4_INFO *v20; // r9
  _QWORD *v21; // rbx
  int v22; // eax
  int v23; // edx
  int v24; // r9d
  int v25; // r11d
  int v26; // eax
  __int64 v27; // rdx
  unsigned int v29; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v30; // [rsp+64h] [rbp-9Ch] BYREF
  int v31; // [rsp+68h] [rbp-98h] BYREF
  _DXGK_CHILD_CAPABILITIES v32; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v33[8]; // [rsp+80h] [rbp-80h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v34; // [rsp+88h] [rbp-78h]
  _DWORD v35[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v36; // [rsp+98h] [rbp-68h]
  __int128 v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+B8h] [rbp-48h]
  int v40; // [rsp+C0h] [rbp-40h]
  int v41; // [rsp+C4h] [rbp-3Ch]
  int v42; // [rsp+C8h] [rbp-38h]
  int v43; // [rsp+CCh] [rbp-34h]
  __int64 v44; // [rsp+D0h] [rbp-30h]
  _DWORD v45[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v46; // [rsp+E8h] [rbp-18h]
  __int128 v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]
  int v50; // [rsp+110h] [rbp+10h]
  unsigned int v51; // [rsp+114h] [rbp+14h]
  int v52; // [rsp+118h] [rbp+18h]
  int v53; // [rsp+11Ch] [rbp+1Ch]
  __int64 v54; // [rsp+120h] [rbp+20h]

  v29 = 0;
  v33[0] = 0;
  v6 = 1;
  v31 = 1;
  v7 = 0;
  v32 = 0LL;
  CDisplayScenarioContextScope::ContextScopeConstructor(
    (CDisplayScenarioContextScope *)v33,
    (const struct _GUID *)(a3 + 40),
    0x3Cu,
    0);
  v8 = *(_DWORD *)(a3 + 8);
  v9 = *(_QWORD *)(a1 + 5896);
  v10 = v34;
  v36 = 0LL;
  v42 = v8 & 0xFFFFFF;
  v41 = HIBYTE(v8) & 0xF;
  v43 = *(_DWORD *)(a3 + 16);
  v44 = *(_QWORD *)(a1 + 2696);
  v39 = 0LL;
  v35[0] = 30;
  v35[1] = 72;
  v38 = 0LL;
  v37 = 0LL;
  v40 = 92;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v35, v9);
  v11 = *(_DWORD *)(a3 + 8) & 0xFFFFFF;
  v32.Type.Other.MustBeZero = *(_DWORD *)(a3 + 12);
  v32.Type.VideoOutput.MonitorOrientationAwareness = D3DKMDT_MOA_NONE;
  v32.Type.VideoOutput.SupportsSdtvModes = 0;
  v32.HpdAwareness = HpdAwarenessInterruptible;
  ChildDescriptor = DpiFdoGetChildDescriptor(a1, v11);
  if ( !ChildDescriptor )
  {
    v7 = -1073741810;
    v29 = 1;
    WdLogSingleEntry1(2LL, -1073741810LL);
    WdLogGlobalForLineNumber = 20137;
LABEL_30:
    v49 = 0LL;
    v27 = *(_QWORD *)(a1 + 5896);
    v46 = 0LL;
    v54 = *(_QWORD *)(a1 + 2696);
    v45[0] = 30;
    v45[1] = 72;
    v48 = 0LL;
    v47 = 0LL;
    v50 = 93;
    v51 = v6;
    v52 = v7;
    v53 = 0;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v45, v27);
    goto LABEL_31;
  }
  v15 = v13 & 0xF000000;
  if ( v15 == 83886080 || v15 == 100663296 )
  {
    if ( ChildDescriptor[6] )
    {
      v6 = 2;
      v7 = -1073741811;
      v29 = 2;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 20157;
      goto LABEL_30;
    }
    if ( IsInternalVideoOutput(v14) )
    {
      v6 = 4;
      v7 = -1073741811;
      v29 = 4;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 20172;
      goto LABEL_30;
    }
    if ( DpiFdoGetChildDescriptor(a1, *(_DWORD *)(a3 + 16)) )
    {
      if ( v24 == v25 )
      {
        v6 = 3;
        v7 = -1073741811;
        v29 = 3;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 20189;
        goto LABEL_30;
      }
    }
    else
    {
      v7 = DpiFdoCreateChildDescriptor(a1, v23, 0, &v31, (__int64)&v32, 0);
      if ( v7 < 0 )
      {
        v6 = 0x80000000;
        goto LABEL_29;
      }
      LOBYTE(v6) = 0;
    }
    v26 = DmmCreateDynamicVideoPresentTarget(
            *(PERESOURCE **)(a1 + 4032),
            *(_DWORD *)(a3 + 16),
            *(_DWORD *)(a3 + 8) & 0xFFFFFF,
            &v32,
            v6,
            (enum _CONNECTION_CHANGE_FAILURE_REASON *)&v29);
    v6 = v29;
    v7 = v26;
  }
  else
  {
    if ( v15 != 0x4000000 )
    {
      goto LABEL_31;
    }
    v30 = *(_DWORD *)(a1 + 3616);
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v30, 'trpD');
    if ( !Pool2 )
    {
      v6 = 0x80000000;
      v7 = -1073741801;
      v29 = 0x80000000;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 20247;
      goto LABEL_30;
    }
    v7 = DmmBuildDynamicVideoPresentTargetChildRelations(
           *(PERESOURCE **)(a1 + 4032),
           *(_DWORD *)(a3 + 8) & 0xFFFFFF,
           &v30,
           Pool2,
           (enum _CONNECTION_CHANGE_FAILURE_REASON *)&v29);
    if ( v7 >= 0 )
    {
      v17 = v30;
      while ( v17 )
      {
        v18 = Pool2[--v17];
        v19 = DpiFdoGetChildDescriptor(a1, v18);
        v21 = v19;
        if ( (struct _DXGK_CONNECTION_USB4_INFO *)v19[6] != v20 )
        {
          v22 = DpiPdoHandleChildConnectionChange(
                  *(_QWORD *)(a1 + 24),
                  *((_DWORD *)v19 + 6),
                  (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)*((_DWORD *)v19 + 1),
                  0,
                  (char)v20,
                  (char)v20,
                  (BOOLEAN)v20,
                  (char)v20,
                  v20,
                  a2,
                  v10);
          v7 = v22;
          if ( v22 < 0 )
          {
            v6 = 2;
            v29 = 2;
            WdLogSingleEntry1(2LL, v22);
            WdLogGlobalForLineNumber = 20299;
            goto LABEL_17;
          }
        }
        v7 = DmmDestroyDynamicVideoPresentTarget(
               *(PERESOURCE **)(a1 + 4032),
               *((_DWORD *)v21 + 6),
               (enum _CONNECTION_CHANGE_FAILURE_REASON *)&v29);
        if ( v7 < 0 )
        {
          break;
        }
        DpiFdoRemoveChildDescriptor(a1, v21);
      }
    }
    v6 = v29;
LABEL_17:
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_29:
  if ( v7 < 0 )
  {
    goto LABEL_30;
  }
LABEL_31:
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v33);
  return (unsigned int)v7;
}
